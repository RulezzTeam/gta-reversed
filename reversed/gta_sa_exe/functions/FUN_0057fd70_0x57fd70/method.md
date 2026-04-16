# Function: `FUN_0057fd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57fd70` |
| **Signature** | `undefined FUN_0057fd70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x57fd70\n0x57fd7e"]
    BB1["Block 1\n0x580620\n0x580624"]
    BB2["Block 2\n0x57fd84\n0x57fd8c"]
    BB3["Block 3\n0x580620\n0x580624"]
    BB4["Block 4\n0x57fd92\n0x57fdae"]
    BB5["Block 5\n0x57fdb0\n0x57fdb8"]
    BB6["Block 6\n0x57fdba\n0x57fdc2"]
    BB7["Block 7\n0x57fdc4\n0x57fdca"]
    BB8["Block 8\n0x57fdcc\n0x57fdd2"]
    BB9["Block 9\n0x57fdd4\n0x57fdd4"]
    BB10["Block 10\n0x57fddb\n0x57fde7"]
    BB11["Block 11\n0x57fdf0\n0x57fe10"]
    BB12["Block 12\n0x57fe16\n0x57fe19"]
    BB13["Block 13\n0x57fe1f\n0x57fe79"]
    BB14["Block 14\n0x57fe7b\n0x57feb9"]
    BB15["Block 15\n0x57fee5\n0x57feec"]
    BB16["Block 16\n0x57feee\n0x57ff02"]
    BB17["Block 17\n0x57ff08\n0x57ff25"]
    BB18["Block 18\n0x57ff27\n0x57ff2f"]
    BB19["Block 19\n0x57ff31\n0x57ff37"]
    BB20["Block 20\n0x57ff39\n0x57ff3f"]
    BB21["Block 21\n0x57ff41\n0x57ff44"]
    BB22["Block 22\n0x57ff4b\n0x57ff72"]
    BB23["Block 23\n0x57ff79\n0x57ff79"]
    BB24["Block 24\n0x57febb\n0x57fec3"]
    BB25["Block 25\n0x57fec5\n0x57fed2"]
    BB26["Block 26\n0x57fed5\n0x57feda"]
    BB27["Block 27\n0x57ff83\n0x57ff8b"]
    BB28["Block 28\n0x57ff8d\n0x57ff99"]
    BB29["Block 29\n0x57ff9b\n0x57ffb3"]
    BB30["Block 30\n0x57ffb5\n0x57ffb9"]
    BB31["Block 31\n0x57ffbf\n0x57ffcd"]
    BB32["Block 32\n0x57ffd2\n0x580004"]
    BB33["Block 33\n0x580006\n0x580006"]
    BB34["Block 34\n0x580010\n0x58001b"]
    BB35["Block 35\n0x58001d\n0x58001d"]
    BB36["Block 36\n0x580023\n0x580025"]
    BB37["Block 37\n0x580027\n0x580027"]
    BB38["Block 38\n0x580031\n0x58003c"]
    BB39["Block 39\n0x58003e\n0x58003e"]
    BB40["Block 40\n0x580044\n0x580050"]
    BB41["Block 41\n0x580076\n0x58007f"]
    BB42["Block 42\n0x580081\n0x58009b"]
    BB43["Block 43\n0x5800a4\n0x5800ad"]
    BB44["Block 44\n0x5800af\n0x5800af"]
    BB45["Block 45\n0x58009d\n0x5800a2"]
    BB46["Block 46\n0x5800b4\n0x5800b4"]
    BB47["Block 47\n0x5800bb\n0x5800c0"]
    BB48["Block 48\n0x5800c2\n0x5800c9"]
    BB49["Block 49\n0x58011e\n0x580130"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch"| BB27
    BB22 -->|"branch"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB11
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 97 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57fd70 | 0x57fd7e | 0 | 2 |
| 1 | 0x580620 | 0x580624 | 1 | 0 |
| 2 | 0x57fd84 | 0x57fd8c | 1 | 2 |
| 3 | 0x580620 | 0x580624 | 1 | 0 |
| 4 | 0x57fd92 | 0x57fdae | 1 | 2 |
| 5 | 0x57fdb0 | 0x57fdb8 | 1 | 2 |
| 6 | 0x57fdba | 0x57fdc2 | 1 | 2 |
| 7 | 0x57fdc4 | 0x57fdca | 1 | 2 |
| 8 | 0x57fdcc | 0x57fdd2 | 1 | 2 |
| 9 | 0x57fdd4 | 0x57fdd4 | 2 | 1 |
| 10 | 0x57fddb | 0x57fde7 | 5 | 1 |
| 11 | 0x57fdf0 | 0x57fe10 | 2 | 2 |
| 12 | 0x57fe16 | 0x57fe19 | 1 | 2 |
| 13 | 0x57fe1f | 0x57fe79 | 1 | 2 |
| 14 | 0x57fe7b | 0x57feb9 | 1 | 2 |
| 15 | 0x57fee5 | 0x57feec | 1 | 2 |
| 16 | 0x57feee | 0x57ff02 | 1 | 1 |
| 17 | 0x57ff08 | 0x57ff25 | 2 | 2 |
| 18 | 0x57ff27 | 0x57ff2f | 1 | 2 |
| 19 | 0x57ff31 | 0x57ff37 | 1 | 2 |
| 20 | 0x57ff39 | 0x57ff3f | 1 | 2 |
| 21 | 0x57ff41 | 0x57ff44 | 2 | 1 |
| 22 | 0x57ff4b | 0x57ff72 | 4 | 2 |
| 23 | 0x57ff79 | 0x57ff79 | 1 | 1 |
| 24 | 0x57febb | 0x57fec3 | 2 | 2 |
| 25 | 0x57fec5 | 0x57fed2 | 1 | 1 |
| 26 | 0x57fed5 | 0x57feda | 4 | 2 |
| 27 | 0x57ff83 | 0x57ff8b | 3 | 2 |
| 28 | 0x57ff8d | 0x57ff99 | 1 | 2 |
| 29 | 0x57ff9b | 0x57ffb3 | 1 | 2 |
| 30 | 0x57ffb5 | 0x57ffb9 | 1 | 1 |
| 31 | 0x57ffbf | 0x57ffcd | 2 | 1 |
| 32 | 0x57ffd2 | 0x580004 | 3 | 2 |
| 33 | 0x580006 | 0x580006 | 1 | 1 |
| 34 | 0x580010 | 0x58001b | 2 | 2 |
| 35 | 0x58001d | 0x58001d | 1 | 1 |
| 36 | 0x580023 | 0x580025 | 2 | 2 |
| 37 | 0x580027 | 0x580027 | 1 | 1 |
| 38 | 0x580031 | 0x58003c | 2 | 2 |
| 39 | 0x58003e | 0x58003e | 1 | 1 |
| 40 | 0x580044 | 0x580050 | 2 | 2 |
| 41 | 0x580076 | 0x58007f | 1 | 2 |
| 42 | 0x580081 | 0x58009b | 1 | 2 |
| 43 | 0x5800a4 | 0x5800ad | 1 | 2 |
| 44 | 0x5800af | 0x5800af | 1 | 1 |
| 45 | 0x58009d | 0x5800a2 | 1 | 1 |
| 46 | 0x5800b4 | 0x5800b4 | 2 | 1 |
| 47 | 0x5800bb | 0x5800c0 | 3 | 2 |
| 48 | 0x5800c2 | 0x5800c9 | 1 | 2 |
| 49 | 0x58011e | 0x580130 | 2 | 2 |
| 50 | 0x580132 | 0x58013a | 1 | 2 |
| 51 | 0x58013c | 0x580144 | 2 | 2 |
| 52 | 0x580146 | 0x58014e | 1 | 2 |
| 53 | 0x580150 | 0x580155 | 2 | 2 |
| 54 | 0x580157 | 0x580166 | 3 | 2 |
| 55 | 0x580168 | 0x58016d | 1 | 2 |
| 56 | 0x5800cb | 0x5800dd | 1 | 2 |
| 57 | 0x5800df | 0x5800e7 | 1 | 2 |
| 58 | 0x5800e9 | 0x5800f1 | 2 | 2 |
| 59 | 0x5800f3 | 0x5800fb | 1 | 2 |
| 60 | 0x5800fd | 0x580102 | 2 | 2 |
| 61 | 0x580104 | 0x580113 | 3 | 2 |
| 62 | 0x580115 | 0x58011a | 1 | 2 |
| 63 | 0x58016f | 0x580176 | 4 | 1 |
| 64 | 0x58017b | 0x58018c | 5 | 2 |
| 65 | 0x58018e | 0x580195 | 1 | 2 |
| 66 | 0x580197 | 0x5801a0 | 1 | 2 |
| 67 | 0x5801a2 | 0x5801a9 | 1 | 2 |
| 68 | 0x5801ce | 0x5801d6 | 1 | 2 |
| 69 | 0x5801ab | 0x5801ca | 1 | 2 |
| 70 | 0x5801d8 | 0x5801d8 | 2 | 1 |
| 71 | 0x5801dd | 0x5801ef | 6 | 2 |
| 72 | 0x5801f1 | 0x580206 | 1 | 3 |
| 73 | 0x580211 | 0x580211 | 1 | 1 |
| 74 | 0x58020d | 0x58020f | 1 | 1 |
| 75 | 0x580213 | 0x580215 | 2 | 1 |
| 76 | 0x58021a | 0x58022b | 3 | 2 |
| 77 | 0x58022d | 0x580234 | 1 | 2 |
| 78 | 0x58023a | 0x58024c | 2 | 2 |
| 79 | 0x58024e | 0x580256 | 1 | 2 |
| 80 | 0x58025c | 0x58026e | 2 | 2 |
| 81 | 0x580270 | 0x580278 | 1 | 2 |
| 82 | 0x58027e | 0x58028d | 2 | 2 |
| 83 | 0x58028f | 0x580294 | 1 | 2 |
| 84 | 0x580296 | 0x5802a9 | 2 | 2 |
| 85 | 0x5802ab | 0x5802be | 1 | 2 |
| 86 | 0x5802c0 | 0x5802d3 | 1 | 2 |
| 87 | 0x5802d5 | 0x5802e8 | 1 | 2 |
| 88 | 0x5802ea | 0x5802fd | 1 | 2 |
| 89 | 0x5802ff | 0x580329 | 9 | 3 |
| 90 | 0x580330 | 0x580339 | 1 | 1 |
| 91 | 0x58033b | 0x580342 | 1 | 1 |
| 92 | 0x580344 | 0x580349 | 2 | 1 |
| 93 | 0x58034e | 0x58035d | 3 | 2 |
| 94 | 0x58035f | 0x580364 | 1 | 2 |
| 95 | 0x580366 | 0x580378 | 2 | 2 |
| 96 | 0x58037a | 0x580382 | 1 | 2 |
| 97 | 0x580384 | 0x58038c | 2 | 2 |
| 98 | 0x58038e | 0x580390 | 1 | 2 |
| 99 | 0x580392 | 0x580394 | 1 | 2 |
| 100 | 0x580396 | 0x580398 | 1 | 2 |
| 101 | 0x58039a | 0x58039c | 1 | 2 |
| 102 | 0x58039e | 0x5803a0 | 1 | 2 |
| 103 | 0x5803a2 | 0x5803a4 | 1 | 2 |
| 104 | 0x5803a6 | 0x5803ad | 1 | 1 |
| 105 | 0x5803b2 | 0x5803b8 | 10 | 2 |
| 106 | 0x5803ba | 0x5803c0 | 1 | 2 |
| 107 | 0x5803c2 | 0x5803c8 | 1 | 2 |
| 108 | 0x5803ca | 0x5803ca | 3 | 1 |
| 109 | 0x580052 | 0x58005a | 1 | 2 |
| 110 | 0x580060 | 0x580071 | 1 | 1 |
| 111 | 0x5803cf | 0x5803e1 | 4 | 2 |
| 112 | 0x5803e7 | 0x580402 | 1 | 2 |
| 113 | 0x580408 | 0x580417 | 1 | 2 |
| 114 | 0x5804bd | 0x5804d2 | 3 | 2 |
| 115 | 0x5804d4 | 0x5804fe | 1 | 2 |
| 116 | 0x580505 | 0x580505 | 1 | 1 |
| 117 | 0x58050a | 0x58050a | 2 | 1 |
| 118 | 0x58041d | 0x58042f | 1 | 2 |
| 119 | 0x580431 | 0x58044c | 1 | 2 |
| 120 | 0x58044e | 0x58045d | 1 | 2 |
| 121 | 0x580463 | 0x580479 | 3 | 2 |
| 122 | 0x58047f | 0x5804a9 | 1 | 2 |
| 123 | 0x5804b0 | 0x5804b0 | 1 | 1 |
| 124 | 0x5804b5 | 0x5804bb | 2 | 1 |
| 125 | 0x580510 | 0x580523 | 5 | 2 |
| 126 | 0x580525 | 0x58052c | 1 | 2 |
| 127 | 0x58053e | 0x58054f | 2 | 2 |
| 128 | 0x580551 | 0x580558 | 1 | 2 |
| 129 | 0x58055a | 0x580561 | 1 | 2 |
| 130 | 0x580563 | 0x580563 | 1 | 1 |
| 131 | 0x58052e | 0x580535 | 1 | 2 |
| 132 | 0x580537 | 0x58053c | 1 | 1 |
| 133 | 0x580568 | 0x580571 | 6 | 2 |
| 134 | 0x580581 | 0x58058a | 1 | 2 |
| 135 | 0x58058c | 0x580598 | 1 | 1 |
| 136 | 0x58059a | 0x5805a0 | 1 | 2 |
| 137 | 0x580573 | 0x58057f | 1 | 1 |
| 138 | 0x5805a2 | 0x5805aa | 3 | 2 |
| 139 | 0x5805ac | 0x5805ae | 1 | 2 |
| 140 | 0x5805b0 | 0x5805b2 | 1 | 2 |
| 141 | 0x5805b4 | 0x5805b6 | 1 | 2 |
| 142 | 0x5805b8 | 0x5805ba | 1 | 2 |
| 143 | 0x5805bc | 0x5805be | 1 | 2 |
| 144 | 0x5805c0 | 0x5805e6 | 6 | 2 |
| 145 | 0x5805ed | 0x5805fb | 1 | 1 |
| 146 | 0x580600 | 0x580624 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 12 |
| `cVar6` | local | 16 |
| `fStack_4` | local | 78 |
| `fVar8` | local | 3 |
| `iVar5` | local | 11 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar3` | local | 2 |
| `uStack_10` | local | 78 |
| `uStack_14` | local | 78 |
| `uStack_8` | local | 77 |
| `uStack_c` | local | 77 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a0e0, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x57ef50, 8) |
| call_arg | callee: (ram, 0x573e70, 8) |
| call_arg | callee: (ram, 0x5773d0, 8) |
| call_arg | callee: (ram, 0x5738b0, 8) |
| call_arg | callee: (ram, 0x573840, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057fd70["FUN_0057fd70"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_0057fd70
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057fd70 -->|"call"| FUN_006a0050_callee
    thunk_FUN_004016b9_callee["thunk_FUN_004016b9"]
    FUN_0057fd70 -->|"call"| thunk_FUN_004016b9_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057fd70 -->|"call"| FUN_00573410_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057fd70 -->|"call"| FUN_00573410_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057fd70 -->|"call"| FUN_00506ea0_callee
    FUN_0057ef50_callee["FUN_0057ef50"]
    FUN_0057fd70 -->|"call"| FUN_0057ef50_callee
    thunk_FUN_004022f1_callee["thunk_FUN_004022f1"]
    FUN_0057fd70 -->|"call"| thunk_FUN_004022f1_callee
    FUN_005773d0_callee["FUN_005773d0"]
    FUN_0057fd70 -->|"call"| FUN_005773d0_callee
    FUN_005738b0_callee["FUN_005738b0"]
    FUN_0057fd70 -->|"call"| FUN_005738b0_callee
    FUN_00573840_callee["FUN_00573840"]
    FUN_0057fd70 -->|"call"| FUN_00573840_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057fd70 -->|"call"| FUN_00573410_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057fd70 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57fe2f` | No | No |  |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x57fe35` | No | Yes | FUN_004016b9 |
| `FUN_00573410` | `—` | `0x573410` | `0x57fe6b` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57feab` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57ffcd` | No | No |  |
| `FUN_0057ef50` | `—` | `0x57ef50` | `0x58006c` | No | No |  |
| `thunk_FUN_004022f1` | `—` | `0x573e70` | `0x580078` | No | Yes | FUN_004022f1 |
| `FUN_005773d0` | `—` | `0x5773d0` | `0x58008d` | No | No |  |
| `FUN_005738b0` | `—` | `0x5738b0` | `0x580094` | No | No |  |
| `FUN_00573840` | `—` | `0x573840` | `0x5800a6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5800cd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580106` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580120` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580159` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58017d` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x5801bc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5801e5` | No | No |  |
| `FUN_00573440` | `—` | `0x573440` | `0x580215` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58021c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58023c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58025e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580280` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580298` | No | No |  |
| `thunk_FUN_015667a0` | `—` | `0x4410e0` | `0x5802a2` | No | Yes | FUN_015667a0 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5802ad` | No | No |  |
| `FUN_005409b0` | `—` | `0x5409b0` | `0x5802b7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5802c2` | No | No |  |
| `FUN_005409e0` | `—` | `0x5409e0` | `0x5802cc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5802d7` | No | No |  |
| `FUN_0057c400` | `—` | `0x57c400` | `0x5802e1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5802ec` | No | No |  |
| `FUN_0057c420` | `—` | `0x57c420` | `0x5802f6` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x580349` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580350` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580368` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5803d1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5803e9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5803f0` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x5803fa` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58040a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58041f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580433` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58043a` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x580444` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580450` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580512` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580540` | No | No |  |
| `FUN_00573990` | `—` | `0x573990` | `0x58056a` | No | No |  |
| `FUN_00573920` | `—` | `0x573920` | `0x580583` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x5805fb` | No | No |  |
| `FUN_0057b480` | `—` | `0x57b480` | `0x58061b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57b457` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
