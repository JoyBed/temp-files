| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-6-b0.9 | False | - | - | - | 0.000 | 300 min |
| seed-5-b0.9 | False | - | - | - | 0.000 | 300 min |
| seed-3-b0.9 | False | - | - | - | 0.000 | 300 min |
| seed-2-b0.9 | False | - | - | - | 0.000 | 300 min |
| seed-10-b0.9 | False | - | - | - | 0.000 | 300 min |
| seed-1-b0.9 | False | - | - | - | 0.000 | 300 min |

```
yosys 355 s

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
End of script. Logfile hash: f50a61120b, CPU: user 322.50s system 1.59s, MEM: 2439.19 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 16% 192x opt_expr (59 sec), 16% 51x opt_clean (57 sec), ...

```
