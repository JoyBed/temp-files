| seed | ok | vclk | cclk | pclk | margin | pnr time |
|---|---|---|---|---|---|---|
| seed-8 | False | - | - | - | 0.000 | -1 min |
| seed-4 | False | - | - | - | 0.000 | 20 min |
| seed-2 | False | - | - | - | 0.000 | -1 min |
| seed-14 | False | - | - | - | 0.000 | -1 min |
| seed-13 | False | - | - | - | 0.000 | -1 min |
| seed-12 | False | - | - | - | 0.000 | -1 min |
| seed-11 | False | - | - | - | 0.000 | -1 min |
| seed-1 | False | - | - | - | 0.000 | -1 min |

```
yosys 302 s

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

   Estimated number of LCs:      26389

29.49. Executing CHECK pass (checking for obvious problems).
Checking module fb_top_rix_vsu720...
Found and reported 0 problems.

30. Executing JSON backend.

31. Printing statistics.

=== fb_top_rix_vsu720 ===

   Number of wires:              47129
   Number of wire bits:         276295
   Number of public wires:        8862
   Number of public wire bits:  174197
   Number of memories:               0
   Number of memory bits:            0
   Number of processes:              0
   Number of cells:              78369
     BUFG                            4
     CARRY4                       2658
     DSP48E1                       206
     FDCE                           80
     FDPE                            1
     FDRE                        42063
     FDSE                          518
     IBUF                            2
     INV                          1334
     LUT1                           24
     LUT2                         4410
     LUT3                         8510
     LUT4                         5266
     LUT5                         8162
     LUT6                         4451
     MMCME2_BASE                     3
     MUXF7                          85
     MUXF8                           5
     OBUF                           23
     OBUFDS                          4
     OSERDESE2                       8
     PS7                             1
     RAM32M                        252
     RAM64M                        156
     RAMB18E1                       76
     RAMB36E1                       67

Warnings: 91 unique messages, 154 total
End of script. Logfile hash: f8182c2865, CPU: user 275.67s system 1.49s, MEM: 2482.17 MB peak
Yosys 0.33 (git sha1 2584903a060)
Time spent: 17% 191x opt_expr (51 sec), 16% 51x opt_clean (50 sec), ...

```
