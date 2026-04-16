# Function: `FUN_0060a9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a9c0` |
| **Signature** | `undefined FUN_0060a9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 142 | **Edges:** 228

```mermaid
flowchart TD
    BB0["Block 0\n0x60a9c0\n0x60aa6d"]
    BB1["Block 1\n0x60aa6f\n0x60aa75"]
    BB2["Block 2\n0x60aa77\n0x60aa7b"]
    BB3["Block 3\n0x60aa80\n0x60aa82"]
    BB4["Block 4\n0x60aa84\n0x60aa88"]
    BB5["Block 5\n0x60aa8d\n0x60aa93"]
    BB6["Block 6\n0x60aa95\n0x60aa9e"]
    BB7["Block 7\n0x60aaa2\n0x60aaa9"]
    BB8["Block 8\n0x60aaaf\n0x60aab6"]
    BB9["Block 9\n0x60aab8\n0x60aabc"]
    BB10["Block 10\n0x60aabe\n0x60aac0"]
    BB11["Block 11\n0x60aac2\n0x60aac6"]
    BB12["Block 12\n0x60aac8\n0x60aad4"]
    BB13["Block 13\n0x60aada\n0x60aade"]
    BB14["Block 14\n0x60aae4\n0x60aaf4"]
    BB15["Block 15\n0x60aafa\n0x60aafe"]
    BB16["Block 16\n0x60ab03\n0x60ab05"]
    BB17["Block 17\n0x60ab07\n0x60ab15"]
    BB18["Block 18\n0x60ab17\n0x60ab19"]
    BB19["Block 19\n0x60ab1b\n0x60ab29"]
    BB20["Block 20\n0x60ab2b\n0x60ab2d"]
    BB21["Block 21\n0x60ab3f\n0x60ab41"]
    BB22["Block 22\n0x60ab43\n0x60ab4a"]
    BB23["Block 23\n0x60ab2f\n0x60ab3d"]
    BB24["Block 24\n0x60ab51\n0x60ab5e"]
    BB25["Block 25\n0x60ab60\n0x60ab77"]
    BB26["Block 26\n0x60ab7a\n0x60ab88"]
    BB27["Block 27\n0x60ab8d\n0x60aba1"]
    BB28["Block 28\n0x60aba7\n0x60aba9"]
    BB29["Block 29\n0x60aeaf\n0x60aeb5"]
    BB30["Block 30\n0x60aebb\n0x60aec1"]
    BB31["Block 31\n0x60aede\n0x60aee1"]
    BB32["Block 32\n0x60aec3\n0x60aedc"]
    BB33["Block 33\n0x60aee8\n0x60aeee"]
    BB34["Block 34\n0x60aef0\n0x60aef4"]
    BB35["Block 35\n0x60aef9\n0x60aefb"]
    BB36["Block 36\n0x60aefd\n0x60af01"]
    BB37["Block 37\n0x60af06\n0x60af16"]
    BB38["Block 38\n0x60af18\n0x60af18"]
    BB39["Block 39\n0x60af1f\n0x60af25"]
    BB40["Block 40\n0x60af27\n0x60af2d"]
    BB41["Block 41\n0x60af2f\n0x60af3b"]
    BB42["Block 42\n0x60af45\n0x60af47"]
    BB43["Block 43\n0x60af49\n0x60af58"]
    BB44["Block 44\n0x60af5c\n0x60af5e"]
    BB45["Block 45\n0x60af60\n0x60af6f"]
    BB46["Block 46\n0x60af73\n0x60af79"]
    BB47["Block 47\n0x60af7b\n0x60af83"]
    BB48["Block 48\n0x60af87\n0x60af8d"]
    BB49["Block 49\n0x60af8f\n0x60af97"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 92 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a9c0 | 0x60aa6d | 0 | 2 |
| 1 | 0x60aa6f | 0x60aa75 | 1 | 2 |
| 2 | 0x60aa77 | 0x60aa7b | 1 | 1 |
| 3 | 0x60aa80 | 0x60aa82 | 2 | 2 |
| 4 | 0x60aa84 | 0x60aa88 | 1 | 1 |
| 5 | 0x60aa8d | 0x60aa93 | 2 | 2 |
| 6 | 0x60aa95 | 0x60aa9e | 1 | 1 |
| 7 | 0x60aaa2 | 0x60aaa9 | 2 | 1 |
| 8 | 0x60aaaf | 0x60aab6 | 2 | 2 |
| 9 | 0x60aab8 | 0x60aabc | 1 | 2 |
| 10 | 0x60aabe | 0x60aac0 | 2 | 2 |
| 11 | 0x60aac2 | 0x60aac6 | 1 | 2 |
| 12 | 0x60aac8 | 0x60aad4 | 2 | 2 |
| 13 | 0x60aada | 0x60aade | 1 | 2 |
| 14 | 0x60aae4 | 0x60aaf4 | 1 | 2 |
| 15 | 0x60aafa | 0x60aafe | 1 | 1 |
| 16 | 0x60ab03 | 0x60ab05 | 2 | 2 |
| 17 | 0x60ab07 | 0x60ab15 | 1 | 2 |
| 18 | 0x60ab17 | 0x60ab19 | 2 | 2 |
| 19 | 0x60ab1b | 0x60ab29 | 1 | 2 |
| 20 | 0x60ab2b | 0x60ab2d | 2 | 2 |
| 21 | 0x60ab3f | 0x60ab41 | 1 | 2 |
| 22 | 0x60ab43 | 0x60ab4a | 1 | 1 |
| 23 | 0x60ab2f | 0x60ab3d | 1 | 1 |
| 24 | 0x60ab51 | 0x60ab5e | 3 | 2 |
| 25 | 0x60ab60 | 0x60ab77 | 1 | 1 |
| 26 | 0x60ab7a | 0x60ab88 | 2 | 1 |
| 27 | 0x60ab8d | 0x60aba1 | 2 | 2 |
| 28 | 0x60aba7 | 0x60aba9 | 1 | 2 |
| 29 | 0x60aeaf | 0x60aeb5 | 2 | 2 |
| 30 | 0x60aebb | 0x60aec1 | 1 | 2 |
| 31 | 0x60aede | 0x60aee1 | 1 | 1 |
| 32 | 0x60aec3 | 0x60aedc | 1 | 1 |
| 33 | 0x60aee8 | 0x60aeee | 2 | 2 |
| 34 | 0x60aef0 | 0x60aef4 | 1 | 1 |
| 35 | 0x60aef9 | 0x60aefb | 2 | 2 |
| 36 | 0x60aefd | 0x60af01 | 1 | 1 |
| 37 | 0x60af06 | 0x60af16 | 2 | 2 |
| 38 | 0x60af18 | 0x60af18 | 1 | 1 |
| 39 | 0x60af1f | 0x60af25 | 2 | 2 |
| 40 | 0x60af27 | 0x60af2d | 1 | 1 |
| 41 | 0x60af2f | 0x60af3b | 2 | 1 |
| 42 | 0x60af45 | 0x60af47 | 2 | 2 |
| 43 | 0x60af49 | 0x60af58 | 1 | 1 |
| 44 | 0x60af5c | 0x60af5e | 2 | 2 |
| 45 | 0x60af60 | 0x60af6f | 1 | 1 |
| 46 | 0x60af73 | 0x60af79 | 2 | 2 |
| 47 | 0x60af7b | 0x60af83 | 1 | 1 |
| 48 | 0x60af87 | 0x60af8d | 2 | 2 |
| 49 | 0x60af8f | 0x60af97 | 1 | 1 |
| 50 | 0x60af9b | 0x60afa1 | 2 | 2 |
| 51 | 0x60afa3 | 0x60afc0 | 1 | 1 |
| 52 | 0x60afc7 | 0x60afc9 | 2 | 2 |
| 53 | 0x60afcb | 0x60afe6 | 1 | 1 |
| 54 | 0x60afed | 0x60aff3 | 2 | 2 |
| 55 | 0x60aff5 | 0x60aff9 | 1 | 2 |
| 56 | 0x60affb | 0x60b00e | 1 | 2 |
| 57 | 0x60b010 | 0x60b02e | 2 | 1 |
| 58 | 0x60b036 | 0x60b045 | 3 | 2 |
| 59 | 0x60b047 | 0x60b04b | 1 | 2 |
| 60 | 0x60b04d | 0x60b04d | 1 | 1 |
| 61 | 0x60b057 | 0x60b059 | 3 | 2 |
| 62 | 0x60b05f | 0x60b065 | 1 | 2 |
| 63 | 0x60b067 | 0x60b07b | 1 | 2 |
| 64 | 0x60b081 | 0x60b08f | 2 | 2 |
| 65 | 0x60b0a1 | 0x60b0af | 1 | 2 |
| 66 | 0x60b0b1 | 0x60b0bf | 1 | 2 |
| 67 | 0x60b0ee | 0x60b102 | 2 | 2 |
| 68 | 0x60b1a3 | 0x60b1b1 | 1 | 2 |
| 69 | 0x60b1b3 | 0x60b1be | 1 | 1 |
| 70 | 0x60b108 | 0x60b11c | 1 | 2 |
| 71 | 0x60b145 | 0x60b169 | 1 | 1 |
| 72 | 0x60b11e | 0x60b143 | 1 | 1 |
| 73 | 0x60b16b | 0x60b1a1 | 2 | 1 |
| 74 | 0x60b0c1 | 0x60b0d5 | 1 | 2 |
| 75 | 0x60b0db | 0x60b0e9 | 1 | 1 |
| 76 | 0x60b091 | 0x60b09c | 1 | 1 |
| 77 | 0x60b1c5 | 0x60b1d9 | 6 | 2 |
| 78 | 0x60b1df | 0x60b1e9 | 1 | 1 |
| 79 | 0x60b1ee | 0x60b1f2 | 2 | 2 |
| 80 | 0x60b1f4 | 0x60b20b | 1 | 1 |
| 81 | 0x60b210 | 0x60b216 | 1 | 2 |
| 82 | 0x60b2fa | 0x60b30e | 1 | 2 |
| 83 | 0x60b310 | 0x60b321 | 1 | 1 |
| 84 | 0x60b324 | 0x60b32e | 2 | 1 |
| 85 | 0x60b330 | 0x60b342 | 1 | 2 |
| 86 | 0x60b344 | 0x60b372 | 1 | 1 |
| 87 | 0x60b374 | 0x60b390 | 1 | 1 |
| 88 | 0x60b21c | 0x60b21e | 1 | 2 |
| 89 | 0x60b2ca | 0x60b2d8 | 1 | 2 |
| 90 | 0x60b2da | 0x60b2e1 | 1 | 1 |
| 91 | 0x60b224 | 0x60b232 | 1 | 2 |
| 92 | 0x60b234 | 0x60b246 | 1 | 2 |
| 93 | 0x60b248 | 0x60b256 | 1 | 2 |
| 94 | 0x60b258 | 0x60b258 | 1 | 1 |
| 95 | 0x60b25f | 0x60b26d | 3 | 2 |
| 96 | 0x60b26f | 0x60b28d | 1 | 1 |
| 97 | 0x60b28f | 0x60b2a1 | 2 | 1 |
| 98 | 0x60b2a6 | 0x60b2c8 | 1 | 1 |
| 99 | 0x60b2e8 | 0x60b2ea | 3 | 2 |
| 100 | 0x60b2f0 | 0x60b2f5 | 1 | 1 |
| 101 | 0x60abaf | 0x60abbf | 1 | 2 |
| 102 | 0x60abc5 | 0x60abd8 | 1 | 2 |
| 103 | 0x60abde | 0x60abf3 | 1 | 2 |
| 104 | 0x60ad2e | 0x60ad34 | 3 | 2 |
| 105 | 0x60ad36 | 0x60ad4d | 1 | 1 |
| 106 | 0x60abf9 | 0x60ac1f | 1 | 2 |
| 107 | 0x60ac90 | 0x60ac96 | 1 | 2 |
| 108 | 0x60ac98 | 0x60aca6 | 1 | 2 |
| 109 | 0x60aca8 | 0x60acb6 | 1 | 2 |
| 110 | 0x60acb8 | 0x60acc6 | 1 | 2 |
| 111 | 0x60acc8 | 0x60ace0 | 3 | 1 |
| 112 | 0x60ace2 | 0x60acf9 | 3 | 1 |
| 113 | 0x60ac21 | 0x60ac27 | 1 | 2 |
| 114 | 0x60ac29 | 0x60ac37 | 1 | 2 |
| 115 | 0x60ac39 | 0x60ac47 | 1 | 2 |
| 116 | 0x60ac49 | 0x60ac57 | 1 | 2 |
| 117 | 0x60ac59 | 0x60ac71 | 3 | 1 |
| 118 | 0x60ac73 | 0x60ac8e | 3 | 1 |
| 119 | 0x60acfd | 0x60ad14 | 2 | 2 |
| 120 | 0x60ad16 | 0x60ad24 | 1 | 2 |
| 121 | 0x60ad26 | 0x60ad2c | 1 | 1 |
| 122 | 0x60ad50 | 0x60ad64 | 5 | 2 |
| 123 | 0x60ad6a | 0x60ad77 | 1 | 2 |
| 124 | 0x60ad7d | 0x60ad8a | 1 | 2 |
| 125 | 0x60ad90 | 0x60ad9f | 1 | 2 |
| 126 | 0x60ada5 | 0x60adb2 | 1 | 2 |
| 127 | 0x60adb8 | 0x60adc5 | 1 | 2 |
| 128 | 0x60adcb | 0x60add0 | 1 | 2 |
| 129 | 0x60add7 | 0x60add7 | 1 | 1 |
| 130 | 0x60add2 | 0x60add5 | 1 | 1 |
| 131 | 0x60adda | 0x60ae0c | 2 | 2 |
| 132 | 0x60ae6d | 0x60ae73 | 7 | 2 |
| 133 | 0x60ae75 | 0x60ae83 | 1 | 2 |
| 134 | 0x60ae85 | 0x60ae93 | 1 | 2 |
| 135 | 0x60ae95 | 0x60ae99 | 1 | 1 |
| 136 | 0x60ae0e | 0x60ae14 | 1 | 2 |
| 137 | 0x60ae1a | 0x60ae29 | 1 | 2 |
| 138 | 0x60ae4c | 0x60ae68 | 1 | 1 |
| 139 | 0x60ae2b | 0x60ae47 | 1 | 1 |
| 140 | 0x60aea0 | 0x60aeaa | 5 | 1 |
| 141 | 0x60b39a | 0x60b39a | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_1c` | local | 3 |
| `iVar3` | local | 11 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 1 |
| `puStack_18` | local | 6 |
| `puStack_20` | local | 5 |
| `puVar4` | local | 3 |
| `puVar5` | local | 1 |
| `puVar6` | local | 1 |
| `puVar7` | local | 1 |
| `puVar8` | local | 10 |
| `sVar2` | local | 5 |
| `uVar10` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5dfd60, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x540ae0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x541040, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a9c0["FUN_0060a9c0"]
    FUN_0067b5c0_caller["FUN_0067b5c0"]
    FUN_0067b5c0_caller --> FUN_0060a9c0
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_0060a9c0
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_0060a9c0
    FUN_0060c520_caller["FUN_0060c520"]
    FUN_0060c520_caller --> FUN_0060a9c0
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0060a9c0 -->|"call"| FUN_004d68b0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0060a9c0 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0060a9c0 -->|"call"| FUN_004cea80_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0060a9c0 -->|"call"| FUN_004cea80_callee
    thunk_FUN_00403866_callee["thunk_FUN_00403866"]
    FUN_0060a9c0 -->|"call"| thunk_FUN_00403866_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0060a9c0 -->|"call"| FUN_004d4610_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_0060a9c0 -->|"call"| FUN_00609560_callee
    FUN_00540ae0_callee["FUN_00540ae0"]
    FUN_0060a9c0 -->|"call"| FUN_00540ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0060c520` | `—` | `0x60c520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60a9cf` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60a9de` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60a9eb` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60a9fa` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa09` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa18` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa25` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa35` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa4a` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x60aa59` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x60aa7b` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x60aa88` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x60aa99` | No | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x60ab53` | No | Yes | FUN_00403866 |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60ab72` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x60abb1` | No | No |  |
| `FUN_00540ae0` | `—` | `0x540ae0` | `0x60abb8` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x60abc9` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x60abd0` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x60abfd` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x60ac04` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60ac69` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x60ac77` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x60ac7e` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60acd8` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x60ace6` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x60aced` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60ad2a` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60ad48` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x60ad70` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x60ad83` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x60ad98` | No | No |  |
| `FUN_00600fb0` | `—` | `0x600fb0` | `0x60adab` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x60adbe` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x60ae02` | No | No |  |
| `FUN_005a81b0` | `—` | `0x5a81b0` | `0x60ae1a` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60ae31` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60ae52` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x60aed0` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x60aef4` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x60af01` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af0e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af2d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af4f` | Yes | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x60af53` | No | Yes | FUN_00403866 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af66` | Yes | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x60af6a` | No | Yes | FUN_00403866 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af81` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60af95` | Yes | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x60afb0` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x60afd8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60b01c` | Yes | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x60b127` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x60b13e` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x60b14d` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x60b164` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60b281` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x60b2b8` | No | No |  |
| `FUN_0055c660` | `—` | `0x55c660` | `0x60b2f0` | No | No |  |
| `FUN_0055c6f0` | `—` | `0x55c6f0` | `0x60b390` | No | No |  |
| `FUN_00409b28` | `—` | `0x409b28` | `0x60b39a` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ce3b` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688669` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d8be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d9c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d9d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c57c` | FUN_0060c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5a9` | FUN_0060c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5be` | FUN_0060c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5d3` | FUN_0060c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c5e8` | FUN_0060c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b624` | FUN_0067b5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
