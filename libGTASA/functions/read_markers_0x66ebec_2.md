_Part 2 of 2_ | [Previous part](read_markers_0x66ebec.md)

---

| 490 | 0x66ee1c | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 491 | 0x66ee1c | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 492 | 0x66ee1c | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 493 | 0x66ee1c | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 494 | 0x66ee1c | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 495 | 0x66ee1c | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 496 | 0x66ee1c | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 497 | 0x66ee1c | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 498 | 0x66ee1c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 499 | 0x66ee1c | (stack, 0xffffffffffffff91, 1) = phi((stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 1) | (stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined1 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1[16] | local | 0 | 0 | 0 |
| -108 | local_6c | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 172 | **Edges:** 278

```mermaid
flowchart TD
    BB0["Block 0\n0x66ebec\n0x66ec40"]
    BB1["Block 1\n0x66f144\n0x66f14c"]
    BB2["Block 2\n0x66f164\n0x66f16c"]
    BB3["Block 3\n0x66f170\n0x66f180"]
    BB4["Block 4\n0x66f184\n0x66f184"]
    BB5["Block 5\n0x66f188\n0x66f194"]
    BB6["Block 6\n0x66f198\n0x66f1a8"]
    BB7["Block 7\n0x66f1ac\n0x66f1ac"]
    BB8["Block 8\n0x66f1b0\n0x66f1bc"]
    BB9["Block 9\n0x66f1c0\n0x66f1c4"]
    BB10["Block 10\n0x66f1c8\n0x66f1ec"]
    BB11["Block 11\n0x66f1f0\n0x66f1f4"]
    BB12["Block 12\n0x66f150\n0x66f15c"]
    BB13["Block 13\n0x66f1f8\n0x66f1f8"]
    BB14["Block 14\n0x66f1fc\n0x66f210"]
    BB15["Block 15\n0x66f12c\n0x66f134"]
    BB16["Block 16\n0x66f214\n0x66f220"]
    BB17["Block 17\n0x66f224\n0x66f22c"]
    BB18["Block 18\n0x66f028\n0x66f030"]
    BB19["Block 19\n0x66f034\n0x66f044"]
    BB20["Block 20\n0x66f048\n0x66f048"]
    BB21["Block 21\n0x66f04c\n0x66f058"]
    BB22["Block 22\n0x66f05c\n0x66f06c"]
    BB23["Block 23\n0x66f070\n0x66f070"]
    BB24["Block 24\n0x66f074\n0x66f088"]
    BB25["Block 25\n0x66f08c\n0x66f0a4"]
    BB26["Block 26\n0x66f0a8\n0x66f0a8"]
    BB27["Block 27\n0x66f0ac\n0x66f0bc"]
    BB28["Block 28\n0x66f0c0\n0x66f0c0"]
    BB29["Block 29\n0x66f0c4\n0x66f0cc"]
    BB30["Block 30\n0x66f0d0\n0x66f0e0"]
    BB31["Block 31\n0x66f0e4\n0x66f0e4"]
    BB32["Block 32\n0x66f0e8\n0x66f128"]
    BB33["Block 33\n0x66ed98\n0x66eda0"]
    BB34["Block 34\n0x66eda4\n0x66edb4"]
    BB35["Block 35\n0x66edb8\n0x66edb8"]
    BB36["Block 36\n0x66edbc\n0x66edc8"]
    BB37["Block 37\n0x66edcc\n0x66eddc"]
    BB38["Block 38\n0x66ede0\n0x66ede0"]
    BB39["Block 39\n0x66ede4\n0x66edfc"]
    BB40["Block 40\n0x66ee00\n0x66ee00"]
    BB41["Block 41\n0x66ee04\n0x66ee14"]
    BB42["Block 42\n0x66ee18\n0x66ee18"]
    BB43["Block 43\n0x66ee1c\n0x66ee60"]
    BB44["Block 44\n0x66ee64\n0x66ee84"]
    BB45["Block 45\n0x66ee88\n0x66ee90"]
    BB46["Block 46\n0x66ee94\n0x66eea0"]
    BB47["Block 47\n0x66eea4\n0x66eeac"]
    BB48["Block 48\n0x66eeb0\n0x66eeb0"]
    BB49["Block 49\n0x66ef04\n0x66ef04"]
    BB50["Block 50\n0x66ef08\n0x66ef18"]
    BB51["Block 51\n0x66ef1c\n0x66ef1c"]
    BB52["Block 52\n0x66ef20\n0x66ef20"]
    BB53["Block 53\n0x66eeb4\n0x66eeb4"]
    BB54["Block 54\n0x66eeb8\n0x66eec8"]
    BB55["Block 55\n0x66eecc\n0x66eecc"]
    BB56["Block 56\n0x66eed0\n0x66eed8"]
    BB57["Block 57\n0x66eedc\n0x66eeec"]
    BB58["Block 58\n0x66eef0\n0x66eef0"]
    BB59["Block 59\n0x66eef4\n0x66ef00"]
    BB60["Block 60\n0x66ef24\n0x66ef44"]
    BB61["Block 61\n0x66ef48\n0x66ef54"]
    BB62["Block 62\n0x66ef58\n0x66ef60"]
    BB63["Block 63\n0x66ef70\n0x66efd4"]
    BB64["Block 64\n0x66ef64\n0x66ef6c"]
    BB65["Block 65\n0x66efd8\n0x66efe8"]
    BB66["Block 66\n0x66efe8\n0x66efe8"]
    BB67["Block 67\n0x66efe8\n0x66eff4"]
    BB68["Block 68\n0x66eff8\n0x66eff8"]
    BB69["Block 69\n0x66effc\n0x66f014"]
    BB70["Block 70\n0x66f018\n0x66f018"]
    BB71["Block 71\n0x66f668\n0x66f678"]
    BB72["Block 72\n0x66f684\n0x66f6a0"]
    BB73["Block 73\n0x66f6a0\n0x66f6a0"]
    BB74["Block 74\n0x66f6a4\n0x66f6b4"]
    BB75["Block 75\n0x66f6b8\n0x66f6b8"]
    BB76["Block 76\n0x66f6bc\n0x66f6c4"]
    BB77["Block 77\n0x66f6c8\n0x66f6d8"]
    BB78["Block 78\n0x66f6dc\n0x66f6dc"]
    BB79["Block 79\n0x66f6e0\n0x66f6e8"]
    BB80["Block 80\n0x66f6ec\n0x66f6fc"]
    BB81["Block 81\n0x66f700\n0x66f700"]
    BB82["Block 82\n0x66f704\n0x66f738"]
    BB83["Block 83\n0x66f73c\n0x66f750"]
    BB84["Block 84\n0x66f754\n0x66f76c"]
    BB85["Block 85\n0x66f770\n0x66f780"]
    BB86["Block 86\n0x66f784\n0x66f788"]
    BB87["Block 87\n0x66f78c\n0x66f78c"]
    BB88["Block 88\n0x66f790\n0x66f7a0"]
    BB89["Block 89\n0x66f7a4\n0x66f7a4"]
    BB90["Block 90\n0x66f7a8\n0x66f7b0"]
    BB91["Block 91\n0x66f7b4\n0x66f7c4"]
    BB92["Block 92\n0x66f7c8\n0x66f7c8"]
    BB93["Block 93\n0x66f7cc\n0x66f7dc"]
    BB94["Block 94\n0x66f7e0\n0x66f7e0"]
    BB95["Block 95\n0x66f7e4\n0x66f7ec"]
    BB96["Block 96\n0x66f7f0\n0x66f7fc"]
    BB97["Block 97\n0x66f800\n0x66f820"]
    BB98["Block 98\n0x66f824\n0x66f880"]
    BB99["Block 99\n0x66f884\n0x66f884"]
    BB100["Block 100\n0x66f888\n0x66f898"]
    BB101["Block 101\n0x66f89c\n0x66f89c"]
    BB102["Block 102\n0x66f8a0\n0x66f8ac"]
    BB103["Block 103\n0x66f8b0\n0x66f8c0"]
    BB104["Block 104\n0x66f8c4\n0x66f8c4"]
    BB105["Block 105\n0x66f8c8\n0x66f8d4"]
    BB106["Block 106\n0x66f8d8\n0x66f8e8"]
    BB107["Block 107\n0x66f8ec\n0x66f8ec"]
    BB108["Block 108\n0x66f8f0\n0x66f96c"]
    BB109["Block 109\n0x66f63c\n0x66f664"]
    BB110["Block 110\n0x66ec9c\n0x66ecc4"]
    BB111["Block 111\n0x66ecc8\n0x66ece4"]
    BB112["Block 112\n0x66ece8\n0x66ed94"]
    BB113["Block 113\n0x66f298\n0x66f2a0"]
    BB114["Block 114\n0x66f2a4\n0x66f2b4"]
    BB115["Block 115\n0x66f2b8\n0x66f2b8"]
    BB116["Block 116\n0x66f2bc\n0x66f2c8"]
    BB117["Block 117\n0x66f2cc\n0x66f2dc"]
    BB118["Block 118\n0x66f2e0\n0x66f2e0"]
    BB119["Block 119\n0x66f2e4\n0x66f334"]
    BB120["Block 120\n0x66f338\n0x66f34c"]
    BB121["Block 121\n0x66ec80\n0x66ec88"]
    BB122["Block 122\n0x66ec70\n0x66ec7c"]
    BB123["Block 123\n0x66f36c\n0x66f374"]
    BB124["Block 124\n0x66f378\n0x66f388"]
    BB125["Block 125\n0x66f38c\n0x66f38c"]
    BB126["Block 126\n0x66f390\n0x66f39c"]
    BB127["Block 127\n0x66f3a0\n0x66f3b0"]
    BB128["Block 128\n0x66f3b4\n0x66f3b4"]
    BB129["Block 129\n0x66f3b8\n0x66f3d0"]
    BB130["Block 130\n0x66f3d4\n0x66f3d4"]
    BB131["Block 131\n0x66f3d8\n0x66f3e8"]
    BB132["Block 132\n0x66f3ec\n0x66f3ec"]
    BB133["Block 133\n0x66f3f0\n0x66f428"]
    BB134["Block 134\n0x66f42c\n0x66f42c"]
    BB135["Block 135\n0x66f430\n0x66f440"]
    BB136["Block 136\n0x66f444\n0x66f444"]
    BB137["Block 137\n0x66f448\n0x66f460"]
    BB138["Block 138\n0x66f464\n0x66f530"]
    BB139["Block 139\n0x66f534\n0x66f538"]
    BB140["Block 140\n0x66f53c\n0x66f554"]
    BB141["Block 141\n0x66f558\n0x66f560"]
    BB142["Block 142\n0x66f564\n0x66f56c"]
    BB143["Block 143\n0x66f570\n0x66f570"]
    BB144["Block 144\n0x66f574\n0x66f584"]
    BB145["Block 145\n0x66f588\n0x66f58c"]
    BB146["Block 146\n0x66f590\n0x66f5a4"]
    BB147["Block 147\n0x66f5a8\n0x66f5a8"]
    BB148["Block 148\n0x66f5b8\n0x66f5c0"]
    BB149["Block 149\n0x66f5ac\n0x66f5b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"switch case"| BB123
    BB14 -->|"switch case"| BB122
    BB14 -->|"switch case"| BB121
    BB14 -->|"switch case"| BB113
    BB14 -->|"switch case"| BB110
    BB14 -->|"switch case"| BB109
    BB14 -->|"switch case"| BB71
    BB14 -->|"switch case"| BB33
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB68
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB60
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB48
    BB61 -->|"branch false"| BB65
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB63
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB40
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB99
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB98
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB95
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB87
    BB99 -->|"branch false"| BB102
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB107 -->|"fallthrough"| BB108
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch true"| BB120
    BB123 -->|"branch false"| BB126
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB129
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB133
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB137
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch false"| BB138
    BB137 -->|"branch true"| BB134
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB140
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB147
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB147
    BB146 -->|"branch true"| BB143
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB149
    MORE["... 22 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ebec | 0x66ec40 | 0 | 2 |
| 1 | 0x66f144 | 0x66f14c | 2 | 2 |
| 2 | 0x66f164 | 0x66f16c | 1 | 2 |
| 3 | 0x66f170 | 0x66f180 | 1 | 2 |
| 4 | 0x66f184 | 0x66f184 | 1 | 1 |
| 5 | 0x66f188 | 0x66f194 | 2 | 2 |
| 6 | 0x66f198 | 0x66f1a8 | 1 | 2 |
| 7 | 0x66f1ac | 0x66f1ac | 1 | 1 |
| 8 | 0x66f1b0 | 0x66f1bc | 2 | 2 |
| 9 | 0x66f1c0 | 0x66f1c4 | 1 | 2 |
| 10 | 0x66f1c8 | 0x66f1ec | 2 | 1 |
| 11 | 0x66f1f0 | 0x66f1f4 | 2 | 1 |
| 12 | 0x66f150 | 0x66f15c | 1 | 2 |
| 13 | 0x66f1f8 | 0x66f1f8 | 2 | 1 |
| 14 | 0x66f1fc | 0x66f210 | 2 | 16 |
| 15 | 0x66f12c | 0x66f134 | 1 | 1 |
| 16 | 0x66f214 | 0x66f220 | 1 | 1 |
| 17 | 0x66f224 | 0x66f22c | 2 | 1 |
| 18 | 0x66f028 | 0x66f030 | 1 | 2 |
| 19 | 0x66f034 | 0x66f044 | 1 | 2 |
| 20 | 0x66f048 | 0x66f048 | 1 | 1 |
| 21 | 0x66f04c | 0x66f058 | 2 | 2 |
| 22 | 0x66f05c | 0x66f06c | 1 | 2 |
| 23 | 0x66f070 | 0x66f070 | 1 | 1 |
| 24 | 0x66f074 | 0x66f088 | 2 | 2 |
| 25 | 0x66f08c | 0x66f0a4 | 1 | 1 |
| 26 | 0x66f0a8 | 0x66f0a8 | 2 | 2 |
| 27 | 0x66f0ac | 0x66f0bc | 1 | 2 |
| 28 | 0x66f0c0 | 0x66f0c0 | 1 | 1 |
| 29 | 0x66f0c4 | 0x66f0cc | 2 | 2 |
| 30 | 0x66f0d0 | 0x66f0e0 | 1 | 2 |
| 31 | 0x66f0e4 | 0x66f0e4 | 1 | 1 |
| 32 | 0x66f0e8 | 0x66f128 | 2 | 1 |
| 33 | 0x66ed98 | 0x66eda0 | 1 | 2 |
| 34 | 0x66eda4 | 0x66edb4 | 1 | 2 |
| 35 | 0x66edb8 | 0x66edb8 | 1 | 1 |
| 36 | 0x66edbc | 0x66edc8 | 2 | 2 |
| 37 | 0x66edcc | 0x66eddc | 1 | 2 |
| 38 | 0x66ede0 | 0x66ede0 | 1 | 1 |
| 39 | 0x66ede4 | 0x66edfc | 2 | 2 |
| 40 | 0x66ee00 | 0x66ee00 | 2 | 2 |
| 41 | 0x66ee04 | 0x66ee14 | 1 | 2 |
| 42 | 0x66ee18 | 0x66ee18 | 1 | 1 |
| 43 | 0x66ee1c | 0x66ee60 | 2 | 2 |
| 44 | 0x66ee64 | 0x66ee84 | 1 | 1 |
| 45 | 0x66ee88 | 0x66ee90 | 2 | 2 |
| 46 | 0x66ee94 | 0x66eea0 | 1 | 1 |
| 47 | 0x66eea4 | 0x66eeac | 2 | 1 |
| 48 | 0x66eeb0 | 0x66eeb0 | 2 | 2 |
| 49 | 0x66ef04 | 0x66ef04 | 1 | 2 |
| 50 | 0x66ef08 | 0x66ef18 | 1 | 2 |
| 51 | 0x66ef1c | 0x66ef1c | 1 | 1 |
| 52 | 0x66ef20 | 0x66ef20 | 2 | 1 |
| 53 | 0x66eeb4 | 0x66eeb4 | 1 | 2 |
| 54 | 0x66eeb8 | 0x66eec8 | 1 | 2 |
| 55 | 0x66eecc | 0x66eecc | 1 | 1 |
| 56 | 0x66eed0 | 0x66eed8 | 2 | 2 |
| 57 | 0x66eedc | 0x66eeec | 1 | 2 |
| 58 | 0x66eef0 | 0x66eef0 | 1 | 1 |
| 59 | 0x66eef4 | 0x66ef00 | 2 | 1 |
| 60 | 0x66ef24 | 0x66ef44 | 2 | 2 |
| 61 | 0x66ef48 | 0x66ef54 | 1 | 2 |
| 62 | 0x66ef58 | 0x66ef60 | 1 | 1 |
| 63 | 0x66ef70 | 0x66efd4 | 2 | 2 |
| 64 | 0x66ef64 | 0x66ef6c | 1 | 1 |
| 65 | 0x66efd8 | 0x66efe8 | 2 | 2 |
| 66 | 0x66efe8 | 0x66efe8 | 1 | 1 |
| 67 | 0x66efe8 | 0x66eff4 | 2 | 2 |
| 68 | 0x66eff8 | 0x66eff8 | 2 | 2 |
| 69 | 0x66effc | 0x66f014 | 1 | 1 |
| 70 | 0x66f018 | 0x66f018 | 2 | 1 |
| 71 | 0x66f668 | 0x66f678 | 1 | 2 |
| 72 | 0x66f684 | 0x66f6a0 | 1 | 1 |
| 73 | 0x66f6a0 | 0x66f6a0 | 2 | 2 |
| 74 | 0x66f6a4 | 0x66f6b4 | 1 | 2 |
| 75 | 0x66f6b8 | 0x66f6b8 | 1 | 1 |
| 76 | 0x66f6bc | 0x66f6c4 | 2 | 2 |
| 77 | 0x66f6c8 | 0x66f6d8 | 1 | 2 |
| 78 | 0x66f6dc | 0x66f6dc | 1 | 1 |
| 79 | 0x66f6e0 | 0x66f6e8 | 2 | 2 |
| 80 | 0x66f6ec | 0x66f6fc | 1 | 2 |
| 81 | 0x66f700 | 0x66f700 | 1 | 1 |
| 82 | 0x66f704 | 0x66f738 | 2 | 2 |
| 83 | 0x66f73c | 0x66f750 | 1 | 2 |
| 84 | 0x66f754 | 0x66f76c | 2 | 1 |
| 85 | 0x66f770 | 0x66f780 | 2 | 2 |
| 86 | 0x66f784 | 0x66f788 | 1 | 1 |
| 87 | 0x66f78c | 0x66f78c | 2 | 2 |
| 88 | 0x66f790 | 0x66f7a0 | 1 | 2 |
| 89 | 0x66f7a4 | 0x66f7a4 | 1 | 1 |
| 90 | 0x66f7a8 | 0x66f7b0 | 2 | 2 |
| 91 | 0x66f7b4 | 0x66f7c4 | 1 | 2 |
| 92 | 0x66f7c8 | 0x66f7c8 | 1 | 1 |
| 93 | 0x66f7cc | 0x66f7dc | 2 | 2 |
| 94 | 0x66f7e0 | 0x66f7e0 | 1 | 1 |
| 95 | 0x66f7e4 | 0x66f7ec | 2 | 2 |
| 96 | 0x66f7f0 | 0x66f7fc | 1 | 2 |
| 97 | 0x66f800 | 0x66f820 | 2 | 1 |
| 98 | 0x66f824 | 0x66f880 | 2 | 2 |
| 99 | 0x66f884 | 0x66f884 | 2 | 2 |
| 100 | 0x66f888 | 0x66f898 | 1 | 2 |
| 101 | 0x66f89c | 0x66f89c | 1 | 1 |
| 102 | 0x66f8a0 | 0x66f8ac | 2 | 2 |
| 103 | 0x66f8b0 | 0x66f8c0 | 1 | 2 |
| 104 | 0x66f8c4 | 0x66f8c4 | 1 | 1 |
| 105 | 0x66f8c8 | 0x66f8d4 | 2 | 2 |
| 106 | 0x66f8d8 | 0x66f8e8 | 1 | 2 |
| 107 | 0x66f8ec | 0x66f8ec | 1 | 1 |
| 108 | 0x66f8f0 | 0x66f96c | 2 | 1 |
| 109 | 0x66f63c | 0x66f664 | 1 | 1 |
| 110 | 0x66ec9c | 0x66ecc4 | 1 | 2 |
| 111 | 0x66ecc8 | 0x66ece4 | 1 | 1 |
| 112 | 0x66ece8 | 0x66ed94 | 2 | 1 |
| 113 | 0x66f298 | 0x66f2a0 | 1 | 2 |
| 114 | 0x66f2a4 | 0x66f2b4 | 1 | 2 |
| 115 | 0x66f2b8 | 0x66f2b8 | 1 | 1 |
| 116 | 0x66f2bc | 0x66f2c8 | 2 | 2 |
| 117 | 0x66f2cc | 0x66f2dc | 1 | 2 |
| 118 | 0x66f2e0 | 0x66f2e0 | 1 | 1 |
| 119 | 0x66f2e4 | 0x66f334 | 2 | 2 |
| 120 | 0x66f338 | 0x66f34c | 1 | 1 |
| 121 | 0x66ec80 | 0x66ec88 | 1 | 1 |
| 122 | 0x66ec70 | 0x66ec7c | 1 | 1 |
| 123 | 0x66f36c | 0x66f374 | 1 | 2 |
| 124 | 0x66f378 | 0x66f388 | 1 | 2 |
| 125 | 0x66f38c | 0x66f38c | 1 | 1 |
| 126 | 0x66f390 | 0x66f39c | 2 | 2 |
| 127 | 0x66f3a0 | 0x66f3b0 | 1 | 2 |
| 128 | 0x66f3b4 | 0x66f3b4 | 1 | 1 |
| 129 | 0x66f3b8 | 0x66f3d0 | 2 | 2 |
| 130 | 0x66f3d4 | 0x66f3d4 | 2 | 2 |
| 131 | 0x66f3d8 | 0x66f3e8 | 1 | 2 |
| 132 | 0x66f3ec | 0x66f3ec | 1 | 1 |
| 133 | 0x66f3f0 | 0x66f428 | 2 | 1 |
| 134 | 0x66f42c | 0x66f42c | 2 | 2 |
| 135 | 0x66f430 | 0x66f440 | 1 | 2 |
| 136 | 0x66f444 | 0x66f444 | 1 | 1 |
| 137 | 0x66f448 | 0x66f460 | 2 | 2 |
| 138 | 0x66f464 | 0x66f530 | 1 | 2 |
| 139 | 0x66f534 | 0x66f538 | 1 | 2 |
| 140 | 0x66f53c | 0x66f554 | 2 | 1 |
| 141 | 0x66f558 | 0x66f560 | 2 | 2 |
| 142 | 0x66f564 | 0x66f56c | 1 | 1 |
| 143 | 0x66f570 | 0x66f570 | 2 | 2 |
| 144 | 0x66f574 | 0x66f584 | 1 | 2 |
| 145 | 0x66f588 | 0x66f58c | 1 | 1 |
| 146 | 0x66f590 | 0x66f5a4 | 2 | 2 |
| 147 | 0x66f5a8 | 0x66f5a8 | 2 | 2 |
| 148 | 0x66f5b8 | 0x66f5c0 | 1 | 1 |
| 149 | 0x66f5ac | 0x66f5b4 | 1 | 1 |
| 150 | 0x66f5c4 | 0x66f5cc | 2 | 2 |
| 151 | 0x66f5d0 | 0x66f5f0 | 1 | 1 |
| 152 | 0x66f5f4 | 0x66f5fc | 2 | 2 |
| 153 | 0x66f600 | 0x66f608 | 1 | 1 |
| 154 | 0x66f60c | 0x66f634 | 2 | 2 |
| 155 | 0x66ec48 | 0x66ec48 | 2 | 2 |
| 156 | 0x66ec4c | 0x66ec64 | 1 | 1 |
| 157 | 0x66ec68 | 0x66ec6c | 2 | 1 |
| 158 | 0x66f260 | 0x66f268 | 1 | 1 |
| 159 | 0x66f35c | 0x66f360 | 1 | 1 |
| 160 | 0x66f28c | 0x66f294 | 1 | 1 |
| 161 | 0x66f364 | 0x66f368 | 2 | 1 |
| 162 | 0x66ec8c | 0x66ec8c | 3 | 1 |
| 163 | 0x66ec90 | 0x66ec94 | 2 | 2 |
| 164 | 0x66f970 | 0x66f970 | 29 | 1 |
| 165 | 0x66f974 | 0x66f988 | 3 | 2 |
| 166 | 0x66f9b0 | 0x66f9b0 | 1 | 0 |
| 167 | 0x66f98c | 0x66f9ac | 1 | 0 |
| 168 | 0x66f350 | 0x66f358 | 1 | 1 |
| 169 | 0x66f26c | 0x66f288 | 2 | 1 |
| 170 | 0x66f230 | 0x66f25c | 1 | 1 |
| 171 | 0x66f138 | 0x66f140 | 9 | 1 |

## Assembly CFG

**Basic Blocks:** 178 | **Edges:** 286

```mermaid
flowchart TD
    BB0["Block 0\n0x66ebec\n0x66ec43"]
    BB1["Block 1\n0x66ec44\n0x66ec47"]
    BB2["Block 2\n0x66ec48\n0x66ec4b"]
    BB3["Block 3\n0x66ec4c\n0x66ec67"]
    BB4["Block 4\n0x66ec68\n0x66ec6f"]
    BB5["Block 5\n0x66ec70\n0x66ec7f"]
    BB6["Block 6\n0x66ec80\n0x66ec8b"]
    BB7["Block 7\n0x66ec8c\n0x66ec8f"]
    BB8["Block 8\n0x66ec90\n0x66ec97"]
    BB9["Block 9\n0x66ec98\n0x66ec9b"]
    BB10["Block 10\n0x66ec9c\n0x66ecc7"]
    BB11["Block 11\n0x66ecc8\n0x66ece7"]
    BB12["Block 12\n0x66ece8\n0x66ed97"]
    BB13["Block 13\n0x66ed98\n0x66eda3"]
    BB14["Block 14\n0x66eda4\n0x66edb7"]
    BB15["Block 15\n0x66edb8\n0x66edbb"]
    BB16["Block 16\n0x66edbc\n0x66edcb"]
    BB17["Block 17\n0x66edcc\n0x66eddf"]
    BB18["Block 18\n0x66ede0\n0x66ede3"]
    BB19["Block 19\n0x66ede4\n0x66edff"]
    BB20["Block 20\n0x66ee00\n0x66ee03"]
    BB21["Block 21\n0x66ee04\n0x66ee17"]
    BB22["Block 22\n0x66ee18\n0x66ee1b"]
    BB23["Block 23\n0x66ee1c\n0x66ee63"]
    BB24["Block 24\n0x66ee64\n0x66ee87"]
    BB25["Block 25\n0x66ee88\n0x66ee93"]
    BB26["Block 26\n0x66ee94\n0x66eea3"]
    BB27["Block 27\n0x66eea4\n0x66eeaf"]
    BB28["Block 28\n0x66eeb0\n0x66eeb3"]
    BB29["Block 29\n0x66eeb4\n0x66eeb7"]
    BB30["Block 30\n0x66eeb8\n0x66eecb"]
    BB31["Block 31\n0x66eecc\n0x66eecf"]
    BB32["Block 32\n0x66eed0\n0x66eedb"]
    BB33["Block 33\n0x66eedc\n0x66eeef"]
    BB34["Block 34\n0x66eef0\n0x66eef3"]
    BB35["Block 35\n0x66eef4\n0x66ef03"]
    BB36["Block 36\n0x66ef04\n0x66ef07"]
    BB37["Block 37\n0x66ef08\n0x66ef1b"]
    BB38["Block 38\n0x66ef1c\n0x66ef1f"]
    BB39["Block 39\n0x66ef20\n0x66ef23"]
    BB40["Block 40\n0x66ef24\n0x66ef47"]
    BB41["Block 41\n0x66ef48\n0x66ef57"]
    BB42["Block 42\n0x66ef58\n0x66ef63"]
    BB43["Block 43\n0x66ef64\n0x66ef6f"]
    BB44["Block 44\n0x66ef70\n0x66efd7"]
    BB45["Block 45\n0x66efd8\n0x66eff7"]
    BB46["Block 46\n0x66eff8\n0x66effb"]
    BB47["Block 47\n0x66effc\n0x66f017"]
    BB48["Block 48\n0x66f018\n0x66f01b"]
    BB49["Block 49\n0x66f01c\n0x66f027"]
    BB50["Block 50\n0x66f028\n0x66f033"]
    BB51["Block 51\n0x66f034\n0x66f047"]
    BB52["Block 52\n0x66f048\n0x66f04b"]
    BB53["Block 53\n0x66f04c\n0x66f05b"]
    BB54["Block 54\n0x66f05c\n0x66f06f"]
    BB55["Block 55\n0x66f070\n0x66f073"]
    BB56["Block 56\n0x66f074\n0x66f08b"]
    BB57["Block 57\n0x66f08c\n0x66f0a7"]
    BB58["Block 58\n0x66f0a8\n0x66f0ab"]
    BB59["Block 59\n0x66f0ac\n0x66f0bf"]
    BB60["Block 60\n0x66f0c0\n0x66f0c3"]
    BB61["Block 61\n0x66f0c4\n0x66f0cf"]
    BB62["Block 62\n0x66f0d0\n0x66f0e3"]
    BB63["Block 63\n0x66f0e4\n0x66f0e7"]
    BB64["Block 64\n0x66f0e8\n0x66f12b"]
    BB65["Block 65\n0x66f12c\n0x66f137"]
    BB66["Block 66\n0x66f138\n0x66f143"]
    BB67["Block 67\n0x66f144\n0x66f14f"]
    BB68["Block 68\n0x66f150\n0x66f15f"]
    BB69["Block 69\n0x66f160\n0x66f163"]
    BB70["Block 70\n0x66f164\n0x66f16f"]
    BB71["Block 71\n0x66f170\n0x66f183"]
    BB72["Block 72\n0x66f184\n0x66f187"]
    BB73["Block 73\n0x66f188\n0x66f197"]
    BB74["Block 74\n0x66f198\n0x66f1ab"]
    BB75["Block 75\n0x66f1ac\n0x66f1af"]
    BB76["Block 76\n0x66f1b0\n0x66f1bf"]
    BB77["Block 77\n0x66f1c0\n0x66f1c7"]
    BB78["Block 78\n0x66f1c8\n0x66f1ef"]
    BB79["Block 79\n0x66f1f0\n0x66f1f7"]
    BB80["Block 80\n0x66f1f8\n0x66f1fb"]
    BB81["Block 81\n0x66f1fc\n0x66f207"]
    BB82["Block 82\n0x66f208\n0x66f20f"]
    BB83["Block 83\n0x66f210\n0x66f213"]
    BB84["Block 84\n0x66f214\n0x66f223"]
    BB85["Block 85\n0x66f224\n0x66f22f"]
    BB86["Block 86\n0x66f230\n0x66f25f"]
    BB87["Block 87\n0x66f260\n0x66f26b"]
    BB88["Block 88\n0x66f26c\n0x66f28b"]
    BB89["Block 89\n0x66f28c\n0x66f297"]
    BB90["Block 90\n0x66f298\n0x66f2a3"]
    BB91["Block 91\n0x66f2a4\n0x66f2b7"]
    BB92["Block 92\n0x66f2b8\n0x66f2bb"]
    BB93["Block 93\n0x66f2bc\n0x66f2cb"]
    BB94["Block 94\n0x66f2cc\n0x66f2df"]
    BB95["Block 95\n0x66f2e0\n0x66f2e3"]
    BB96["Block 96\n0x66f2e4\n0x66f337"]
    BB97["Block 97\n0x66f338\n0x66f34f"]
    BB98["Block 98\n0x66f350\n0x66f35b"]
    BB99["Block 99\n0x66f35c\n0x66f363"]
    BB100["Block 100\n0x66f364\n0x66f36b"]
    BB101["Block 101\n0x66f36c\n0x66f377"]
    BB102["Block 102\n0x66f378\n0x66f38b"]
    BB103["Block 103\n0x66f38c\n0x66f38f"]
    BB104["Block 104\n0x66f390\n0x66f39f"]
    BB105["Block 105\n0x66f3a0\n0x66f3b3"]
    BB106["Block 106\n0x66f3b4\n0x66f3b7"]
    BB107["Block 107\n0x66f3b8\n0x66f3d3"]
    BB108["Block 108\n0x66f3d4\n0x66f3d7"]
    BB109["Block 109\n0x66f3d8\n0x66f3eb"]
    BB110["Block 110\n0x66f3ec\n0x66f3ef"]
    BB111["Block 111\n0x66f3f0\n0x66f42b"]
    BB112["Block 112\n0x66f42c\n0x66f42f"]
    BB113["Block 113\n0x66f430\n0x66f443"]
    BB114["Block 114\n0x66f444\n0x66f447"]
    BB115["Block 115\n0x66f448\n0x66f463"]
    BB116["Block 116\n0x66f464\n0x66f533"]
    BB117["Block 117\n0x66f534\n0x66f53b"]
    BB118["Block 118\n0x66f53c\n0x66f557"]
    BB119["Block 119\n0x66f558\n0x66f563"]
    BB120["Block 120\n0x66f564\n0x66f56f"]
    BB121["Block 121\n0x66f570\n0x66f573"]
    BB122["Block 122\n0x66f574\n0x66f587"]
    BB123["Block 123\n0x66f588\n0x66f58f"]
    BB124["Block 124\n0x66f590\n0x66f5a7"]
    BB125["Block 125\n0x66f5a8\n0x66f5ab"]
    BB126["Block 126\n0x66f5ac\n0x66f5b7"]
    BB127["Block 127\n0x66f5b8\n0x66f5c3"]
    BB128["Block 128\n0x66f5c4\n0x66f5cf"]
    BB129["Block 129\n0x66f5d0\n0x66f5f3"]
    BB130["Block 130\n0x66f5f4\n0x66f5ff"]
    BB131["Block 131\n0x66f600\n0x66f60b"]
    BB132["Block 132\n0x66f60c\n0x66f637"]
    BB133["Block 133\n0x66f638\n0x66f63b"]
    BB134["Block 134\n0x66f63c\n0x66f667"]
    BB135["Block 135\n0x66f668\n0x66f67b"]
    BB136["Block 136\n0x66f67c\n0x66f67f"]
    BB137["Block 137\n0x66f680\n0x66f683"]
    BB138["Block 138\n0x66f684\n0x66f6a3"]
    BB139["Block 139\n0x66f6a4\n0x66f6b7"]
    BB140["Block 140\n0x66f6b8\n0x66f6bb"]
    BB141["Block 141\n0x66f6bc\n0x66f6c7"]
    BB142["Block 142\n0x66f6c8\n0x66f6db"]
    BB143["Block 143\n0x66f6dc\n0x66f6df"]
    BB144["Block 144\n0x66f6e0\n0x66f6eb"]
    BB145["Block 145\n0x66f6ec\n0x66f6ff"]
    BB146["Block 146\n0x66f700\n0x66f703"]
    BB147["Block 147\n0x66f704\n0x66f73b"]
    BB148["Block 148\n0x66f73c\n0x66f753"]
    BB149["Block 149\n0x66f754\n0x66f76f"]
    BB0 -->|"CONDITIONAL JUMP"| BB81
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB67
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB49
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB66
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB66
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB46
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB28
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB20
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB66
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"UNCONDITIONAL JUMP"| BB85
    BB66 -->|"CONDITIONAL JUMP"| BB81
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB80
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB98
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"COMPUTED JUMP"| BB86
    BB83 -->|"COMPUTED JUMP"| BB98
    BB83 -->|"COMPUTED JUMP"| BB89
    BB83 -->|"COMPUTED JUMP"| BB99
    BB83 -->|"COMPUTED JUMP"| BB87
    BB83 -->|"COMPUTED JUMP"| BB101
    BB83 -->|"COMPUTED JUMP"| BB5
    BB83 -->|"COMPUTED JUMP"| BB6
    BB83 -->|"COMPUTED JUMP"| BB90
    BB83 -->|"COMPUTED JUMP"| BB10
    BB83 -->|"COMPUTED JUMP"| BB134
    BB83 -->|"COMPUTED JUMP"| BB135
    BB83 -->|"COMPUTED JUMP"| BB13
    BB83 -->|"COMPUTED JUMP"| BB50
    BB83 -->|"COMPUTED JUMP"| BB84
    BB83 -->|"COMPUTED JUMP"| BB65
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB8
    BB86 -->|"UNCONDITIONAL JUMP"| BB66
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB66
    BB89 -->|"UNCONDITIONAL JUMP"| BB100
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB66
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB66
    BB98 -->|"UNCONDITIONAL JUMP"| BB88
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB7
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB2
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB112
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB125
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB124
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB121
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB132
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB108
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"UNCONDITIONAL JUMP"| BB2
    BB135 -->|"CONDITIONAL JUMP"| BB138
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB141
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB139
    BB138 -->|"CONDITIONAL JUMP"| BB141
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB144
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB147
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 28 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66ebec | 0x66ec43 | 22 |
| 1 | 0x66ec44 | 0x66ec47 | 1 |
| 2 | 0x66ec48 | 0x66ec4b | 1 |
| 3 | 0x66ec4c | 0x66ec67 | 7 |
| 4 | 0x66ec68 | 0x66ec6f | 2 |
| 5 | 0x66ec70 | 0x66ec7f | 4 |
| 6 | 0x66ec80 | 0x66ec8b | 3 |
| 7 | 0x66ec8c | 0x66ec8f | 1 |
| 8 | 0x66ec90 | 0x66ec97 | 2 |
| 9 | 0x66ec98 | 0x66ec9b | 1 |
| 10 | 0x66ec9c | 0x66ecc7 | 11 |
| 11 | 0x66ecc8 | 0x66ece7 | 8 |
| 12 | 0x66ece8 | 0x66ed97 | 44 |
| 13 | 0x66ed98 | 0x66eda3 | 3 |
| 14 | 0x66eda4 | 0x66edb7 | 5 |
| 15 | 0x66edb8 | 0x66edbb | 1 |
| 16 | 0x66edbc | 0x66edcb | 4 |
| 17 | 0x66edcc | 0x66eddf | 5 |
| 18 | 0x66ede0 | 0x66ede3 | 1 |
| 19 | 0x66ede4 | 0x66edff | 7 |
| 20 | 0x66ee00 | 0x66ee03 | 1 |
| 21 | 0x66ee04 | 0x66ee17 | 5 |
| 22 | 0x66ee18 | 0x66ee1b | 1 |
| 23 | 0x66ee1c | 0x66ee63 | 18 |
| 24 | 0x66ee64 | 0x66ee87 | 9 |
| 25 | 0x66ee88 | 0x66ee93 | 3 |
| 26 | 0x66ee94 | 0x66eea3 | 4 |
| 27 | 0x66eea4 | 0x66eeaf | 3 |
| 28 | 0x66eeb0 | 0x66eeb3 | 1 |
| 29 | 0x66eeb4 | 0x66eeb7 | 1 |
| 30 | 0x66eeb8 | 0x66eecb | 5 |
| 31 | 0x66eecc | 0x66eecf | 1 |
| 32 | 0x66eed0 | 0x66eedb | 3 |
| 33 | 0x66eedc | 0x66eeef | 5 |
| 34 | 0x66eef0 | 0x66eef3 | 1 |
| 35 | 0x66eef4 | 0x66ef03 | 4 |
| 36 | 0x66ef04 | 0x66ef07 | 1 |
| 37 | 0x66ef08 | 0x66ef1b | 5 |
| 38 | 0x66ef1c | 0x66ef1f | 1 |
| 39 | 0x66ef20 | 0x66ef23 | 1 |
| 40 | 0x66ef24 | 0x66ef47 | 9 |
| 41 | 0x66ef48 | 0x66ef57 | 4 |
| 42 | 0x66ef58 | 0x66ef63 | 3 |
| 43 | 0x66ef64 | 0x66ef6f | 3 |
| 44 | 0x66ef70 | 0x66efd7 | 26 |
| 45 | 0x66efd8 | 0x66eff7 | 8 |
| 46 | 0x66eff8 | 0x66effb | 1 |
| 47 | 0x66effc | 0x66f017 | 7 |
| 48 | 0x66f018 | 0x66f01b | 1 |
| 49 | 0x66f01c | 0x66f027 | 3 |
| 50 | 0x66f028 | 0x66f033 | 3 |
| 51 | 0x66f034 | 0x66f047 | 5 |
| 52 | 0x66f048 | 0x66f04b | 1 |
| 53 | 0x66f04c | 0x66f05b | 4 |
| 54 | 0x66f05c | 0x66f06f | 5 |
| 55 | 0x66f070 | 0x66f073 | 1 |
| 56 | 0x66f074 | 0x66f08b | 6 |
| 57 | 0x66f08c | 0x66f0a7 | 7 |
| 58 | 0x66f0a8 | 0x66f0ab | 1 |
| 59 | 0x66f0ac | 0x66f0bf | 5 |
| 60 | 0x66f0c0 | 0x66f0c3 | 1 |
| 61 | 0x66f0c4 | 0x66f0cf | 3 |
| 62 | 0x66f0d0 | 0x66f0e3 | 5 |
| 63 | 0x66f0e4 | 0x66f0e7 | 1 |
| 64 | 0x66f0e8 | 0x66f12b | 17 |
| 65 | 0x66f12c | 0x66f137 | 3 |
| 66 | 0x66f138 | 0x66f143 | 3 |
| 67 | 0x66f144 | 0x66f14f | 3 |
| 68 | 0x66f150 | 0x66f15f | 4 |
| 69 | 0x66f160 | 0x66f163 | 1 |
| 70 | 0x66f164 | 0x66f16f | 3 |
| 71 | 0x66f170 | 0x66f183 | 5 |
| 72 | 0x66f184 | 0x66f187 | 1 |
| 73 | 0x66f188 | 0x66f197 | 4 |
| 74 | 0x66f198 | 0x66f1ab | 5 |
| 75 | 0x66f1ac | 0x66f1af | 1 |
| 76 | 0x66f1b0 | 0x66f1bf | 4 |
| 77 | 0x66f1c0 | 0x66f1c7 | 2 |
| 78 | 0x66f1c8 | 0x66f1ef | 10 |
| 79 | 0x66f1f0 | 0x66f1f7 | 2 |
| 80 | 0x66f1f8 | 0x66f1fb | 1 |
| 81 | 0x66f1fc | 0x66f207 | 3 |
| 82 | 0x66f208 | 0x66f20f | 2 |
| 83 | 0x66f210 | 0x66f213 | 1 |
| 84 | 0x66f214 | 0x66f223 | 4 |
| 85 | 0x66f224 | 0x66f22f | 3 |
| 86 | 0x66f230 | 0x66f25f | 12 |
| 87 | 0x66f260 | 0x66f26b | 3 |
| 88 | 0x66f26c | 0x66f28b | 8 |
| 89 | 0x66f28c | 0x66f297 | 3 |
| 90 | 0x66f298 | 0x66f2a3 | 3 |
| 91 | 0x66f2a4 | 0x66f2b7 | 5 |
| 92 | 0x66f2b8 | 0x66f2bb | 1 |
| 93 | 0x66f2bc | 0x66f2cb | 4 |
| 94 | 0x66f2cc | 0x66f2df | 5 |
| 95 | 0x66f2e0 | 0x66f2e3 | 1 |
| 96 | 0x66f2e4 | 0x66f337 | 21 |
| 97 | 0x66f338 | 0x66f34f | 6 |
| 98 | 0x66f350 | 0x66f35b | 3 |
| 99 | 0x66f35c | 0x66f363 | 2 |
| 100 | 0x66f364 | 0x66f36b | 2 |
| 101 | 0x66f36c | 0x66f377 | 3 |
| 102 | 0x66f378 | 0x66f38b | 5 |
| 103 | 0x66f38c | 0x66f38f | 1 |
| 104 | 0x66f390 | 0x66f39f | 4 |
| 105 | 0x66f3a0 | 0x66f3b3 | 5 |
| 106 | 0x66f3b4 | 0x66f3b7 | 1 |
| 107 | 0x66f3b8 | 0x66f3d3 | 7 |
| 108 | 0x66f3d4 | 0x66f3d7 | 1 |
| 109 | 0x66f3d8 | 0x66f3eb | 5 |
| 110 | 0x66f3ec | 0x66f3ef | 1 |
| 111 | 0x66f3f0 | 0x66f42b | 15 |
| 112 | 0x66f42c | 0x66f42f | 1 |
| 113 | 0x66f430 | 0x66f443 | 5 |
| 114 | 0x66f444 | 0x66f447 | 1 |
| 115 | 0x66f448 | 0x66f463 | 7 |
| 116 | 0x66f464 | 0x66f533 | 52 |
| 117 | 0x66f534 | 0x66f53b | 2 |
| 118 | 0x66f53c | 0x66f557 | 7 |
| 119 | 0x66f558 | 0x66f563 | 3 |
| 120 | 0x66f564 | 0x66f56f | 3 |
| 121 | 0x66f570 | 0x66f573 | 1 |
| 122 | 0x66f574 | 0x66f587 | 5 |
| 123 | 0x66f588 | 0x66f58f | 2 |
| 124 | 0x66f590 | 0x66f5a7 | 6 |
| 125 | 0x66f5a8 | 0x66f5ab | 1 |
| 126 | 0x66f5ac | 0x66f5b7 | 3 |
| 127 | 0x66f5b8 | 0x66f5c3 | 3 |
| 128 | 0x66f5c4 | 0x66f5cf | 3 |
| 129 | 0x66f5d0 | 0x66f5f3 | 9 |
| 130 | 0x66f5f4 | 0x66f5ff | 3 |
| 131 | 0x66f600 | 0x66f60b | 3 |
| 132 | 0x66f60c | 0x66f637 | 11 |
| 133 | 0x66f638 | 0x66f63b | 1 |
| 134 | 0x66f63c | 0x66f667 | 11 |
| 135 | 0x66f668 | 0x66f67b | 5 |
| 136 | 0x66f67c | 0x66f67f | 1 |
| 137 | 0x66f680 | 0x66f683 | 1 |
| 138 | 0x66f684 | 0x66f6a3 | 8 |
| 139 | 0x66f6a4 | 0x66f6b7 | 5 |
| 140 | 0x66f6b8 | 0x66f6bb | 1 |
| 141 | 0x66f6bc | 0x66f6c7 | 3 |
| 142 | 0x66f6c8 | 0x66f6db | 5 |
| 143 | 0x66f6dc | 0x66f6df | 1 |
| 144 | 0x66f6e0 | 0x66f6eb | 3 |
| 145 | 0x66f6ec | 0x66f6ff | 5 |
| 146 | 0x66f700 | 0x66f703 | 1 |
| 147 | 0x66f704 | 0x66f73b | 14 |
| 148 | 0x66f73c | 0x66f753 | 6 |
| 149 | 0x66f754 | 0x66f76f | 7 |
| 150 | 0x66f770 | 0x66f783 | 5 |
| 151 | 0x66f784 | 0x66f78b | 2 |
| 152 | 0x66f78c | 0x66f78f | 1 |
| 153 | 0x66f790 | 0x66f7a3 | 5 |
| 154 | 0x66f7a4 | 0x66f7a7 | 1 |
| 155 | 0x66f7a8 | 0x66f7b3 | 3 |
| 156 | 0x66f7b4 | 0x66f7c7 | 5 |
| 157 | 0x66f7c8 | 0x66f7cb | 1 |
| 158 | 0x66f7cc | 0x66f7df | 5 |
| 159 | 0x66f7e0 | 0x66f7e3 | 1 |
| 160 | 0x66f7e4 | 0x66f7ef | 3 |
| 161 | 0x66f7f0 | 0x66f7ff | 4 |
| 162 | 0x66f800 | 0x66f823 | 9 |
| 163 | 0x66f824 | 0x66f883 | 24 |
| 164 | 0x66f884 | 0x66f887 | 1 |
| 165 | 0x66f888 | 0x66f89b | 5 |
| 166 | 0x66f89c | 0x66f89f | 1 |
| 167 | 0x66f8a0 | 0x66f8af | 4 |
| 168 | 0x66f8b0 | 0x66f8c3 | 5 |
| 169 | 0x66f8c4 | 0x66f8c7 | 1 |
| 170 | 0x66f8c8 | 0x66f8d7 | 4 |
| 171 | 0x66f8d8 | 0x66f8eb | 5 |
| 172 | 0x66f8ec | 0x66f8ef | 1 |
| 173 | 0x66f8f0 | 0x66f96f | 32 |
| 174 | 0x66f970 | 0x66f973 | 1 |
| 175 | 0x66f974 | 0x66f98b | 6 |
| 176 | 0x66f98c | 0x66f9af | 9 |
| 177 | 0x66f9b0 | 0x66f9b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 1 | 12 |
| 1 | 13 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 14 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 48 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 48 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 61 | 65 |
| 68 | 69 |
| 68 | 70 |
| 14 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 82 | 84 |
| 82 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 90 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 93 | 97 |
| 93 | 98 |
| 85 | 99 |
| 99 | 100 |
| 100 | 101 |
| 99 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 105 | 106 |
| 106 | 107 |
| 105 | 108 |
| 14 | 109 |
| 14 | 110 |
| 110 | 111 |
| 110 | 112 |
| 14 | 113 |
| 113 | 114 |
| 114 | 115 |
| 113 | 116 |
| 116 | 117 |
| 117 | 118 |
| 116 | 119 |
| 119 | 120 |
| 14 | 121 |
| 14 | 122 |
| 14 | 123 |
| 123 | 124 |
| 124 | 125 |
| 123 | 126 |
| 126 | 127 |
| 127 | 128 |
| 126 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 130 | 133 |
| 133 | 134 |
| 134 | 135 |
| 135 | 136 |
| 134 | 137 |
| 137 | 138 |
| 138 | 139 |
| 138 | 140 |
| 138 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 144 |
| 144 | 145 |
| 143 | 146 |
| 141 | 147 |
| 147 | 148 |
| 147 | 149 |
| 147 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 152 | 154 |
| 129 | 155 |
| 155 | 156 |
| 155 | 157 |
| 14 | 158 |
| 14 | 159 |
| 14 | 160 |
| 14 | 161 |
| 14 | 162 |
| 14 | 163 |
| 165 | 166 |
| 165 | 167 |
| 14 | 168 |
| 14 | 169 |
| 14 | 170 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 16 | 0..15 | 170, 168, 160, 159, 158, 123, 122, 121, 113, 110, 109, 71, 33, 18, 16, 15 | out_edges=16 |
| indirect_branch | 14 | 0x66f210 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000057a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x670074, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100013d4, 8) |
| global_write | addr: (unique, 0x100013e4, 8) |
| global_write | addr: (unique, 0x100013f4, 8) |
| global_write | addr: (unique, 0x10001404, 8) |
| global_write | addr: (unique, 0x10001414, 8) |
| global_write | addr: (unique, 0x10001424, 8) |
| global_write | addr: (unique, 0x10001434, 8) |
| global_write | addr: (unique, 0x10001444, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000157c, 8) |
| global_write | addr: (unique, 0x1000158c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    read_markers["read_markers"]
    None_callee[""]
    read_markers -->|"call"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    get_sof_callee["get_sof"]
    read_markers -->|"call"| get_sof_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers -->|"call"| None_callee
    None_callee[""]
    read_markers -->|"call"| None_callee
    None_callee[""]
    read_markers -->|"call"| None_callee
    None_callee[""]
    read_markers -->|"call"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    jpeg_alloc_quant_table_callee["jpeg_alloc_quant_table"]
    read_markers -->|"call"| jpeg_alloc_quant_table_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    next_marker_callee["next_marker"]
    read_markers -->|"call"| next_marker_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    jpeg_alloc_huff_table_callee["jpeg_alloc_huff_table"]
    read_markers -->|"call"| jpeg_alloc_huff_table_callee
    memcpy_callee["memcpy"]
    read_markers -->|"call"| memcpy_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    None_callee[""]
    read_markers --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    read_markers -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x66ec0c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ec64` | Yes | No |  |
| `get_sof` | `—` | `0x670074` | `0x66ec8c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ecb8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ece0` | Yes | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x66ed04` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x66ed04` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x66ed10` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x66ed10` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66edac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66edd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ee0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ee58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ee84` | Yes | No |  |
| `jpeg_alloc_quant_table` | `—` | `0x32fbd0` | `0x66ee98` | No | Yes | jpeg_alloc_quant_table |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66eec0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66eee4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ef10` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66efcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f014` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f03c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f064` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f0a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f0b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f0d8` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x66f11c` | Yes | No |  |
| `next_marker` | `—` | `0x66e9ec` | `0x66f154` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f178` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f1a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f1ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f228` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f258` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f284` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f2ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f2d4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x66f328` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f348` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f380` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f3a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f3e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f418` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f438` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f4c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f528` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f554` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f57c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f5f0` | Yes | No |  |
| `jpeg_alloc_huff_table` | `—` | `0x32db30` | `0x66f604` | No | Yes | jpeg_alloc_huff_table |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x66f62c` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f658` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f69c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f6ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f6d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f6f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f72c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f76c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f798` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f7bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f820` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f868` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f890` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f8b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66f8e0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x66f94c` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x66f9b0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bbb0` | — | — | INDIRECTION | No | Yes |
| `0x8de098` | — | — | DATA | No | Yes |
| `0x66eb44` | jinit_marker_reader | — | DATA | No | Yes |
