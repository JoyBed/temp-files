| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-6-b0.9 | False | 70.27 | 73.86 | 99.74 | 0.000 | 180 min |
| seed-5-b0.9 | False | 66.53 | 60.15 | 101.91 | 0.000 | 180 min |
| seed-3-b0.9 | False | 76.29 | 75.83 | 97.8 | 0.000 | 180 min |
| seed-2-b0.9 | False | 95.41 | 62.86 | 105.52 | 0.000 | 180 min |
| seed-10-b0.9 | False | 86.66 | 67.79 | 97.63 | 0.000 | 180 min |
| seed-1-b0.9 | False | - | - | - | 0.000 | 180 min |

```
yosys 390 s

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

   Estimated number of LCs:      25783

29.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

30. Executing JSON backend.

31. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              46003
   Number of wire bits:         271008
   Number of public wires:        8808
   Number of public wire bits:  172497
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              76848
     BUFG                            4
     CARRY4                       2658
     DSP48E1                       178
     FDCE                           80
     FDPE                            1
     FDRE                        41263
     FDSE                          550
     IBUF                            2
     INV                          1315
     LUT1                           25
     LUT2                         4304
     LUT3                         9295
     LUT4                         4846
     LUT5                         7789
     LUT6                         3853
     MMCME2_BASE                     3
     MUXF7                          88
     MUXF8                           7
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        252
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

Warnings: 92 unique messages, 155 total
End of script. Logfile hash: e9b916f0c9, CPU: user 352.30s system 1.69s, MEM: 2445.55 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 16% 192x opt_expr (65 sec), 15% 51x opt_clean (60 sec), ...

```
