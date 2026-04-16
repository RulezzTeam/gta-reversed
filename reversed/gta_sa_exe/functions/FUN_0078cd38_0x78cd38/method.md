# Function: `FUN_0078cd38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cd38` |
| **Signature** | `undefined FUN_0078cd38(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 133 | **Edges:** 209

```mermaid
flowchart TD
    BB0["Block 0\n0x78cd38\n0x78cd6a"]
    BB1["Block 1\n0x78d3ef\n0x78d3f5"]
    BB2["Block 2\n0x78cd70\n0x78cd9a"]
    BB3["Block 3\n0x78cdaa\n0x78cdb9"]
    BB4["Block 4\n0x78cdbb\n0x78cdc1"]
    BB5["Block 5\n0x78cdc3\n0x78cdc9"]
    BB6["Block 6\n0x78cdcb\n0x78cdd1"]
    BB7["Block 7\n0x78cdd3\n0x78cdd9"]
    BB8["Block 8\n0x78cddb\n0x78cde1"]
    BB9["Block 9\n0x78cde3\n0x78cded"]
    BB10["Block 10\n0x78cdf0\n0x78cdf9"]
    BB11["Block 11\n0x78ce57\n0x78ce70"]
    BB12["Block 12\n0x78cdfb\n0x78ce01"]
    BB13["Block 13\n0x78ce03\n0x78ce09"]
    BB14["Block 14\n0x78ce0b\n0x78ce11"]
    BB15["Block 15\n0x78ce13\n0x78ce19"]
    BB16["Block 16\n0x78ce20\n0x78ce23"]
    BB17["Block 17\n0x78ce25\n0x78ce29"]
    BB18["Block 18\n0x78ce4f\n0x78ce55"]
    BB19["Block 19\n0x78ce2b\n0x78ce2f"]
    BB20["Block 20\n0x78ce1b\n0x78ce1e"]
    BB21["Block 21\n0x78ce73\n0x78ce80"]
    BB22["Block 22\n0x78ce86\n0x78ce8a"]
    BB23["Block 23\n0x78d0bb\n0x78d0c0"]
    BB24["Block 24\n0x78d0c2\n0x78d0c8"]
    BB25["Block 25\n0x78d0ce\n0x78d0d4"]
    BB26["Block 26\n0x78d0da\n0x78d0dc"]
    BB27["Block 27\n0x78d0de\n0x78d0e4"]
    BB28["Block 28\n0x78d0e6\n0x78d0e8"]
    BB29["Block 29\n0x78d0ea\n0x78d0f0"]
    BB30["Block 30\n0x78d113\n0x78d117"]
    BB31["Block 31\n0x78d11d\n0x78d11f"]
    BB32["Block 32\n0x78d125\n0x78d3f5"]
    BB33["Block 33\n0x78d3ef\n0x78d3f5"]
    BB34["Block 34\n0x78d3ef\n0x78d3f5"]
    BB35["Block 35\n0x78d0f2\n0x78d0f8"]
    BB36["Block 36\n0x78d0fa\n0x78d0fe"]
    BB37["Block 37\n0x78d3ef\n0x78d3f5"]
    BB38["Block 38\n0x78d143\n0x78d164"]
    BB39["Block 39\n0x78d3ef\n0x78d3f5"]
    BB40["Block 40\n0x78d16a\n0x78d16d"]
    BB41["Block 41\n0x78d3ef\n0x78d3f5"]
    BB42["Block 42\n0x78d173\n0x78d179"]
    BB43["Block 43\n0x78d17f\n0x78d197"]
    BB44["Block 44\n0x78d19c\n0x78d1a2"]
    BB45["Block 45\n0x78d1a4\n0x78d1b7"]
    BB46["Block 46\n0x78d1bc\n0x78d1c2"]
    BB47["Block 47\n0x78d1c4\n0x78d1d7"]
    BB48["Block 48\n0x78d1dc\n0x78d1e2"]
    BB49["Block 49\n0x78d1e4\n0x78d1f7"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 83 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cd38 | 0x78cd6a | 0 | 2 |
| 1 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 2 | 0x78cd70 | 0x78cd9a | 1 | 2 |
| 3 | 0x78cdaa | 0x78cdb9 | 1 | 2 |
| 4 | 0x78cdbb | 0x78cdc1 | 1 | 2 |
| 5 | 0x78cdc3 | 0x78cdc9 | 1 | 2 |
| 6 | 0x78cdcb | 0x78cdd1 | 1 | 2 |
| 7 | 0x78cdd3 | 0x78cdd9 | 1 | 2 |
| 8 | 0x78cddb | 0x78cde1 | 1 | 2 |
| 9 | 0x78cde3 | 0x78cded | 5 | 1 |
| 10 | 0x78cdf0 | 0x78cdf9 | 3 | 2 |
| 11 | 0x78ce57 | 0x78ce70 | 1 | 1 |
| 12 | 0x78cdfb | 0x78ce01 | 1 | 2 |
| 13 | 0x78ce03 | 0x78ce09 | 1 | 2 |
| 14 | 0x78ce0b | 0x78ce11 | 1 | 2 |
| 15 | 0x78ce13 | 0x78ce19 | 1 | 2 |
| 16 | 0x78ce20 | 0x78ce23 | 1 | 2 |
| 17 | 0x78ce25 | 0x78ce29 | 1 | 2 |
| 18 | 0x78ce4f | 0x78ce55 | 2 | 1 |
| 19 | 0x78ce2b | 0x78ce2f | 1 | 2 |
| 20 | 0x78ce1b | 0x78ce1e | 5 | 1 |
| 21 | 0x78ce73 | 0x78ce80 | 3 | 2 |
| 22 | 0x78ce86 | 0x78ce8a | 1 | 2 |
| 23 | 0x78d0bb | 0x78d0c0 | 2 | 2 |
| 24 | 0x78d0c2 | 0x78d0c8 | 1 | 2 |
| 25 | 0x78d0ce | 0x78d0d4 | 1 | 2 |
| 26 | 0x78d0da | 0x78d0dc | 2 | 2 |
| 27 | 0x78d0de | 0x78d0e4 | 1 | 2 |
| 28 | 0x78d0e6 | 0x78d0e8 | 2 | 2 |
| 29 | 0x78d0ea | 0x78d0f0 | 1 | 2 |
| 30 | 0x78d113 | 0x78d117 | 1 | 2 |
| 31 | 0x78d11d | 0x78d11f | 1 | 2 |
| 32 | 0x78d125 | 0x78d3f5 | 1 | 0 |
| 33 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 34 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 35 | 0x78d0f2 | 0x78d0f8 | 1 | 2 |
| 36 | 0x78d0fa | 0x78d0fe | 1 | 2 |
| 37 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 38 | 0x78d143 | 0x78d164 | 2 | 2 |
| 39 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 40 | 0x78d16a | 0x78d16d | 1 | 2 |
| 41 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 42 | 0x78d173 | 0x78d179 | 1 | 2 |
| 43 | 0x78d17f | 0x78d197 | 1 | 2 |
| 44 | 0x78d19c | 0x78d1a2 | 2 | 2 |
| 45 | 0x78d1a4 | 0x78d1b7 | 1 | 2 |
| 46 | 0x78d1bc | 0x78d1c2 | 2 | 2 |
| 47 | 0x78d1c4 | 0x78d1d7 | 1 | 2 |
| 48 | 0x78d1dc | 0x78d1e2 | 2 | 2 |
| 49 | 0x78d1e4 | 0x78d1f7 | 1 | 2 |
| 50 | 0x78d1f9 | 0x78d201 | 4 | 2 |
| 51 | 0x78d203 | 0x78d206 | 1 | 1 |
| 52 | 0x78d212 | 0x78d217 | 2 | 2 |
| 53 | 0x78d219 | 0x78d228 | 1 | 2 |
| 54 | 0x78d22a | 0x78d230 | 3 | 2 |
| 55 | 0x78d232 | 0x78d241 | 1 | 1 |
| 56 | 0x78d24e | 0x78d254 | 3 | 2 |
| 57 | 0x78d256 | 0x78d269 | 1 | 2 |
| 58 | 0x78d26b | 0x78d274 | 1 | 2 |
| 59 | 0x78d276 | 0x78d27b | 1 | 1 |
| 60 | 0x78d27e | 0x78d28d | 2 | 2 |
| 61 | 0x78d28f | 0x78d29b | 1 | 2 |
| 62 | 0x78d29d | 0x78d2a7 | 1 | 2 |
| 63 | 0x78d2f7 | 0x78d3f5 | 1 | 0 |
| 64 | 0x78d2a9 | 0x78d2b6 | 3 | 2 |
| 65 | 0x78d2c3 | 0x78d2c9 | 4 | 2 |
| 66 | 0x78d2cf | 0x78d2e2 | 1 | 2 |
| 67 | 0x78d2e8 | 0x78d2f0 | 1 | 2 |
| 68 | 0x78d2f2 | 0x78d2f5 | 1 | 1 |
| 69 | 0x78d317 | 0x78d31c | 2 | 2 |
| 70 | 0x78d31e | 0x78d32d | 1 | 2 |
| 71 | 0x78d32f | 0x78d348 | 3 | 1 |
| 72 | 0x78d34a | 0x78d361 | 2 | 2 |
| 73 | 0x78d363 | 0x78d37c | 1 | 2 |
| 74 | 0x78d37e | 0x78d386 | 1 | 2 |
| 75 | 0x78d388 | 0x78d391 | 1 | 1 |
| 76 | 0x78d394 | 0x78d39c | 2 | 2 |
| 77 | 0x78d39e | 0x78d3a7 | 1 | 2 |
| 78 | 0x78d3a9 | 0x78d3be | 3 | 2 |
| 79 | 0x78d3c0 | 0x78d3c3 | 1 | 2 |
| 80 | 0x78d3c5 | 0x78d3cf | 4 | 2 |
| 81 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 82 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 83 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 84 | 0x78ce90 | 0x78ce97 | 1 | 2 |
| 85 | 0x78cfd4 | 0x78cfda | 1 | 2 |
| 86 | 0x78d0b1 | 0x78d0b6 | 1 | 1 |
| 87 | 0x78cfe0 | 0x78cfe6 | 1 | 2 |
| 88 | 0x78d060 | 0x78d064 | 1 | 2 |
| 89 | 0x78d066 | 0x78d074 | 1 | 2 |
| 90 | 0x78d076 | 0x78d084 | 1 | 2 |
| 91 | 0x78d0a4 | 0x78d0ac | 2 | 1 |
| 92 | 0x78cfe8 | 0x78cfee | 1 | 2 |
| 93 | 0x78d021 | 0x78d025 | 1 | 2 |
| 94 | 0x78d027 | 0x78d035 | 1 | 2 |
| 95 | 0x78d037 | 0x78d045 | 1 | 2 |
| 96 | 0x78d053 | 0x78d05b | 2 | 1 |
| 97 | 0x78cff0 | 0x78cff6 | 1 | 2 |
| 98 | 0x78cff8 | 0x78cffe | 1 | 2 |
| 99 | 0x78d004 | 0x78d00a | 1 | 2 |
| 100 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 101 | 0x78d015 | 0x78d01c | 1 | 1 |
| 102 | 0x78ce9d | 0x78ce9d | 1 | 2 |
| 103 | 0x78cfca | 0x78cfcf | 1 | 1 |
| 104 | 0x78cea3 | 0x78cea9 | 1 | 2 |
| 105 | 0x78cfc0 | 0x78cfc5 | 1 | 1 |
| 106 | 0x78ceaf | 0x78ceb5 | 1 | 2 |
| 107 | 0x78cfa0 | 0x78cfa4 | 1 | 2 |
| 108 | 0x78cfa6 | 0x78cfb0 | 1 | 2 |
| 109 | 0x78cfb6 | 0x78cfbb | 2 | 1 |
| 110 | 0x78cebb | 0x78cec1 | 1 | 2 |
| 111 | 0x78cf72 | 0x78cf83 | 1 | 2 |
| 112 | 0x78cf89 | 0x78cf9b | 1 | 1 |
| 113 | 0x78cec7 | 0x78cecd | 1 | 2 |
| 114 | 0x78cf5f | 0x78cf6d | 1 | 1 |
| 115 | 0x78ced3 | 0x78ced9 | 1 | 2 |
| 116 | 0x78cf12 | 0x78cf16 | 1 | 2 |
| 117 | 0x78cf18 | 0x78cf26 | 1 | 2 |
| 118 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 119 | 0x78cf2c | 0x78cf36 | 2 | 2 |
| 120 | 0x78cf47 | 0x78cf5a | 1 | 1 |
| 121 | 0x78cedb | 0x78cee1 | 1 | 2 |
| 122 | 0x78d3ef | 0x78d3f5 | 1 | 0 |
| 123 | 0x78cee7 | 0x78ceeb | 1 | 2 |
| 124 | 0x78ceed | 0x78cef7 | 1 | 2 |
| 125 | 0x78d090 | 0x78d09f | 6 | 1 |
| 126 | 0x78d157 | 0x78d157 | 7 | 1 |
| 127 | 0x78cf08 | 0x78cf0d | 2 | 1 |
| 128 | 0x78ce3b | 0x78ce4a | 2 | 1 |
| 129 | 0x78d3d9 | 0x78d3d9 | 2 | 1 |
| 130 | 0x78d3db | 0x78d3e7 | 13 | 1 |
| 131 | 0x78cd9c | 0x78cd9f | 1 | 1 |
| 132 | 0x78d3ec | 0x78d3f5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar13` | local | 15 |
| `iVar6` | local | 4 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 16 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar10` | local | 4 |
| `piVar8` | local | 7 |
| `puVar4` | local | 1 |
| `puVar7` | local | 7 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 3 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x824e54, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078cd38["FUN_0078cd38"]
    FUN_0079099c_caller["FUN_0079099c"]
    FUN_0079099c_caller --> FUN_0078cd38
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0078cd38 -->|"call"| FUN_007899a1_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0078cd38 -->|"call"| FUN_00822130_callee
    FUN_00824e54_callee["FUN_00824e54"]
    FUN_0078cd38 -->|"call"| FUN_00824e54_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0078cd38 -->|"call"| FUN_008219f0_callee
    None_callee[""]
    FUN_0078cd38 -->|"call"| None_callee
    None_callee[""]
    FUN_0078cd38 -->|"call"| None_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_0078cd38 -->|"call"| FUN_00822380_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0078cd38 -->|"call"| FUN_007899a1_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_0078cd38 -->|"call"| FUN_00821e70_callee
    None_callee[""]
    FUN_0078cd38 -->|"call"| None_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0078cd38 -->|"call"| FUN_007899a1_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0078cd38 -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079099c` | `—` | `0x79099c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78ce42` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x78cf68` | No | No |  |
| `FUN_00824e54` | `—` | `0x824e54` | `0x78cf7a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x78cf91` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x78cfcd` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x78d01a` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x78d056` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78d097` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x78d0a7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x78d0b4` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x78d136` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x78d3e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x790ae3` | FUN_0079099c | — | UNCONDITIONAL_CALL | Yes | Yes |
