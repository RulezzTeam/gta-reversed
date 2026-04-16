# Function: `FUN_0063e040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e040` |
| **Signature** | `undefined FUN_0063e040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 118 | **Edges:** 208

```mermaid
flowchart TD
    BB0["Block 0\n0x63e040\n0x63e06c"]
    BB1["Block 1\n0x63e4b1\n0x63e4b6"]
    BB2["Block 2\n0x63e64b\n0x63e650"]
    BB3["Block 3\n0x63e8c7\n0x63e8cd"]
    BB4["Block 4\n0x63e8cf\n0x63e8d6"]
    BB5["Block 5\n0x63e8d8\n0x63e8df"]
    BB6["Block 6\n0x63e8e1\n0x63e900"]
    BB7["Block 7\n0x63e903\n0x63e91b"]
    BB8["Block 8\n0x63e91d\n0x63e93f"]
    BB9["Block 9\n0x63e656\n0x63e659"]
    BB10["Block 10\n0x63e65f\n0x63e664"]
    BB11["Block 11\n0x63e66a\n0x63e674"]
    BB12["Block 12\n0x63e67a\n0x63e683"]
    BB13["Block 13\n0x63e685\n0x63e689"]
    BB14["Block 14\n0x63e68b\n0x63e694"]
    BB15["Block 15\n0x63e696\n0x63e69b"]
    BB16["Block 16\n0x63e69d\n0x63e6a5"]
    BB17["Block 17\n0x63e6a8\n0x63e6b1"]
    BB18["Block 18\n0x63e6b3\n0x63e6b8"]
    BB19["Block 19\n0x63e6ba\n0x63e6c1"]
    BB20["Block 20\n0x63e6c3\n0x63e6c8"]
    BB21["Block 21\n0x63e6ca\n0x63e6cc"]
    BB22["Block 22\n0x63e6ce\n0x63e6d3"]
    BB23["Block 23\n0x63e6d5\n0x63e709"]
    BB24["Block 24\n0x63e70e\n0x63e717"]
    BB25["Block 25\n0x63e71d\n0x63e722"]
    BB26["Block 26\n0x63e724\n0x63e726"]
    BB27["Block 27\n0x63e728\n0x63e735"]
    BB28["Block 28\n0x63e737\n0x63e742"]
    BB29["Block 29\n0x63e744\n0x63e75c"]
    BB30["Block 30\n0x63e767\n0x63e767"]
    BB31["Block 31\n0x63e75e\n0x63e765"]
    BB32["Block 32\n0x63e769\n0x63e79d"]
    BB33["Block 33\n0x63e7a2\n0x63e7ab"]
    BB34["Block 34\n0x63e7ad\n0x63e7b6"]
    BB35["Block 35\n0x63e7b8\n0x63e7bd"]
    BB36["Block 36\n0x63e7bf\n0x63e7c7"]
    BB37["Block 37\n0x63e7c9\n0x63e7cd"]
    BB38["Block 38\n0x63e7f6\n0x63e7ff"]
    BB39["Block 39\n0x63e805\n0x63e80e"]
    BB40["Block 40\n0x63e814\n0x63e819"]
    BB41["Block 41\n0x63e81f\n0x63e82d"]
    BB42["Block 42\n0x63e833\n0x63e841"]
    BB43["Block 43\n0x63e7cf\n0x63e7dd"]
    BB44["Block 44\n0x63e7e3\n0x63e7f1"]
    BB45["Block 45\n0x63e846\n0x63e866"]
    BB46["Block 46\n0x63e868\n0x63e86b"]
    BB47["Block 47\n0x63e86d\n0x63e893"]
    BB48["Block 48\n0x63e897\n0x63e8af"]
    BB49["Block 49\n0x63e8b5\n0x63e8c5"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB45
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 68 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e040 | 0x63e06c | 0 | 2 |
| 1 | 0x63e4b1 | 0x63e4b6 | 1 | 2 |
| 2 | 0x63e64b | 0x63e650 | 1 | 2 |
| 3 | 0x63e8c7 | 0x63e8cd | 1 | 2 |
| 4 | 0x63e8cf | 0x63e8d6 | 1 | 2 |
| 5 | 0x63e8d8 | 0x63e8df | 1 | 2 |
| 6 | 0x63e8e1 | 0x63e900 | 1 | 1 |
| 7 | 0x63e903 | 0x63e91b | 4 | 2 |
| 8 | 0x63e91d | 0x63e93f | 1 | 1 |
| 9 | 0x63e656 | 0x63e659 | 1 | 2 |
| 10 | 0x63e65f | 0x63e664 | 1 | 2 |
| 11 | 0x63e66a | 0x63e674 | 1 | 2 |
| 12 | 0x63e67a | 0x63e683 | 1 | 2 |
| 13 | 0x63e685 | 0x63e689 | 1 | 2 |
| 14 | 0x63e68b | 0x63e694 | 1 | 2 |
| 15 | 0x63e696 | 0x63e69b | 1 | 2 |
| 16 | 0x63e69d | 0x63e6a5 | 1 | 1 |
| 17 | 0x63e6a8 | 0x63e6b1 | 5 | 2 |
| 18 | 0x63e6b3 | 0x63e6b8 | 1 | 2 |
| 19 | 0x63e6ba | 0x63e6c1 | 1 | 2 |
| 20 | 0x63e6c3 | 0x63e6c8 | 1 | 2 |
| 21 | 0x63e6ca | 0x63e6cc | 1 | 2 |
| 22 | 0x63e6ce | 0x63e6d3 | 1 | 2 |
| 23 | 0x63e6d5 | 0x63e709 | 1 | 1 |
| 24 | 0x63e70e | 0x63e717 | 7 | 2 |
| 25 | 0x63e71d | 0x63e722 | 1 | 2 |
| 26 | 0x63e724 | 0x63e726 | 1 | 2 |
| 27 | 0x63e728 | 0x63e735 | 1 | 2 |
| 28 | 0x63e737 | 0x63e742 | 1 | 2 |
| 29 | 0x63e744 | 0x63e75c | 1 | 2 |
| 30 | 0x63e767 | 0x63e767 | 1 | 1 |
| 31 | 0x63e75e | 0x63e765 | 1 | 1 |
| 32 | 0x63e769 | 0x63e79d | 2 | 1 |
| 33 | 0x63e7a2 | 0x63e7ab | 6 | 2 |
| 34 | 0x63e7ad | 0x63e7b6 | 1 | 2 |
| 35 | 0x63e7b8 | 0x63e7bd | 1 | 2 |
| 36 | 0x63e7bf | 0x63e7c7 | 1 | 2 |
| 37 | 0x63e7c9 | 0x63e7cd | 1 | 2 |
| 38 | 0x63e7f6 | 0x63e7ff | 5 | 2 |
| 39 | 0x63e805 | 0x63e80e | 1 | 2 |
| 40 | 0x63e814 | 0x63e819 | 1 | 2 |
| 41 | 0x63e81f | 0x63e82d | 1 | 2 |
| 42 | 0x63e833 | 0x63e841 | 1 | 1 |
| 43 | 0x63e7cf | 0x63e7dd | 1 | 2 |
| 44 | 0x63e7e3 | 0x63e7f1 | 1 | 1 |
| 45 | 0x63e846 | 0x63e866 | 1 | 2 |
| 46 | 0x63e868 | 0x63e86b | 1 | 2 |
| 47 | 0x63e86d | 0x63e893 | 1 | 1 |
| 48 | 0x63e897 | 0x63e8af | 3 | 2 |
| 49 | 0x63e8b5 | 0x63e8c5 | 1 | 1 |
| 50 | 0x63e4bc | 0x63e4bc | 1 | 2 |
| 51 | 0x63e617 | 0x63e62f | 1 | 2 |
| 52 | 0x63e635 | 0x63e646 | 1 | 1 |
| 53 | 0x63e4c2 | 0x63e4d0 | 1 | 7 |
| 54 | 0x63e579 | 0x63e591 | 1 | 2 |
| 55 | 0x63e597 | 0x63e5a6 | 1 | 1 |
| 56 | 0x63e5ab | 0x63e5c3 | 1 | 2 |
| 57 | 0x63e5c9 | 0x63e5dc | 1 | 1 |
| 58 | 0x63e4d7 | 0x63e4ef | 1 | 2 |
| 59 | 0x63e4f5 | 0x63e508 | 1 | 1 |
| 60 | 0x63e543 | 0x63e55b | 1 | 2 |
| 61 | 0x63e561 | 0x63e574 | 1 | 1 |
| 62 | 0x63e50d | 0x63e525 | 1 | 2 |
| 63 | 0x63e52b | 0x63e53e | 1 | 1 |
| 64 | 0x63e5e1 | 0x63e5f9 | 1 | 2 |
| 65 | 0x63e5ff | 0x63e612 | 1 | 1 |
| 66 | 0x63e072 | 0x63e072 | 1 | 2 |
| 67 | 0x63e47b | 0x63e493 | 1 | 2 |
| 68 | 0x63e499 | 0x63e4ac | 1 | 1 |
| 69 | 0x63e078 | 0x63e07d | 1 | 2 |
| 70 | 0x63e31e | 0x63e32c | 1 | 6 |
| 71 | 0x63e445 | 0x63e45d | 1 | 2 |
| 72 | 0x63e463 | 0x63e476 | 1 | 1 |
| 73 | 0x63e40f | 0x63e427 | 1 | 2 |
| 74 | 0x63e42d | 0x63e440 | 1 | 1 |
| 75 | 0x63e3cb | 0x63e3e3 | 1 | 2 |
| 76 | 0x63e3e9 | 0x63e40a | 1 | 1 |
| 77 | 0x63e391 | 0x63e3a9 | 1 | 2 |
| 78 | 0x63e3af | 0x63e3c6 | 1 | 1 |
| 79 | 0x63e333 | 0x63e34b | 1 | 2 |
| 80 | 0x63e351 | 0x63e38c | 1 | 1 |
| 81 | 0x63e083 | 0x63e083 | 1 | 2 |
| 82 | 0x63e2f2 | 0x63e306 | 1 | 2 |
| 83 | 0x63e30c | 0x63e319 | 1 | 1 |
| 84 | 0x63e089 | 0x63e08e | 1 | 2 |
| 85 | 0x63e27a | 0x63e27f | 1 | 2 |
| 86 | 0x63e2b8 | 0x63e2d0 | 1 | 2 |
| 87 | 0x63e2d6 | 0x63e2ed | 1 | 1 |
| 88 | 0x63e281 | 0x63e284 | 1 | 2 |
| 89 | 0x63e28a | 0x63e2a2 | 1 | 2 |
| 90 | 0x63e2a8 | 0x63e2b3 | 1 | 1 |
| 91 | 0x63e094 | 0x63e094 | 1 | 2 |
| 92 | 0x63e102 | 0x63e108 | 1 | 2 |
| 93 | 0x63e10a | 0x63e10d | 1 | 2 |
| 94 | 0x63e13a | 0x63e152 | 2 | 2 |
| 95 | 0x63e154 | 0x63e163 | 1 | 1 |
| 96 | 0x63e10f | 0x63e127 | 1 | 2 |
| 97 | 0x63e129 | 0x63e138 | 1 | 1 |
| 98 | 0x63e167 | 0x63e183 | 4 | 2 |
| 99 | 0x63e185 | 0x63e19c | 1 | 1 |
| 100 | 0x63e1a1 | 0x63e1a3 | 2 | 2 |
| 101 | 0x63e1a5 | 0x63e1ae | 1 | 2 |
| 102 | 0x63e1b0 | 0x63e1b0 | 1 | 1 |
| 103 | 0x63e1b4 | 0x63e1b9 | 3 | 2 |
| 104 | 0x63e1bb | 0x63e1c6 | 1 | 1 |
| 105 | 0x63e1c9 | 0x63e1ce | 2 | 2 |
| 106 | 0x63e1d4 | 0x63e20c | 1 | 2 |
| 107 | 0x63e212 | 0x63e21b | 1 | 2 |
| 108 | 0x63e221 | 0x63e232 | 1 | 2 |
| 109 | 0x63e234 | 0x63e249 | 1 | 2 |
| 110 | 0x63e24f | 0x63e275 | 2 | 1 |
| 111 | 0x63e096 | 0x63e09b | 1 | 2 |
| 112 | 0x63e0d8 | 0x63e0f0 | 1 | 2 |
| 113 | 0x63e0f6 | 0x63e0fd | 1 | 1 |
| 114 | 0x63e09d | 0x63e0a0 | 1 | 2 |
| 115 | 0x63e0a6 | 0x63e0be | 1 | 2 |
| 116 | 0x63e0c4 | 0x63e0d3 | 1 | 1 |
| 117 | 0x63e947 | 0x63e954 | 58 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `fStack_2c` | local | 89 |
| `fStack_30` | local | 89 |
| `fStack_34` | local | 89 |
| `iVar3` | local | 31 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 3 |
| `puStack_8` | local | 86 |
| `pvStack_c` | local | 86 |
| `uStack_4` | local | 113 |
| `uVar2` | local | 2 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463540, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56da80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6479b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d3040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c2250, 8) |
| call_arg | callee: (ram, 0x6c21e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b5e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x645780, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0063e040["FUN_0063e040"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_0063e040
    FUN_00640530_caller["FUN_00640530"]
    FUN_00640530_caller --> FUN_0063e040
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0063e040
    FUN_00643d00_caller["FUN_00643d00"]
    FUN_00643d00_caller --> FUN_0063e040
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063e040 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0063e040 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063e040 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156ae30_callee["thunk_FUN_0156ae30"]
    FUN_0063e040 -->|"call"| thunk_FUN_0156ae30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063e040 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_0063e040 -->|"call"| FUN_006786c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0063e040 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_0063e040 -->|"call"| FUN_006786c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0063e040 -->|"call"| FUN_0056e210_callee
    FUN_0056da80_callee["FUN_0056da80"]
    FUN_0063e040 -->|"call"| FUN_0056da80_callee
    FUN_006479b0_callee["FUN_006479b0"]
    FUN_0063e040 -->|"call"| FUN_006479b0_callee
    FUN_006d3040_callee["FUN_006d3040"]
    FUN_0063e040 -->|"call"| FUN_006d3040_callee
    None_callee[""]
    FUN_0063e040 --->|"indirect"| None_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0063e040 -->|"call"| FUN_006c2250_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0063e040 -->|"call"| FUN_006c2250_callee
    FUN_006c2250_callee["FUN_006c2250"]
    FUN_0063e040 -->|"call"| FUN_006c2250_callee
    FUN_006c21e0_callee["FUN_006c21e0"]
    FUN_0063e040 -->|"call"| FUN_006c21e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_00640530` | `—` | `0x640530` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00643d00` | `—` | `0x643d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e0a8` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x63e0ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e0da` | No | No |  |
| `thunk_FUN_0156ae30` | `—` | `0x463540` | `0x63e0f8` | No | Yes | FUN_0156ae30 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e111` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x63e133` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e13c` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x63e15e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x63e175` | No | No |  |
| `FUN_0056da80` | `—` | `0x56da80` | `0x63e19c` | No | No |  |
| `FUN_006479b0` | `—` | `0x6479b0` | `0x63e1c1` | No | No |  |
| `FUN_006d3040` | `—` | `0x6d3040` | `0x63e1f2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63e204` | Yes | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x63e22b` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x63e241` | No | No |  |
| `FUN_006c2250` | `—` | `0x6c2250` | `0x63e25c` | No | No |  |
| `FUN_006c21e0` | `—` | `0x6c21e0` | `0x63e270` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e28c` | No | No |  |
| `FUN_0063b5e0` | `—` | `0x63b5e0` | `0x63e2ae` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e2ba` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x63e2e8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e2f4` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x63e314` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e335` | No | No |  |
| `FUN_00645780` | `—` | `0x645780` | `0x63e387` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e393` | No | No |  |
| `FUN_00645b40` | `—` | `0x645b40` | `0x63e3c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e3cd` | No | No |  |
| `FUN_00645e50` | `—` | `0x645e50` | `0x63e405` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e411` | No | No |  |
| `FUN_00646070` | `—` | `0x646070` | `0x63e43b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e447` | No | No |  |
| `FUN_006461b0` | `—` | `0x6461b0` | `0x63e471` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e47d` | No | No |  |
| `FUN_00646300` | `—` | `0x646300` | `0x63e4a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e4d9` | No | No |  |
| `FUN_00646b70` | `—` | `0x646b70` | `0x63e503` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e50f` | No | No |  |
| `FUN_00646690` | `—` | `0x646690` | `0x63e539` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e545` | No | No |  |
| `FUN_00646810` | `—` | `0x646810` | `0x63e56f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e57b` | No | No |  |
| `FUN_006470e0` | `—` | `0x6470e0` | `0x63e5a1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e5ad` | No | No |  |
| `FUN_00646fe0` | `—` | `0x646fe0` | `0x63e5d7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e5e3` | No | No |  |
| `FUN_006464f0` | `—` | `0x6464f0` | `0x63e60d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e619` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x63e641` | No | No |  |
| `FUN_006479b0` | `—` | `0x6479b0` | `0x63e6a0` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63e6aa` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x63e6ba` | No | No |  |
| `FUN_004b1740` | `—` | `0x4b1740` | `0x63e6de` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x63e6f1` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x63e6f8` | No | No |  |
| `FUN_004b17f0` | `—` | `0x4b17f0` | `0x63e709` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x63e729` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x63e73b` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x63e746` | No | No |  |
| `FUN_0063a110` | `—` | `0x63a110` | `0x63e760` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x63e777` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x63e78c` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x63e79d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63e7a4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x63e7e6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63e7f8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x63e836` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e899` | No | No |  |
| `FUN_00649450` | `—` | `0x649450` | `0x63e8c0` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x63e8cf` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x63e8f5` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x63e8fb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63e905` | No | No |  |
| `FUN_00647fe0` | `—` | `0x647fe0` | `0x63e93a` | No | No |  |
| `FUN_004017ee` | `—` | `0x4017ee` | `0x63e954` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fb95` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fcf9` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fe9b` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ff47` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64010d` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640132` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64056b` | FUN_00640530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e07` | FUN_00643d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643bc9` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643c44` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ed89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f2a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f2fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f338` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f35e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f386` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f4c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f626` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f64a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f66e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f880` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f8af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
