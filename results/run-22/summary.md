| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-6-b0.9 | False | 92.72 | 69.47 | 105.02 | 0.000 | 330 min |
| seed-5-b0.9 | False | 92.52 | 74.02 | 105.61 | 0.000 | 330 min |
| seed-3-b0.9 | False | 90.91 | 79.06 | 99.15 | 0.000 | 330 min |
| seed-2-b0.9 | False | 77.61 | 66.97 | 94.6 | 0.000 | 330 min |
| seed-10-b0.9 | False | 87.63 | 70.15 | 91.13 | 0.000 | 330 min |
| seed-1-b0.9 | False | 73.66 | 56.76 | 85.01 | 0.000 | 330 min |

```
yosys 318 s

```

```
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        252
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

   Estimated number of LCs:      25771

29.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

30. Executing JSON backend.

31. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              46316
   Number of wire bits:         271346
   Number of public wires:        9115
   Number of public wire bits:  172833
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              77183
     BUFG                            4
     CARRY4                       2658
     DSP48E1                       178
     FDCE                           80
     FDPE                            1
     FDRE                        41484
     FDSE                          550
     IBUF                            2
     INV                          1335
     LUT1                           24
     LUT2                         4421
     LUT3                         9424
     LUT4                         4776
     LUT5                         7804
     LUT6                         3767
     MMCME2_BASE                     3
     MUXF7                          79
     MUXF8                           6
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        252
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

Warnings: 92 unique messages, 155 total
End of script. Logfile hash: f682e06839, CPU: user 289.97s system 1.49s, MEM: 2451.62 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 17% 192x opt_expr (55 sec), 16% 51x opt_clean (52 sec), ...

```
