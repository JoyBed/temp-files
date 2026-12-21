| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-6-b0.9 | False | 84.26 | 70.27 | 110.57 | 0.000 | 330 min |
| seed-5-b0.9 | False | 88.39 | 78.91 | 104.18 | 0.000 | 330 min |
| seed-3-b0.9 | False | 92.23 | 67.89 | 112.94 | 0.000 | 330 min |
| seed-2-b0.9 | False | 85.4 | 69.54 | 94.8 | 0.000 | 330 min |
| seed-10-b0.9 | False | 92.82 | 78.05 | 96.02 | 0.000 | 330 min |
| seed-1-b0.9 | False | 71.42 | 66.79 | 80.2 | 0.000 | 330 min |

```
yosys 320 s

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
End of script. Logfile hash: 8f6ca572d9, CPU: user 294.15s system 1.13s, MEM: 2451.55 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 18% 192x opt_expr (59 sec), 16% 51x opt_clean (51 sec), ...

```
