# Function: `FUN_004c0170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0170` |
| **Signature** | `undefined FUN_004c0170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 168 | **Edges:** 286

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0170\n0x4c0194"]
    BB1["Block 1\n0x4c019a\n0x4c01b4"]
    BB2["Block 2\n0x4c01ba\n0x4c01c4"]
    BB3["Block 3\n0x4c01c6\n0x4c01cb"]
    BB4["Block 4\n0x4c01cd\n0x4c01d2"]
    BB5["Block 5\n0x4c01d4\n0x4c01d4"]
    BB6["Block 6\n0x4c01d7\n0x4c01e1"]
    BB7["Block 7\n0x4c01e3\n0x4c01e8"]
    BB8["Block 8\n0x4c01ea\n0x4c01ea"]
    BB9["Block 9\n0x4c01ed\n0x4c01f7"]
    BB10["Block 10\n0x4c01f9\n0x4c01f9"]
    BB11["Block 11\n0x4c01fe\n0x4c0215"]
    BB12["Block 12\n0x4c021b\n0x4c0224"]
    BB13["Block 13\n0x4c022a\n0x4c0230"]
    BB14["Block 14\n0x4c025b\n0x4c027a"]
    BB15["Block 15\n0x4c027c\n0x4c027f"]
    BB16["Block 16\n0x4c0281\n0x4c028b"]
    BB17["Block 17\n0x4c0290\n0x4c029e"]
    BB18["Block 18\n0x4c02a0\n0x4c02a8"]
    BB19["Block 19\n0x4c02aa\n0x4c02b1"]
    BB20["Block 20\n0x4c02b3\n0x4c02ba"]
    BB21["Block 21\n0x4c02e8\n0x4c02ed"]
    BB22["Block 22\n0x4c02ef\n0x4c02f4"]
    BB23["Block 23\n0x4c02fa\n0x4c030b"]
    BB24["Block 24\n0x4c0311\n0x4c0313"]
    BB25["Block 25\n0x4c0315\n0x4c0319"]
    BB26["Block 26\n0x4c07d0\n0x4c07d9"]
    BB27["Block 27\n0x4c07db\n0x4c07e3"]
    BB28["Block 28\n0x4c07e5\n0x4c07ec"]
    BB29["Block 29\n0x4c07f2\n0x4c07f9"]
    BB30["Block 30\n0x4c07ff\n0x4c0807"]
    BB31["Block 31\n0x4c0809\n0x4c080e"]
    BB32["Block 32\n0x4c0814\n0x4c081c"]
    BB33["Block 33\n0x4c0822\n0x4c082e"]
    BB34["Block 34\n0x4c0987\n0x4c0993"]
    BB35["Block 35\n0x4c0999\n0x4c099e"]
    BB36["Block 36\n0x4c09a0\n0x4c09ba"]
    BB37["Block 37\n0x4c09dd\n0x4c09e2"]
    BB38["Block 38\n0x4c09e4\n0x4c09fc"]
    BB39["Block 39\n0x4c0a07\n0x4c0a07"]
    BB40["Block 40\n0x4c09fe\n0x4c0a05"]
    BB41["Block 41\n0x4c09bc\n0x4c09d2"]
    BB42["Block 42\n0x4c09d4\n0x4c09db"]
    BB43["Block 43\n0x4c0834\n0x4c0838"]
    BB44["Block 44\n0x4c083e\n0x4c084f"]
    BB45["Block 45\n0x4c0855\n0x4c086a"]
    BB46["Block 46\n0x4c0870\n0x4c0877"]
    BB47["Block 47\n0x4c087e\n0x4c087e"]
    BB48["Block 48\n0x4c0879\n0x4c087c"]
    BB49["Block 49\n0x4c0881\n0x4c08e6"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB41 -->|"branch false"| BB42
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB46
    MORE["... 118 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0170 | 0x4c0194 | 0 | 2 |
| 1 | 0x4c019a | 0x4c01b4 | 1 | 2 |
| 2 | 0x4c01ba | 0x4c01c4 | 1 | 2 |
| 3 | 0x4c01c6 | 0x4c01cb | 1 | 2 |
| 4 | 0x4c01cd | 0x4c01d2 | 2 | 2 |
| 5 | 0x4c01d4 | 0x4c01d4 | 1 | 1 |
| 6 | 0x4c01d7 | 0x4c01e1 | 2 | 2 |
| 7 | 0x4c01e3 | 0x4c01e8 | 1 | 2 |
| 8 | 0x4c01ea | 0x4c01ea | 1 | 1 |
| 9 | 0x4c01ed | 0x4c01f7 | 2 | 2 |
| 10 | 0x4c01f9 | 0x4c01f9 | 1 | 1 |
| 11 | 0x4c01fe | 0x4c0215 | 4 | 2 |
| 12 | 0x4c021b | 0x4c0224 | 1 | 2 |
| 13 | 0x4c022a | 0x4c0230 | 1 | 2 |
| 14 | 0x4c025b | 0x4c027a | 1 | 2 |
| 15 | 0x4c027c | 0x4c027f | 1 | 2 |
| 16 | 0x4c0281 | 0x4c028b | 2 | 1 |
| 17 | 0x4c0290 | 0x4c029e | 2 | 2 |
| 18 | 0x4c02a0 | 0x4c02a8 | 1 | 2 |
| 19 | 0x4c02aa | 0x4c02b1 | 1 | 2 |
| 20 | 0x4c02b3 | 0x4c02ba | 1 | 2 |
| 21 | 0x4c02e8 | 0x4c02ed | 3 | 2 |
| 22 | 0x4c02ef | 0x4c02f4 | 1 | 2 |
| 23 | 0x4c02fa | 0x4c030b | 2 | 2 |
| 24 | 0x4c0311 | 0x4c0313 | 1 | 2 |
| 25 | 0x4c0315 | 0x4c0319 | 1 | 2 |
| 26 | 0x4c07d0 | 0x4c07d9 | 3 | 2 |
| 27 | 0x4c07db | 0x4c07e3 | 1 | 2 |
| 28 | 0x4c07e5 | 0x4c07ec | 1 | 2 |
| 29 | 0x4c07f2 | 0x4c07f9 | 1 | 2 |
| 30 | 0x4c07ff | 0x4c0807 | 3 | 2 |
| 31 | 0x4c0809 | 0x4c080e | 1 | 2 |
| 32 | 0x4c0814 | 0x4c081c | 2 | 2 |
| 33 | 0x4c0822 | 0x4c082e | 1 | 2 |
| 34 | 0x4c0987 | 0x4c0993 | 1 | 2 |
| 35 | 0x4c0999 | 0x4c099e | 1 | 2 |
| 36 | 0x4c09a0 | 0x4c09ba | 1 | 2 |
| 37 | 0x4c09dd | 0x4c09e2 | 2 | 2 |
| 38 | 0x4c09e4 | 0x4c09fc | 1 | 2 |
| 39 | 0x4c0a07 | 0x4c0a07 | 1 | 1 |
| 40 | 0x4c09fe | 0x4c0a05 | 1 | 1 |
| 41 | 0x4c09bc | 0x4c09d2 | 1 | 2 |
| 42 | 0x4c09d4 | 0x4c09db | 1 | 1 |
| 43 | 0x4c0834 | 0x4c0838 | 1 | 2 |
| 44 | 0x4c083e | 0x4c084f | 1 | 2 |
| 45 | 0x4c0855 | 0x4c086a | 1 | 1 |
| 46 | 0x4c0870 | 0x4c0877 | 2 | 2 |
| 47 | 0x4c087e | 0x4c087e | 1 | 1 |
| 48 | 0x4c0879 | 0x4c087c | 1 | 1 |
| 49 | 0x4c0881 | 0x4c08e6 | 2 | 2 |
| 50 | 0x4c08e8 | 0x4c08ed | 3 | 2 |
| 51 | 0x4c08ef | 0x4c08fd | 1 | 2 |
| 52 | 0x4c08ff | 0x4c090d | 1 | 2 |
| 53 | 0x4c090f | 0x4c0923 | 1 | 2 |
| 54 | 0x4c0938 | 0x4c093d | 4 | 2 |
| 55 | 0x4c0943 | 0x4c096d | 1 | 2 |
| 56 | 0x4c097b | 0x4c0982 | 2 | 1 |
| 57 | 0x4c096f | 0x4c0976 | 1 | 1 |
| 58 | 0x4c0925 | 0x4c0933 | 1 | 1 |
| 59 | 0x4c0a0e | 0x4c0a15 | 3 | 1 |
| 60 | 0x4c0a1c | 0x4c0a24 | 8 | 2 |
| 61 | 0x4c0a26 | 0x4c0a2b | 1 | 2 |
| 62 | 0x4c0a2d | 0x4c0a34 | 2 | 1 |
| 63 | 0x4c0a39 | 0x4c0a3f | 2 | 2 |
| 64 | 0x4c0a41 | 0x4c0a44 | 1 | 2 |
| 65 | 0x4c0a46 | 0x4c0a49 | 2 | 2 |
| 66 | 0x4c0a4f | 0x4c0a4f | 2 | 1 |
| 67 | 0x4c0a4b | 0x4c0a4d | 1 | 1 |
| 68 | 0x4c0a51 | 0x4c0a5a | 2 | 2 |
| 69 | 0x4c0a5c | 0x4c0a62 | 1 | 2 |
| 70 | 0x4c0a64 | 0x4c0a66 | 1 | 2 |
| 71 | 0x4c0a68 | 0x4c0a73 | 1 | 2 |
| 72 | 0x4c0a75 | 0x4c0a7e | 1 | 2 |
| 73 | 0x4c0a80 | 0x4c0a87 | 1 | 2 |
| 74 | 0x4c0a89 | 0x4c0a9e | 2 | 1 |
| 75 | 0x4c0aa2 | 0x4c0aad | 7 | 2 |
| 76 | 0x4c0aaf | 0x4c0abc | 1 | 2 |
| 77 | 0x4c0abe | 0x4c0ac6 | 1 | 1 |
| 78 | 0x4c0aca | 0x4c0ae6 | 3 | 2 |
| 79 | 0x4c0b2f | 0x4c0b2f | 1 | 1 |
| 80 | 0x4c0ae8 | 0x4c0b2d | 1 | 1 |
| 81 | 0x4c0b31 | 0x4c0b58 | 2 | 2 |
| 82 | 0x4c0b5a | 0x4c0b64 | 1 | 2 |
| 83 | 0x4c0b66 | 0x4c0b69 | 1 | 2 |
| 84 | 0x4c0b6b | 0x4c0b6e | 1 | 2 |
| 85 | 0x4c0b70 | 0x4c0b73 | 1 | 2 |
| 86 | 0x4c0b75 | 0x4c0b81 | 2 | 1 |
| 87 | 0x4c0b86 | 0x4c0b9d | 5 | 2 |
| 88 | 0x4c0b9f | 0x4c0bae | 1 | 1 |
| 89 | 0x4c031f | 0x4c0321 | 2 | 2 |
| 90 | 0x4c0327 | 0x4c032a | 1 | 2 |
| 91 | 0x4c06d7 | 0x4c06d9 | 1 | 2 |
| 92 | 0x4c06df | 0x4c06e7 | 1 | 2 |
| 93 | 0x4c06ed | 0x4c06f2 | 1 | 2 |
| 94 | 0x4c06f8 | 0x4c06fb | 1 | 2 |
| 95 | 0x4c06fd | 0x4c0700 | 1 | 2 |
| 96 | 0x4c0702 | 0x4c0705 | 1 | 2 |
| 97 | 0x4c070b | 0x4c0723 | 3 | 2 |
| 98 | 0x4c074f | 0x4c074f | 1 | 1 |
| 99 | 0x4c0725 | 0x4c074d | 1 | 1 |
| 100 | 0x4c0751 | 0x4c0762 | 2 | 2 |
| 101 | 0x4c0768 | 0x4c076a | 1 | 2 |
| 102 | 0x4c0770 | 0x4c0779 | 1 | 2 |
| 103 | 0x4c077f | 0x4c0787 | 1 | 2 |
| 104 | 0x4c078d | 0x4c078f | 2 | 2 |
| 105 | 0x4c0795 | 0x4c07cb | 1 | 1 |
| 106 | 0x4c0330 | 0x4c0332 | 1 | 2 |
| 107 | 0x4c0338 | 0x4c0347 | 1 | 2 |
| 108 | 0x4c034d | 0x4c0363 | 1 | 2 |
| 109 | 0x4c0365 | 0x4c037f | 1 | 2 |
| 110 | 0x4c0381 | 0x4c039b | 1 | 2 |
| 111 | 0x4c03bb | 0x4c03bb | 1 | 1 |
| 112 | 0x4c039d | 0x4c03b9 | 1 | 1 |
| 113 | 0x4c03bd | 0x4c03d1 | 2 | 1 |
| 114 | 0x4c03d6 | 0x4c03de | 3 | 2 |
| 115 | 0x4c03e0 | 0x4c03e7 | 1 | 1 |
| 116 | 0x4c03ec | 0x4c03f8 | 2 | 2 |
| 117 | 0x4c03fa | 0x4c03fd | 1 | 2 |
| 118 | 0x4c03ff | 0x4c0401 | 1 | 2 |
| 119 | 0x4c0403 | 0x4c0410 | 3 | 2 |
| 120 | 0x4c0416 | 0x4c0425 | 1 | 2 |
| 121 | 0x4c05b9 | 0x4c05c6 | 2 | 2 |
| 122 | 0x4c05c8 | 0x4c05d4 | 1 | 2 |
| 123 | 0x4c05d6 | 0x4c05f2 | 1 | 1 |
| 124 | 0x4c05f4 | 0x4c060c | 2 | 2 |
| 125 | 0x4c060e | 0x4c061e | 1 | 1 |
| 126 | 0x4c042b | 0x4c042f | 2 | 2 |
| 127 | 0x4c0431 | 0x4c0449 | 1 | 2 |
| 128 | 0x4c0620 | 0x4c0620 | 2 | 1 |
| 129 | 0x4c044f | 0x4c0483 | 1 | 1 |
| 130 | 0x4c0622 | 0x4c0622 | 3 | 1 |
| 131 | 0x4c0488 | 0x4c0490 | 1 | 2 |
| 132 | 0x4c0496 | 0x4c049b | 1 | 2 |
| 133 | 0x4c04a1 | 0x4c04b7 | 1 | 2 |
| 134 | 0x4c04bd | 0x4c04c4 | 1 | 2 |
| 135 | 0x4c04ca | 0x4c04d0 | 1 | 2 |
| 136 | 0x4c04d2 | 0x4c04d5 | 1 | 2 |
| 137 | 0x4c0524 | 0x4c0554 | 2 | 1 |
| 138 | 0x4c04d7 | 0x4c04e8 | 1 | 2 |
| 139 | 0x4c04ea | 0x4c04fd | 1 | 1 |
| 140 | 0x4c0500 | 0x4c051f | 2 | 1 |
| 141 | 0x4c0559 | 0x4c0571 | 1 | 2 |
| 142 | 0x4c059a | 0x4c059a | 1 | 1 |
| 143 | 0x4c0573 | 0x4c0598 | 1 | 1 |
| 144 | 0x4c059c | 0x4c05b7 | 2 | 1 |
| 145 | 0x4c0625 | 0x4c0625 | 2 | 1 |
| 146 | 0x4c062d | 0x4c0634 | 8 | 2 |
| 147 | 0x4c0636 | 0x4c063b | 1 | 2 |
| 148 | 0x4c063d | 0x4c0642 | 2 | 2 |
| 149 | 0x4c0644 | 0x4c0644 | 1 | 1 |
| 150 | 0x4c0647 | 0x4c064f | 2 | 2 |
| 151 | 0x4c0651 | 0x4c0656 | 1 | 2 |
| 152 | 0x4c0658 | 0x4c0658 | 1 | 1 |
| 153 | 0x4c065b | 0x4c0665 | 2 | 2 |
| 154 | 0x4c0667 | 0x4c0667 | 1 | 1 |
| 155 | 0x4c0669 | 0x4c0680 | 4 | 2 |
| 156 | 0x4c0686 | 0x4c068f | 1 | 2 |
| 157 | 0x4c0695 | 0x4c0697 | 1 | 2 |
| 158 | 0x4c069d | 0x4c06a6 | 1 | 2 |
| 159 | 0x4c06ac | 0x4c06bc | 1 | 2 |
| 160 | 0x4c06c2 | 0x4c06d2 | 1 | 1 |
| 161 | 0x4c02bc | 0x4c02c0 | 2 | 2 |
| 162 | 0x4c02c2 | 0x4c02cb | 1 | 2 |
| 163 | 0x4c0236 | 0x4c0238 | 2 | 2 |
| 164 | 0x4c023e | 0x4c0247 | 1 | 2 |
| 165 | 0x4c024d | 0x4c0256 | 1 | 1 |
| 166 | 0x4c02d1 | 0x4c02e3 | 4 | 1 |
| 167 | 0x4c0bb4 | 0x4c0bbb | 27 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 12 |
| `bVar4` | local | 2 |
| `cVar3` | local | 8 |
| `fStack_34` | local | 99 |
| `fStack_38` | local | 100 |
| `fStack_3c` | local | 100 |
| `fVar14` | local | 2 |
| `iStack_40` | local | 79 |
| `iStack_44` | local | 100 |
| `iVar2` | local | 2 |
| `iVar6` | local | 40 |
| `iVar7` | local | 19 |
| `iVar9` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pfVar11` | local | 3 |
| `piVar8` | local | 9 |
| `puStack_8` | local | 99 |
| `pvStack_c` | local | 99 |
| `sVar1` | local | 2 |
| `uStack_28` | local | 100 |
| `uStack_2c` | local | 100 |
| `uStack_30` | local | 100 |
| `uStack_4` | local | 104 |
| `uStack_48` | local | 100 |
| `uStack_4c` | local | 101 |
| `uStack_50` | local | 99 |
| `uStack_54` | local | 100 |
| `uVar10` | local | 3 |
| `uVar12` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4adbf0, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4bf9b0, 8) |
| call_arg | callee: (ram, 0x4b3a20, 8) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x4abca0, 8) |
| call_arg | callee: (ram, 0x4b9ff0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x6225f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x4b3fc0, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c0170["FUN_004c0170"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c0170
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004c0170 -->|"call"| FUN_005e0170_callee
    None_callee[""]
    FUN_004c0170 --->|"indirect"| None_callee
    FUN_004adbf0_callee["FUN_004adbf0"]
    FUN_004c0170 -->|"call"| FUN_004adbf0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004c0170 -->|"call"| FUN_00681740_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c0170 -->|"call"| FUN_005df8f0_callee
    FUN_004bf9b0_callee["FUN_004bf9b0"]
    FUN_004c0170 -->|"call"| FUN_004bf9b0_callee
    FUN_004b3a20_callee["FUN_004b3a20"]
    FUN_004c0170 -->|"call"| FUN_004b3a20_callee
    FUN_00602590_callee["FUN_00602590"]
    FUN_004c0170 -->|"call"| FUN_00602590_callee
    FUN_004abca0_callee["FUN_004abca0"]
    FUN_004c0170 -->|"call"| FUN_004abca0_callee
    FUN_004b9ff0_callee["FUN_004b9ff0"]
    FUN_004c0170 -->|"call"| FUN_004b9ff0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004c0170 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004c0170 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004c0170 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c0170 -->|"call"| FUN_0061a5a0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004c0170 -->|"call"| FUN_00681720_callee
    FUN_006225f0_callee["FUN_006225f0"]
    FUN_004c0170 -->|"call"| FUN_006225f0_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_004c0170 -->|"call"| FUN_005e4500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4c018d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c01db` | Yes | No |  |
| `FUN_004adbf0` | `—` | `0x4adbf0` | `0x4c01f0` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4c020e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c021d` | No | No |  |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` | `0x4c0251` | No | No |  |
| `FUN_004b3a20` | `—` | `0x4b3a20` | `0x4c0260` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x4c028b` | No | No |  |
| `FUN_004abca0` | `—` | `0x4abca0` | `0x4c02c4` | No | No |  |
| `FUN_004b9ff0` | `—` | `0x4b9ff0` | `0x4c02de` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4c035c` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4c036e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c0377` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c0383` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4c03a6` | No | No |  |
| `FUN_006225f0` | `—` | `0x6225f0` | `0x4c03b4` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x4c03cc` | No | No |  |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` | `0x4c03e7` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x4c0409` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x4c041c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c0433` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4c0472` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x4c047e` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x4c04a6` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x4c04de` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x4c04f8` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x4c0517` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x4c053a` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x4c054c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c055b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4c057f` | No | No |  |
| `FUN_00620780` | `—` | `0x620780` | `0x4c0593` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c05cc` | Yes | No |  |
| `FUN_00620660` | `—` | `0x620660` | `0x4c05ed` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c05f6` | No | No |  |
| `FUN_006202c0` | `—` | `0x6202c0` | `0x4c0619` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c0649` | Yes | No |  |
| `FUN_004adbf0` | `—` | `0x4adbf0` | `0x4c065e` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4c0679` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c0688` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c06a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c06b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c06c6` | Yes | No |  |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` | `0x4c06cd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c070d` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x4c0748` | No | No |  |
| `FUN_004b1b60` | `—` | `0x4b1b60` | `0x4c079a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4c07b9` | No | No |  |
| `FUN_004b1c10` | `—` | `0x4b1c10` | `0x4c07c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c0826` | Yes | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4c089f` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4c08b6` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x4c08e0` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x4c094e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c098b` | Yes | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x4c09ef` | No | No |  |
| `FUN_004b3a60` | `—` | `0x4b3a60` | `0x4c0a34` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c0a53` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c0a77` | No | No |  |
| `FUN_006796c0` | `—` | `0x6796c0` | `0x4c0a96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c0ab4` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c0acc` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x4c0b28` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x4c0b46` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c0b5c` | Yes | No |  |
| `FUN_00600dc0` | `—` | `0x600dc0` | `0x4c0b81` | No | No |  |
| `FUN_004add60` | `—` | `0x4add60` | `0x4c0b92` | No | No |  |
| `FUN_004b9340` | `—` | `0x4b9340` | `0x4c0ba9` | No | No |  |
| `FUN_00402307` | `—` | `0x402307` | `0x4c0bbb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3961` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c0170 | — | READ | Yes | Yes |
