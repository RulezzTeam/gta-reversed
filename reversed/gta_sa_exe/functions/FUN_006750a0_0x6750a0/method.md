# Function: `FUN_006750a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6750a0` |
| **Signature** | `undefined FUN_006750a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6750a0\n0x6750b6"]
    BB1["Block 1\n0x6750b8\n0x6750bb"]
    BB2["Block 2\n0x6750cf\n0x6750d7"]
    BB3["Block 3\n0x6750bd\n0x6750cd"]
    BB4["Block 4\n0x6750df\n0x675111"]
    BB5["Block 5\n0x675113\n0x675125"]
    BB6["Block 6\n0x675138\n0x675141"]
    BB7["Block 7\n0x675143\n0x675145"]
    BB8["Block 8\n0x675127\n0x675130"]
    BB9["Block 9\n0x675132\n0x675136"]
    BB10["Block 10\n0x675147\n0x67514a"]
    BB11["Block 11\n0x67514f\n0x67515a"]
    BB12["Block 12\n0x675160\n0x675163"]
    BB13["Block 13\n0x675169\n0x675175"]
    BB14["Block 14\n0x675177\n0x675186"]
    BB15["Block 15\n0x67518d\n0x675190"]
    BB16["Block 16\n0x675196\n0x6751a2"]
    BB17["Block 17\n0x6751a4\n0x6751dd"]
    BB18["Block 18\n0x6751e0\n0x6751e3"]
    BB19["Block 19\n0x6751e5\n0x6751fe"]
    BB20["Block 20\n0x675200\n0x67520f"]
    BB21["Block 21\n0x675216\n0x67521d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6750a0 | 0x6750b6 | 0 | 2 |
| 1 | 0x6750b8 | 0x6750bb | 1 | 2 |
| 2 | 0x6750cf | 0x6750d7 | 2 | 1 |
| 3 | 0x6750bd | 0x6750cd | 1 | 1 |
| 4 | 0x6750df | 0x675111 | 2 | 2 |
| 5 | 0x675113 | 0x675125 | 1 | 2 |
| 6 | 0x675138 | 0x675141 | 1 | 2 |
| 7 | 0x675143 | 0x675145 | 1 | 1 |
| 8 | 0x675127 | 0x675130 | 1 | 2 |
| 9 | 0x675132 | 0x675136 | 1 | 1 |
| 10 | 0x675147 | 0x67514a | 2 | 1 |
| 11 | 0x67514f | 0x67515a | 3 | 1 |
| 12 | 0x675160 | 0x675163 | 2 | 2 |
| 13 | 0x675169 | 0x675175 | 1 | 2 |
| 14 | 0x675177 | 0x675186 | 1 | 1 |
| 15 | 0x67518d | 0x675190 | 2 | 2 |
| 16 | 0x675196 | 0x6751a2 | 1 | 2 |
| 17 | 0x6751a4 | 0x6751dd | 1 | 1 |
| 18 | 0x6751e0 | 0x6751e3 | 2 | 2 |
| 19 | 0x6751e5 | 0x6751fe | 1 | 2 |
| 20 | 0x675200 | 0x67520f | 1 | 1 |
| 21 | 0x675216 | 0x67521d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_ffffffe0` | local | 12 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `piVar1` | local | 1 |
| `uVar6` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x594970, 8) |
| call_arg | callee: (ram, 0x594970, 8) |
| call_arg | callee: (ram, 0x594970, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x594970, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x594970, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x594970, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x594970, 8) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006750a0["FUN_006750a0"]
    FUN_00676200_caller["FUN_00676200"]
    FUN_00676200_caller --> FUN_006750a0
    FUN_006762b0_caller["FUN_006762b0"]
    FUN_006762b0_caller --> FUN_006750a0
    _rand_callee["_rand"]
    FUN_006750a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006750a0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006750a0 -->|"call"| _rand_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    _rand_callee["_rand"]
    FUN_006750a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006750a0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
    thunk_FUN_004075a5_callee["thunk_FUN_004075a5"]
    FUN_006750a0 -->|"call"| thunk_FUN_004075a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00676200` | `—` | `0x676200` |
| `FUN_006762b0` | `—` | `0x6762b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6750e8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x675106` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x675113` | No | No |  |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x675129` | No | Yes | FUN_004075a5 |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x67513a` | No | Yes | FUN_004075a5 |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x67514a` | No | Yes | FUN_004075a5 |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x675181` | No | Yes | FUN_004075a5 |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x6751ae` | No | Yes | FUN_004075a5 |
| `_rand` | `—` | `0x821b1e` | `0x6751b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6751d1` | No | No |  |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x6751ef` | No | Yes | FUN_004075a5 |
| `thunk_FUN_004075a5` | `—` | `0x594970` | `0x67520a` | No | Yes | FUN_004075a5 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x676230` | FUN_00676200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6762d6` | FUN_006762b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
