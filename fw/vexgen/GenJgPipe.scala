package vexriscv.demo

import spinal.core._
import vexriscv.plugin._
import vexriscv.{VexRiscv, VexRiscvConfig, plugin}

// JoyGPU control core, pipelined: 5 stages, simple iBus / dBus (one command per cycle, rsp 1 cycle later from block RAM),
// full bypass, static branch prediction, single cycle DSP multiplier, iterative divider, mcycle / minstret readable.
object GenJgPipe extends App {
  def cpu() = new VexRiscv(
    config = VexRiscvConfig(
      plugins = List(
        new IBusSimplePlugin(
          resetVector = 0x00000000l,
          cmdForkOnSecondStage = false,
          cmdForkPersistence = false,
          prediction = STATIC,
          catchAccessFault = false,
          compressedGen = false
        ),
        new DBusSimplePlugin(
          catchAddressMisaligned = false,
          catchAccessFault = false
        ),
        new CsrPlugin(CsrPluginConfig.smallest.copy(mcycleAccess = CsrAccess.READ_ONLY, minstretAccess = CsrAccess.READ_ONLY)),
        new DecoderSimplePlugin(catchIllegalInstruction = false),
        new RegFilePlugin(regFileReadyKind = plugin.SYNC, zeroBoot = false),
        new IntAluPlugin,
        new SrcPlugin(separatedAddSub = false, executeInsertion = true),
        new FullBarrelShifterPlugin,
        new HazardSimplePlugin(
          bypassExecute = true,
          bypassMemory = true,
          bypassWriteBack = true,
          bypassWriteBackBuffer = true,
          pessimisticUseSrc = false,
          pessimisticWriteRegFile = false,
          pessimisticAddressMatch = false
        ),
        new MulPlugin,
        new DivPlugin,
        new BranchPlugin(earlyBranch = false, catchAddressMisaligned = false),
        new YamlPlugin("cpu0.yaml")
      )
    )
  )
  SpinalConfig(mode = Verilog, targetDirectory = ".", netlistFileName = "VexRiscv_Pipe.v").generate(cpu())
}
