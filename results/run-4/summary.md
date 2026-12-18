| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-1 | True | 79.18 | 67.27 | 101.31 | 0.961 | 61 min |
| seed-8 | True | 69.89 | 69.37 | 105.29 | 0.932 | 64 min |
| seed-9 | False | - | - | - | 0.000 | 3 min |
| seed-7 | False | 95.1 | 85.36 | 108.46 | 0.000 | -1 min |
| seed-6 | False | - | - | - | 0.000 | 4 min |
| seed-5 | False | - | - | - | 0.000 | 13 min |
| seed-4 | False | - | - | - | 0.000 | 10 min |
| seed-3 | False | 81.34 | 79.22 | 111.86 | 0.000 | -1 min |
| seed-2 | False | - | - | - | 0.000 | 17 min |
| seed-10 | False | - | - | - | 0.000 | 19 min |

```
yosys 422 s

```

```
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        241
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       58

   Estimated number of LCs:      25900

28.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

29. Executing JSON backend.

30. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              46612
   Number of wire bits:         273135
   Number of public wires:        8801
   Number of public wire bits:  173325
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              77350
     BUFG                            4
     CARRY4                       2616
     DSP48E1                       206
     FDCE                           80
     FDPE                            1
     FDRE                        41560
     FDSE                          506
     IBUF                            2
     INV                          1323
     LUT1                           24
     LUT2                         4469
     LUT3                         8321
     LUT4                         5117
     LUT5                         8035
     LUT6                         4427
     MMCME2_BASE                     3
     MUXF7                          84
     MUXF8                           5
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        241
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       58

Warnings: 91 unique messages, 154 total
End of script. Logfile hash: cc6e713256, CPU: user 388.15s system 1.22s, MEM: 2444.57 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 17% 191x opt_expr (72 sec), 16% 51x opt_clean (70 sec), ...

```
