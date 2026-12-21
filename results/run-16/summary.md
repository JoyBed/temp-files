| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-6-b0.9 | False | 100.15 | 68.04 | 118.26 | 0.000 | 300 min |
| seed-5-b0.9 | False | 87.72 | 83.79 | 108.1 | 0.000 | 300 min |
| seed-3-b0.9 | False | 89.06 | 72.26 | 98.38 | 0.000 | 300 min |
| seed-2-b0.9 | False | 91.97 | 72.44 | 113.34 | 0.000 | 300 min |
| seed-10-b0.9 | False | 96.31 | 71.98 | 114.13 | 0.000 | 300 min |
| seed-1-b0.9 | False | 81.8 | 69.73 | 104.88 | 0.000 | 300 min |

```
yosys 325 s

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

   Estimated number of LCs:      25795

29.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

30. Executing JSON backend.

31. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              46836
   Number of wire bits:         270617
   Number of public wires:        8794
   Number of public wire bits:  171250
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              76927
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
     LUT2                         4361
     LUT3                         8512
     LUT4                         4879
     LUT5                         7810
     LUT6                         4594
     MMCME2_BASE                     3
     MUXF7                          97
     MUXF8                           8
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        252
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

Warnings: 92 unique messages, 155 total
End of script. Logfile hash: 82f041d163, CPU: user 296.98s system 1.25s, MEM: 2439.12 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 17% 51x opt_clean (55 sec), 17% 192x opt_expr (55 sec), ...

```
