_Part 2 of 2_ | [Previous part](III_dequantize_sample_0x3da2f4.md)

---

| 237 | 0x3db1e0 | 0x3db1e0 | 2 | 2 |
| 238 | 0x3db270 | 0x3db270 | 1 | 1 |
| 239 | 0x3db274 | 0x3db278 | 2 | 2 |
| 240 | 0x3db46c | 0x3db478 | 1 | 2 |
| 241 | 0x3db47c | 0x3db490 | 1 | 1 |
| 242 | 0x3db20c | 0x3db250 | 3 | 0 |
| 243 | 0x3db22c | 0x3db250 | 1 | 0 |
| 244 | 0x3db27c | 0x3db290 | 1 | 2 |
| 245 | 0x3db294 | 0x3db298 | 2 | 2 |
| 246 | 0x3db254 | 0x3db260 | 1 | 2 |
| 247 | 0x3db264 | 0x3db26c | 1 | 1 |
| 248 | 0x3db2c4 | 0x3db334 | 3 | 2 |
| 249 | 0x3db334 | 0x3db334 | 1 | 1 |
| 250 | 0x3db334 | 0x3db34c | 2 | 2 |
| 251 | 0x3db34c | 0x3db34c | 1 | 1 |
| 252 | 0x3db34c | 0x3db354 | 2 | 1 |
| 253 | 0x3db358 | 0x3db380 | 3 | 2 |
| 254 | 0x3db384 | 0x3db3b4 | 1 | 1 |
| 255 | 0x3db3f0 | 0x3db3f0 | 2 | 2 |
| 256 | 0x3db3f4 | 0x3db408 | 1 | 2 |
| 257 | 0x3db408 | 0x3db408 | 1 | 1 |
| 258 | 0x3db408 | 0x3db424 | 2 | 1 |
| 259 | 0x3db428 | 0x3db440 | 2 | 2 |
| 260 | 0x3db444 | 0x3db45c | 1 | 1 |
| 261 | 0x3db45c | 0x3db45c | 2 | 2 |
| 262 | 0x3db460 | 0x3db460 | 1 | 2 |
| 263 | 0x3db22c | 0x3db250 | 1 | 0 |
| 264 | 0x3db3c0 | 0x3db3e8 | 1 | 1 |
| 265 | 0x3db230 | 0x3db468 | 2 | 0 |
| 266 | 0x3dab98 | 0x3daba4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 222 | **Edges:** 350

```mermaid
flowchart TD
    BB0["Block 0\n0x3da2f4\n0x3da3b7"]
    BB1["Block 1\n0x3da3b8\n0x3da3c7"]
    BB2["Block 2\n0x3da3c8\n0x3da3d3"]
    BB3["Block 3\n0x3da3d4\n0x3da3e3"]
    BB4["Block 4\n0x3da3e4\n0x3da3eb"]
    BB5["Block 5\n0x3da3ec\n0x3da417"]
    BB6["Block 6\n0x3da418\n0x3da42f"]
    BB7["Block 7\n0x3da430\n0x3da45b"]
    BB8["Block 8\n0x3da45c\n0x3da4cf"]
    BB9["Block 9\n0x3da4d0\n0x3da4d3"]
    BB10["Block 10\n0x3da4d4\n0x3da4e3"]
    BB11["Block 11\n0x3da4e4\n0x3da4f3"]
    BB12["Block 12\n0x3da4f4\n0x3da4f7"]
    BB13["Block 13\n0x3da4f8\n0x3da4ff"]
    BB14["Block 14\n0x3da500\n0x3da51b"]
    BB15["Block 15\n0x3da51c\n0x3da53f"]
    BB16["Block 16\n0x3da540\n0x3da553"]
    BB17["Block 17\n0x3da554\n0x3da557"]
    BB18["Block 18\n0x3da558\n0x3da57f"]
    BB19["Block 19\n0x3da580\n0x3da587"]
    BB20["Block 20\n0x3da588\n0x3da58b"]
    BB21["Block 21\n0x3da58c\n0x3da5ab"]
    BB22["Block 22\n0x3da5ac\n0x3da5b3"]
    BB23["Block 23\n0x3da5b4\n0x3da5bb"]
    BB24["Block 24\n0x3da5bc\n0x3da5c3"]
    BB25["Block 25\n0x3da5c4\n0x3da5cb"]
    BB26["Block 26\n0x3da5cc\n0x3da5ef"]
    BB27["Block 27\n0x3da5f0\n0x3da5f7"]
    BB28["Block 28\n0x3da5f8\n0x3da603"]
    BB29["Block 29\n0x3da604\n0x3da61f"]
    BB30["Block 30\n0x3da620\n0x3da643"]
    BB31["Block 31\n0x3da644\n0x3da653"]
    BB32["Block 32\n0x3da654\n0x3da687"]
    BB33["Block 33\n0x3da688\n0x3da68b"]
    BB34["Block 34\n0x3da68c\n0x3da697"]
    BB35["Block 35\n0x3da698\n0x3da69f"]
    BB36["Block 36\n0x3da6a0\n0x3da6ab"]
    BB37["Block 37\n0x3da6ac\n0x3da6b3"]
    BB38["Block 38\n0x3da6b4\n0x3da6d7"]
    BB39["Block 39\n0x3da6d8\n0x3da6df"]
    BB40["Block 40\n0x3da6e0\n0x3da6eb"]
    BB41["Block 41\n0x3da6ec\n0x3da707"]
    BB42["Block 42\n0x3da708\n0x3da72b"]
    BB43["Block 43\n0x3da72c\n0x3da73f"]
    BB44["Block 44\n0x3da740\n0x3da773"]
    BB45["Block 45\n0x3da774\n0x3da777"]
    BB46["Block 46\n0x3da778\n0x3da787"]
    BB47["Block 47\n0x3da788\n0x3da78f"]
    BB48["Block 48\n0x3da790\n0x3da797"]
    BB49["Block 49\n0x3da798\n0x3da7a3"]
    BB50["Block 50\n0x3da7a4\n0x3da7d3"]
    BB51["Block 51\n0x3da7d4\n0x3da7e7"]
    BB52["Block 52\n0x3da7e8\n0x3da803"]
    BB53["Block 53\n0x3da804\n0x3da827"]
    BB54["Block 54\n0x3da828\n0x3da833"]
    BB55["Block 55\n0x3da834\n0x3da83b"]
    BB56["Block 56\n0x3da83c\n0x3da85b"]
    BB57["Block 57\n0x3da85c\n0x3da867"]
    BB58["Block 58\n0x3da868\n0x3da86b"]
    BB59["Block 59\n0x3da86c\n0x3da88b"]
    BB60["Block 60\n0x3da88c\n0x3da897"]
    BB61["Block 61\n0x3da898\n0x3da89b"]
    BB62["Block 62\n0x3da89c\n0x3da8a3"]
    BB63["Block 63\n0x3da8a4\n0x3da8b3"]
    BB64["Block 64\n0x3da8b4\n0x3da8b7"]
    BB65["Block 65\n0x3da8b8\n0x3da8d3"]
    BB66["Block 66\n0x3da8d4\n0x3da8df"]
    BB67["Block 67\n0x3da8e0\n0x3da8e3"]
    BB68["Block 68\n0x3da8e4\n0x3da8ef"]
    BB69["Block 69\n0x3da8f0\n0x3da90f"]
    BB70["Block 70\n0x3da910\n0x3da91b"]
    BB71["Block 71\n0x3da91c\n0x3da91f"]
    BB72["Block 72\n0x3da920\n0x3da927"]
    BB73["Block 73\n0x3da928\n0x3da933"]
    BB74["Block 74\n0x3da934\n0x3da953"]
    BB75["Block 75\n0x3da954\n0x3da98f"]
    BB76["Block 76\n0x3da990\n0x3da99b"]
    BB77["Block 77\n0x3da99c\n0x3da9bf"]
    BB78["Block 78\n0x3da9c0\n0x3da9c3"]
    BB79["Block 79\n0x3da9c4\n0x3da9cf"]
    BB80["Block 80\n0x3da9d0\n0x3da9eb"]
    BB81["Block 81\n0x3da9ec\n0x3da9f7"]
    BB82["Block 82\n0x3da9f8\n0x3da9fb"]
    BB83["Block 83\n0x3da9fc\n0x3daa03"]
    BB84["Block 84\n0x3daa04\n0x3daa07"]
    BB85["Block 85\n0x3daa08\n0x3daa0f"]
    BB86["Block 86\n0x3daa10\n0x3daa1b"]
    BB87["Block 87\n0x3daa1c\n0x3daa23"]
    BB88["Block 88\n0x3daa24\n0x3daa2f"]
    BB89["Block 89\n0x3daa30\n0x3daa33"]
    BB90["Block 90\n0x3daa34\n0x3daa3f"]
    BB91["Block 91\n0x3daa40\n0x3daa5b"]
    BB92["Block 92\n0x3daa5c\n0x3daa6b"]
    BB93["Block 93\n0x3daa6c\n0x3daa6f"]
    BB94["Block 94\n0x3daa70\n0x3daa83"]
    BB95["Block 95\n0x3daa84\n0x3daa8b"]
    BB96["Block 96\n0x3daa8c\n0x3daabf"]
    BB97["Block 97\n0x3daac0\n0x3daacf"]
    BB98["Block 98\n0x3daad0\n0x3daae7"]
    BB99["Block 99\n0x3daae8\n0x3daaf7"]
    BB100["Block 100\n0x3daaf8\n0x3dab0f"]
    BB101["Block 101\n0x3dab10\n0x3dab37"]
    BB102["Block 102\n0x3dab38\n0x3dab93"]
    BB103["Block 103\n0x3dab94\n0x3dab97"]
    BB104["Block 104\n0x3dab98\n0x3daba7"]
    BB105["Block 105\n0x3daba8\n0x3dabbf"]
    BB106["Block 106\n0x3dabc0\n0x3dabc3"]
    BB107["Block 107\n0x3dabc4\n0x3dabcb"]
    BB108["Block 108\n0x3dabcc\n0x3dabe7"]
    BB109["Block 109\n0x3dabe8\n0x3dac0b"]
    BB110["Block 110\n0x3dac0c\n0x3dac23"]
    BB111["Block 111\n0x3dac24\n0x3dac27"]
    BB112["Block 112\n0x3dac28\n0x3dac73"]
    BB113["Block 113\n0x3dac74\n0x3dac7b"]
    BB114["Block 114\n0x3dac7c\n0x3dac7f"]
    BB115["Block 115\n0x3dac80\n0x3dac9f"]
    BB116["Block 116\n0x3daca0\n0x3daca7"]
    BB117["Block 117\n0x3daca8\n0x3dacaf"]
    BB118["Block 118\n0x3dacb0\n0x3dacb7"]
    BB119["Block 119\n0x3dacb8\n0x3dacbf"]
    BB120["Block 120\n0x3dacc0\n0x3dace7"]
    BB121["Block 121\n0x3dace8\n0x3dacef"]
    BB122["Block 122\n0x3dacf0\n0x3dacff"]
    BB123["Block 123\n0x3dad00\n0x3dad1b"]
    BB124["Block 124\n0x3dad1c\n0x3dad3f"]
    BB125["Block 125\n0x3dad40\n0x3dad53"]
    BB126["Block 126\n0x3dad54\n0x3dad87"]
    BB127["Block 127\n0x3dad88\n0x3dad93"]
    BB128["Block 128\n0x3dad94\n0x3dad9f"]
    BB129["Block 129\n0x3dada0\n0x3dadab"]
    BB130["Block 130\n0x3dadac\n0x3dadb3"]
    BB131["Block 131\n0x3dadb4\n0x3daddb"]
    BB132["Block 132\n0x3daddc\n0x3dade3"]
    BB133["Block 133\n0x3dade4\n0x3dadf3"]
    BB134["Block 134\n0x3dadf4\n0x3dae13"]
    BB135["Block 135\n0x3dae14\n0x3dae37"]
    BB136["Block 136\n0x3dae38\n0x3dae4b"]
    BB137["Block 137\n0x3dae4c\n0x3dae7f"]
    BB138["Block 138\n0x3dae80\n0x3dae8f"]
    BB139["Block 139\n0x3dae90\n0x3dae97"]
    BB140["Block 140\n0x3dae98\n0x3dae9f"]
    BB141["Block 141\n0x3daea0\n0x3daeab"]
    BB142["Block 142\n0x3daeac\n0x3daee3"]
    BB143["Block 143\n0x3daee4\n0x3daef7"]
    BB144["Block 144\n0x3daef8\n0x3daf13"]
    BB145["Block 145\n0x3daf14\n0x3daf37"]
    BB146["Block 146\n0x3daf38\n0x3daf43"]
    BB147["Block 147\n0x3daf44\n0x3daf4b"]
    BB148["Block 148\n0x3daf4c\n0x3daf6b"]
    BB149["Block 149\n0x3daf6c\n0x3daf77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB101
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB102
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB47
    BB10 -->|"CONDITIONAL JUMP"| BB47
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB97
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB99
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"UNCONDITIONAL JUMP"| BB46
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB12
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB10
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB96
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB96
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB85
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB66
    BB63 -->|"CONDITIONAL JUMP"| BB87
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB95
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB73
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB76
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB81
    BB73 -->|"CONDITIONAL JUMP"| BB86
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB86
    BB76 -->|"CONDITIONAL JUMP"| BB94
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB70
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB69
    BB79 -->|"CONDITIONAL JUMP"| BB94
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB90
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB92
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB74
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB95
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB96
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB51
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB96
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB87
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"CONDITIONAL JUMP"| BB87
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB97 -->|"FALL THROUGH"| BB98
    BB99 -->|"FALL THROUGH"| BB100
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB139
    BB104 -->|"CONDITIONAL JUMP"| BB139
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB112
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB113
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB116
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB114
    BB112 -->|"CONDITIONAL JUMP"| BB108
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB121
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB122
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB127
    BB121 -->|"UNCONDITIONAL JUMP"| BB127
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB132
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB133
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB138
    BB132 -->|"UNCONDITIONAL JUMP"| BB138
    BB133 -->|"CONDITIONAL JUMP"| BB137
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB106
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB104
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB147
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"CONDITIONAL JUMP"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 72 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3da2f4 | 0x3da3b7 | 49 |
| 1 | 0x3da3b8 | 0x3da3c7 | 4 |
| 2 | 0x3da3c8 | 0x3da3d3 | 3 |
| 3 | 0x3da3d4 | 0x3da3e3 | 4 |
| 4 | 0x3da3e4 | 0x3da3eb | 2 |
| 5 | 0x3da3ec | 0x3da417 | 11 |
| 6 | 0x3da418 | 0x3da42f | 6 |
| 7 | 0x3da430 | 0x3da45b | 11 |
| 8 | 0x3da45c | 0x3da4cf | 29 |
| 9 | 0x3da4d0 | 0x3da4d3 | 1 |
| 10 | 0x3da4d4 | 0x3da4e3 | 4 |
| 11 | 0x3da4e4 | 0x3da4f3 | 4 |
| 12 | 0x3da4f4 | 0x3da4f7 | 1 |
| 13 | 0x3da4f8 | 0x3da4ff | 2 |
| 14 | 0x3da500 | 0x3da51b | 7 |
| 15 | 0x3da51c | 0x3da53f | 9 |
| 16 | 0x3da540 | 0x3da553 | 5 |
| 17 | 0x3da554 | 0x3da557 | 1 |
| 18 | 0x3da558 | 0x3da57f | 10 |
| 19 | 0x3da580 | 0x3da587 | 2 |
| 20 | 0x3da588 | 0x3da58b | 1 |
| 21 | 0x3da58c | 0x3da5ab | 8 |
| 22 | 0x3da5ac | 0x3da5b3 | 2 |
| 23 | 0x3da5b4 | 0x3da5bb | 2 |
| 24 | 0x3da5bc | 0x3da5c3 | 2 |
| 25 | 0x3da5c4 | 0x3da5cb | 2 |
| 26 | 0x3da5cc | 0x3da5ef | 9 |
| 27 | 0x3da5f0 | 0x3da5f7 | 2 |
| 28 | 0x3da5f8 | 0x3da603 | 3 |
| 29 | 0x3da604 | 0x3da61f | 7 |
| 30 | 0x3da620 | 0x3da643 | 9 |
| 31 | 0x3da644 | 0x3da653 | 4 |
| 32 | 0x3da654 | 0x3da687 | 13 |
| 33 | 0x3da688 | 0x3da68b | 1 |
| 34 | 0x3da68c | 0x3da697 | 3 |
| 35 | 0x3da698 | 0x3da69f | 2 |
| 36 | 0x3da6a0 | 0x3da6ab | 3 |
| 37 | 0x3da6ac | 0x3da6b3 | 2 |
| 38 | 0x3da6b4 | 0x3da6d7 | 9 |
| 39 | 0x3da6d8 | 0x3da6df | 2 |
| 40 | 0x3da6e0 | 0x3da6eb | 3 |
| 41 | 0x3da6ec | 0x3da707 | 7 |
| 42 | 0x3da708 | 0x3da72b | 9 |
| 43 | 0x3da72c | 0x3da73f | 5 |
| 44 | 0x3da740 | 0x3da773 | 13 |
| 45 | 0x3da774 | 0x3da777 | 1 |
| 46 | 0x3da778 | 0x3da787 | 4 |
| 47 | 0x3da788 | 0x3da78f | 2 |
| 48 | 0x3da790 | 0x3da797 | 2 |
| 49 | 0x3da798 | 0x3da7a3 | 3 |
| 50 | 0x3da7a4 | 0x3da7d3 | 12 |
| 51 | 0x3da7d4 | 0x3da7e7 | 5 |
| 52 | 0x3da7e8 | 0x3da803 | 7 |
| 53 | 0x3da804 | 0x3da827 | 9 |
| 54 | 0x3da828 | 0x3da833 | 3 |
| 55 | 0x3da834 | 0x3da83b | 2 |
| 56 | 0x3da83c | 0x3da85b | 8 |
| 57 | 0x3da85c | 0x3da867 | 3 |
| 58 | 0x3da868 | 0x3da86b | 1 |
| 59 | 0x3da86c | 0x3da88b | 8 |
| 60 | 0x3da88c | 0x3da897 | 3 |
| 61 | 0x3da898 | 0x3da89b | 1 |
| 62 | 0x3da89c | 0x3da8a3 | 2 |
| 63 | 0x3da8a4 | 0x3da8b3 | 4 |
| 64 | 0x3da8b4 | 0x3da8b7 | 1 |
| 65 | 0x3da8b8 | 0x3da8d3 | 7 |
| 66 | 0x3da8d4 | 0x3da8df | 3 |
| 67 | 0x3da8e0 | 0x3da8e3 | 1 |
| 68 | 0x3da8e4 | 0x3da8ef | 3 |
| 69 | 0x3da8f0 | 0x3da90f | 8 |
| 70 | 0x3da910 | 0x3da91b | 3 |
| 71 | 0x3da91c | 0x3da91f | 1 |
| 72 | 0x3da920 | 0x3da927 | 2 |
| 73 | 0x3da928 | 0x3da933 | 3 |
| 74 | 0x3da934 | 0x3da953 | 8 |
| 75 | 0x3da954 | 0x3da98f | 15 |
| 76 | 0x3da990 | 0x3da99b | 3 |
| 77 | 0x3da99c | 0x3da9bf | 9 |
| 78 | 0x3da9c0 | 0x3da9c3 | 1 |
| 79 | 0x3da9c4 | 0x3da9cf | 3 |
| 80 | 0x3da9d0 | 0x3da9eb | 7 |
| 81 | 0x3da9ec | 0x3da9f7 | 3 |
| 82 | 0x3da9f8 | 0x3da9fb | 1 |
| 83 | 0x3da9fc | 0x3daa03 | 2 |
| 84 | 0x3daa04 | 0x3daa07 | 1 |
| 85 | 0x3daa08 | 0x3daa0f | 2 |
| 86 | 0x3daa10 | 0x3daa1b | 3 |
| 87 | 0x3daa1c | 0x3daa23 | 2 |
| 88 | 0x3daa24 | 0x3daa2f | 3 |
| 89 | 0x3daa30 | 0x3daa33 | 1 |
| 90 | 0x3daa34 | 0x3daa3f | 3 |
| 91 | 0x3daa40 | 0x3daa5b | 7 |
| 92 | 0x3daa5c | 0x3daa6b | 4 |
| 93 | 0x3daa6c | 0x3daa6f | 1 |
| 94 | 0x3daa70 | 0x3daa83 | 5 |
| 95 | 0x3daa84 | 0x3daa8b | 2 |
| 96 | 0x3daa8c | 0x3daabf | 13 |
| 97 | 0x3daac0 | 0x3daacf | 4 |
| 98 | 0x3daad0 | 0x3daae7 | 6 |
| 99 | 0x3daae8 | 0x3daaf7 | 4 |
| 100 | 0x3daaf8 | 0x3dab0f | 6 |
| 101 | 0x3dab10 | 0x3dab37 | 10 |
| 102 | 0x3dab38 | 0x3dab93 | 23 |
| 103 | 0x3dab94 | 0x3dab97 | 1 |
| 104 | 0x3dab98 | 0x3daba7 | 4 |
| 105 | 0x3daba8 | 0x3dabbf | 6 |
| 106 | 0x3dabc0 | 0x3dabc3 | 1 |
| 107 | 0x3dabc4 | 0x3dabcb | 2 |
| 108 | 0x3dabcc | 0x3dabe7 | 7 |
| 109 | 0x3dabe8 | 0x3dac0b | 9 |
| 110 | 0x3dac0c | 0x3dac23 | 6 |
| 111 | 0x3dac24 | 0x3dac27 | 1 |
| 112 | 0x3dac28 | 0x3dac73 | 19 |
| 113 | 0x3dac74 | 0x3dac7b | 2 |
| 114 | 0x3dac7c | 0x3dac7f | 1 |
| 115 | 0x3dac80 | 0x3dac9f | 8 |
| 116 | 0x3daca0 | 0x3daca7 | 2 |
| 117 | 0x3daca8 | 0x3dacaf | 2 |
| 118 | 0x3dacb0 | 0x3dacb7 | 2 |
| 119 | 0x3dacb8 | 0x3dacbf | 2 |
| 120 | 0x3dacc0 | 0x3dace7 | 10 |
| 121 | 0x3dace8 | 0x3dacef | 2 |
| 122 | 0x3dacf0 | 0x3dacff | 4 |
| 123 | 0x3dad00 | 0x3dad1b | 7 |
| 124 | 0x3dad1c | 0x3dad3f | 9 |
| 125 | 0x3dad40 | 0x3dad53 | 5 |
| 126 | 0x3dad54 | 0x3dad87 | 13 |
| 127 | 0x3dad88 | 0x3dad93 | 3 |
| 128 | 0x3dad94 | 0x3dad9f | 3 |
| 129 | 0x3dada0 | 0x3dadab | 3 |
| 130 | 0x3dadac | 0x3dadb3 | 2 |
| 131 | 0x3dadb4 | 0x3daddb | 10 |
| 132 | 0x3daddc | 0x3dade3 | 2 |
| 133 | 0x3dade4 | 0x3dadf3 | 4 |
| 134 | 0x3dadf4 | 0x3dae13 | 8 |
| 135 | 0x3dae14 | 0x3dae37 | 9 |
| 136 | 0x3dae38 | 0x3dae4b | 5 |
| 137 | 0x3dae4c | 0x3dae7f | 13 |
| 138 | 0x3dae80 | 0x3dae8f | 4 |
| 139 | 0x3dae90 | 0x3dae97 | 2 |
| 140 | 0x3dae98 | 0x3dae9f | 2 |
| 141 | 0x3daea0 | 0x3daeab | 3 |
| 142 | 0x3daeac | 0x3daee3 | 14 |
| 143 | 0x3daee4 | 0x3daef7 | 5 |
| 144 | 0x3daef8 | 0x3daf13 | 7 |
| 145 | 0x3daf14 | 0x3daf37 | 9 |
| 146 | 0x3daf38 | 0x3daf43 | 3 |
| 147 | 0x3daf44 | 0x3daf4b | 2 |
| 148 | 0x3daf4c | 0x3daf6b | 8 |
| 149 | 0x3daf6c | 0x3daf77 | 3 |
| 150 | 0x3daf78 | 0x3daf7b | 1 |
| 151 | 0x3daf7c | 0x3dafbb | 16 |
| 152 | 0x3dafbc | 0x3dafc7 | 3 |
| 153 | 0x3dafc8 | 0x3dafcb | 1 |
| 154 | 0x3dafcc | 0x3dafd3 | 2 |
| 155 | 0x3dafd4 | 0x3dafe3 | 4 |
| 156 | 0x3dafe4 | 0x3dafe7 | 1 |
| 157 | 0x3dafe8 | 0x3db003 | 7 |
| 158 | 0x3db004 | 0x3db00f | 3 |
| 159 | 0x3db010 | 0x3db013 | 1 |
| 160 | 0x3db014 | 0x3db01b | 2 |
| 161 | 0x3db01c | 0x3db027 | 3 |
| 162 | 0x3db028 | 0x3db037 | 4 |
| 163 | 0x3db038 | 0x3db053 | 7 |
| 164 | 0x3db054 | 0x3db093 | 16 |
| 165 | 0x3db094 | 0x3db09f | 3 |
| 166 | 0x3db0a0 | 0x3db0a3 | 1 |
| 167 | 0x3db0a4 | 0x3db0ab | 2 |
| 168 | 0x3db0ac | 0x3db0bb | 4 |
| 169 | 0x3db0bc | 0x3db0d3 | 6 |
| 170 | 0x3db0d4 | 0x3db0df | 3 |
| 171 | 0x3db0e0 | 0x3db0e3 | 1 |
| 172 | 0x3db0e4 | 0x3db0eb | 2 |
| 173 | 0x3db0ec | 0x3db0f3 | 2 |
| 174 | 0x3db0f4 | 0x3db0ff | 3 |
| 175 | 0x3db100 | 0x3db107 | 2 |
| 176 | 0x3db108 | 0x3db113 | 3 |
| 177 | 0x3db114 | 0x3db117 | 1 |
| 178 | 0x3db118 | 0x3db133 | 7 |
| 179 | 0x3db134 | 0x3db177 | 17 |
| 180 | 0x3db178 | 0x3db187 | 4 |
| 181 | 0x3db188 | 0x3db19f | 6 |
| 182 | 0x3db1a0 | 0x3db1b3 | 5 |
| 183 | 0x3db1b4 | 0x3db1b7 | 1 |
| 184 | 0x3db1b8 | 0x3db1c3 | 3 |
| 185 | 0x3db1c4 | 0x3db1cb | 2 |
| 186 | 0x3db1cc | 0x3db1d3 | 2 |
| 187 | 0x3db1d4 | 0x3db1e3 | 4 |
| 188 | 0x3db1e4 | 0x3db1e7 | 1 |
| 189 | 0x3db1e8 | 0x3db1f7 | 4 |
| 190 | 0x3db1f8 | 0x3db20b | 5 |
| 191 | 0x3db20c | 0x3db213 | 2 |
| 192 | 0x3db214 | 0x3db21b | 2 |
| 193 | 0x3db21c | 0x3db22b | 4 |
| 194 | 0x3db22c | 0x3db22f | 1 |
| 195 | 0x3db230 | 0x3db253 | 9 |
| 196 | 0x3db254 | 0x3db263 | 4 |
| 197 | 0x3db264 | 0x3db26f | 3 |
| 198 | 0x3db270 | 0x3db273 | 1 |
| 199 | 0x3db274 | 0x3db27b | 2 |
| 200 | 0x3db27c | 0x3db293 | 6 |
| 201 | 0x3db294 | 0x3db29b | 2 |
| 202 | 0x3db29c | 0x3db29f | 1 |
| 203 | 0x3db2a0 | 0x3db2b3 | 5 |
| 204 | 0x3db2b4 | 0x3db2b7 | 1 |
| 205 | 0x3db2b8 | 0x3db2bf | 2 |
| 206 | 0x3db2c0 | 0x3db2c3 | 1 |
| 207 | 0x3db2c4 | 0x3db357 | 37 |
| 208 | 0x3db358 | 0x3db383 | 11 |
| 209 | 0x3db384 | 0x3db3b7 | 13 |
| 210 | 0x3db3b8 | 0x3db3bf | 2 |
| 211 | 0x3db3c0 | 0x3db3eb | 11 |
| 212 | 0x3db3ec | 0x3db3f3 | 2 |
| 213 | 0x3db3f4 | 0x3db427 | 13 |
| 214 | 0x3db428 | 0x3db443 | 7 |
| 215 | 0x3db444 | 0x3db45f | 7 |
| 216 | 0x3db460 | 0x3db463 | 1 |
| 217 | 0x3db464 | 0x3db46b | 2 |
| 218 | 0x3db46c | 0x3db47b | 4 |
| 219 | 0x3db47c | 0x3db493 | 6 |
| 220 | 0x3db494 | 0x3db49f | 3 |
| 221 | 0x3db4a0 | 0x3db4a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 7 | 8 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 9 | 16 |
| 20 | 21 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 35 | 37 |
| 26 | 38 |
| 24 | 39 |
| 39 | 40 |
| 40 | 42 |
| 39 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 46 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 50 | 54 |
| 54 | 55 |
| 54 | 56 |
| 45 | 57 |
| 43 | 58 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 63 | 67 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 76 | 80 |
| 76 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 82 | 87 |
| 82 | 88 |
| 88 | 89 |
| 88 | 90 |
| 81 | 91 |
| 90 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 94 | 96 |
| 92 | 97 |
| 92 | 98 |
| 75 | 99 |
| 75 | 100 |
| 100 | 101 |
| 100 | 102 |
| 71 | 103 |
| 98 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 106 | 108 |
| 104 | 109 |
| 104 | 110 |
| 82 | 111 |
| 111 | 112 |
| 59 | 114 |
| 5 | 115 |
| 115 | 116 |
| 115 | 117 |
| 115 | 118 |
| 119 | 120 |
| 121 | 122 |
| 121 | 127 |
| 128 | 129 |
| 129 | 130 |
| 136 | 137 |
| 137 | 139 |
| 136 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 142 | 144 |
| 144 | 145 |
| 144 | 146 |
| 143 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 147 | 151 |
| 151 | 152 |
| 151 | 153 |
| 140 | 154 |
| 154 | 155 |
| 155 | 156 |
| 154 | 159 |
| 159 | 160 |
| 159 | 161 |
| 161 | 162 |
| 161 | 163 |
| 163 | 164 |
| 163 | 165 |
| 162 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 166 | 170 |
| 170 | 171 |
| 170 | 172 |
| 159 | 173 |
| 174 | 175 |
| 175 | 176 |
| 176 | 177 |
| 178 | 179 |
| 179 | 180 |
| 180 | 181 |
| 178 | 182 |
| 186 | 187 |
| 186 | 188 |
| 188 | 189 |
| 194 | 195 |
| 195 | 196 |
| 196 | 197 |
| 196 | 198 |
| 195 | 199 |
| 195 | 200 |
| 200 | 201 |
| 201 | 202 |
| 201 | 203 |
| 203 | 204 |
| 204 | 205 |
| 204 | 206 |
| 201 | 207 |
| 201 | 212 |
| 213 | 214 |
| 214 | 215 |
| 215 | 216 |
| 216 | 217 |
| 216 | 218 |
| 214 | 219 |
| 214 | 220 |
| 220 | 221 |
| 221 | 222 |
| 222 | 223 |
| 223 | 224 |
| 223 | 225 |
| 221 | 226 |
| 221 | 227 |
| 228 | 229 |
| 228 | 230 |
| 234 | 235 |
| 236 | 237 |
| 237 | 238 |
| 238 | 239 |
| 239 | 240 |
| 240 | 241 |
| 239 | 244 |
| 237 | 245 |
| 245 | 246 |
| 246 | 247 |
| 236 | 248 |
| 253 | 254 |
| 253 | 255 |
| 255 | 256 |
| 258 | 259 |
| 259 | 260 |
| 261 | 262 |
| 261 | 264 |
| 261 | 265 |
| 174 | 266 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | xr | double[18] * |
| parameter | scf | int * |
| parameter | gr_info | gr_info_s * |
| parameter | sfreq | int |
| parameter | part2bits | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000d90, 8) |
| global_write | addr: (unique, 0x10000d90, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000d90, 8) |

## Call Graph

```mermaid
flowchart LR
    III_dequantize_sample["III_dequantize_sample"]
    INT123_do_layer3_caller["INT123_do_layer3"]
    INT123_do_layer3_caller --> III_dequantize_sample
    fprintf_callee["fprintf"]
    III_dequantize_sample -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    III_dequantize_sample -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    III_dequantize_sample -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    III_dequantize_sample -->|"call"| fprintf_callee
    memset_callee["memset"]
    III_dequantize_sample -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3da954` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3db134` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3db214` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3db2b8` | No | Yes | fprintf |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3db3a8` | No | Yes | memset |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bb40` | — | — | INDIRECTION | No | Yes |
| `0x89b700` | — | — | DATA | No | Yes |
| `0x3d8b34` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d8bb4` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
