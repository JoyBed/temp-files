| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-8 | False | - | - | - | 0.000 | -1 min |
| seed-4 | False | - | - | - | 0.000 | -1 min |
| seed-2 | False | - | - | - | 0.000 | -1 min |
| seed-14 | False | - | - | - | 0.000 | -1 min |
| seed-13 | False | - | - | - | 0.000 | -1 min |
| seed-12 | False | - | - | - | 0.000 | -1 min |
| seed-11 | False | - | - | - | 0.000 | -1 min |
| seed-1 | False | - | - | - | 0.000 | -1 min |

```
yosys 374 s

```

```
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        241
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

   Estimated number of LCs:      25985

28.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

29. Executing JSON backend.

30. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              46603
   Number of wire bits:         273769
   Number of public wires:        8814
   Number of public wire bits:  173446
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              77504
     BUFG                            4
     CARRY4                       2619
     DSP48E1                       206
     FDCE                           80
     FDPE                            1
     FDRE                        41574
     FDSE                          506
     IBUF                            2
     INV                          1316
     LUT1                           24
     LUT2                         4520
     LUT3                         8318
     LUT4                         5342
     LUT5                         7895
     LUT6                         4430
     MMCME2_BASE                     3
     MUXF7                          81
     MUXF8                           7
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        241
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

Warnings: 91 unique messages, 154 total
End of script. Logfile hash: 15be07abcd, CPU: user 339.48s system 1.24s, MEM: 2448.10 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 17% 191x opt_expr (65 sec), 15% 51x opt_clean (58 sec), ...

```
