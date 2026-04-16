# Function: `FUN_00835996`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835996` |
| **Signature** | `undefined FUN_00835996(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x835996\n0x8359b3"]
    BB1["Block 1\n0x835a78\n0x835a7b"]
    BB2["Block 2\n0x835a7d\n0x835a96"]
    BB3["Block 3\n0x835a4c\n0x835a5e"]
    BB4["Block 4\n0x835a98\n0x835a9b"]
    BB5["Block 5\n0x835a9d\n0x835aab"]
    BB6["Block 6\n0x835a4f\n0x835ac5"]
    BB7["Block 7\n0x835aad\n0x835ac1"]
    BB8["Block 8\n0x835a4f\n0x835ac5"]
    BB9["Block 9\n0x8359b9\n0x8359e1"]
    BB10["Block 10\n0x8359e3\n0x8359ec"]
    BB11["Block 11\n0x835a4c\n0x835a5e"]
    BB12["Block 12\n0x8359ee\n0x835a03"]
    BB13["Block 13\n0x835a4c\n0x835a5e"]
    BB14["Block 14\n0x835a05\n0x835a10"]
    BB15["Block 15\n0x835a4c\n0x835a5e"]
    BB16["Block 16\n0x835a12\n0x835a2e"]
    BB17["Block 17\n0x835a30\n0x835a3e"]
    BB18["Block 18\n0x835a5f\n0x835a6d"]
    BB19["Block 19\n0x835a6f\n0x835a70"]
    BB20["Block 20\n0x835a4f\n0x835ac5"]
    BB21["Block 21\n0x835a40\n0x835a43"]
    BB22["Block 22\n0x835a45\n0x835a46"]
    BB23["Block 23\n0x835a4c\n0x835a5e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB23
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835996 | 0x8359b3 | 0 | 2 |
| 1 | 0x835a78 | 0x835a7b | 1 | 2 |
| 2 | 0x835a7d | 0x835a96 | 1 | 2 |
| 3 | 0x835a4c | 0x835a5e | 1 | 0 |
| 4 | 0x835a98 | 0x835a9b | 1 | 1 |
| 5 | 0x835a9d | 0x835aab | 2 | 2 |
| 6 | 0x835a4f | 0x835ac5 | 1 | 0 |
| 7 | 0x835aad | 0x835ac1 | 1 | 2 |
| 8 | 0x835a4f | 0x835ac5 | 1 | 0 |
| 9 | 0x8359b9 | 0x8359e1 | 1 | 2 |
| 10 | 0x8359e3 | 0x8359ec | 1 | 2 |
| 11 | 0x835a4c | 0x835a5e | 1 | 0 |
| 12 | 0x8359ee | 0x835a03 | 1 | 2 |
| 13 | 0x835a4c | 0x835a5e | 1 | 0 |
| 14 | 0x835a05 | 0x835a10 | 1 | 2 |
| 15 | 0x835a4c | 0x835a5e | 1 | 0 |
| 16 | 0x835a12 | 0x835a2e | 1 | 2 |
| 17 | 0x835a30 | 0x835a3e | 2 | 2 |
| 18 | 0x835a5f | 0x835a6d | 1 | 2 |
| 19 | 0x835a6f | 0x835a70 | 1 | 0 |
| 20 | 0x835a4f | 0x835ac5 | 1 | 0 |
| 21 | 0x835a40 | 0x835a43 | 1 | 2 |
| 22 | 0x835a45 | 0x835a46 | 2 | 0 |
| 23 | 0x835a4c | 0x835a5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar4` | local | 1 |
| `_Dest` | local | 1 |
| `_Source` | local | 4 |
| `bVar1` | local | 1 |
| `bVar2` | local | 3 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar6` | local | 3 |
| `sVar3` | local | 4 |
| `uStack_8` | local | 15 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x836842, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x836842, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x836842, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000015c, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x836712, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (stack, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00835996["FUN_00835996"]
    FUN_00830380_caller["FUN_00830380"]
    FUN_00830380_caller --> FUN_00835996
    FUN_00830141_caller["FUN_00830141"]
    FUN_00830141_caller --> FUN_00835996
    __get_lc_time_caller["__get_lc_time"]
    __get_lc_time_caller --> FUN_00835996
    FUN_0082fe68_caller["FUN_0082fe68"]
    FUN_0082fe68_caller --> FUN_00835996
    FUN_00836842_callee["FUN_00836842"]
    FUN_00835996 -->|"call"| FUN_00836842_callee
    None_callee[""]
    FUN_00835996 -->|"call"| None_callee
    FUN_00836842_callee["FUN_00836842"]
    FUN_00835996 -->|"call"| FUN_00836842_callee
    _malloc_callee["_malloc"]
    FUN_00835996 -->|"call"| _malloc_callee
    FUN_00836842_callee["FUN_00836842"]
    FUN_00835996 -->|"call"| FUN_00836842_callee
    _malloc_callee["_malloc"]
    FUN_00835996 -->|"call"| _malloc_callee
    _free_callee["_free"]
    FUN_00835996 -->|"call"| _free_callee
    _strncpy_callee["_strncpy"]
    FUN_00835996 -->|"call"| _strncpy_callee
    _free_callee["_free"]
    FUN_00835996 -->|"call"| _free_callee
    FUN_00836712_callee["FUN_00836712"]
    FUN_00835996 -->|"call"| FUN_00836712_callee
    _isdigit_callee["_isdigit"]
    FUN_00835996 -->|"call"| _isdigit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00830380` | `—` | `0x830380` |
| `FUN_00830141` | `—` | `0x830141` |
| `__get_lc_time` | `—` | `0x82f880` |
| `FUN_0082fe68` | `—` | `0x82fe68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00836842` | `—` | `0x836842` | `0x8359d5` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x8359e3` | No | No |  |
| `FUN_00836842` | `—` | `0x836842` | `0x8359f7` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x835a06` | No | No |  |
| `FUN_00836842` | `—` | `0x836842` | `0x835a22` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x835a31` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x835a46` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x835a62` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x835a70` | No | No |  |
| `FUN_00836712` | `—` | `0x836712` | `0x835a8c` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x835aa3` | No | No |  |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f8af` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f8c0` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f8d1` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f8e2` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f8f6` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f907` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f915` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f926` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f93a` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f94b` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f95c` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f96d` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f981` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f992` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9a3` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9b4` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9c8` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9d9` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9ea` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f9fb` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa0f` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa20` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa31` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa42` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa56` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa67` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa78` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa89` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fa9d` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82faae` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fabf` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fad0` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fae7` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fafb` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb0f` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb23` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb3a` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb4e` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb62` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb76` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fb8d` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fba1` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fbb8` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82fbd1` | __get_lc_time | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ff3a` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ff4b` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ff5c` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8301ed` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8301fd` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83020d` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83021d` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830230` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830240` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830250` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830260` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830273` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830283` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830293` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8302a3` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8302b6` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8302c6` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8302d6` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8303c0` | FUN_00830380 | — | UNCONDITIONAL_CALL | Yes | Yes |
