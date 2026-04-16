# Function: `FUN_00642760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642760` |
| **Signature** | `undefined FUN_00642760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x642760\n0x64277c"]
    BB1["Block 1\n0x642782\n0x642784"]
    BB2["Block 2\n0x64278a\n0x64279f"]
    BB3["Block 3\n0x6427a5\n0x6427b2"]
    BB4["Block 4\n0x6427bc\n0x6427bc"]
    BB5["Block 5\n0x6427c1\n0x6427cc"]
    BB6["Block 6\n0x6427ce\n0x6427d0"]
    BB7["Block 7\n0x6427d2\n0x6427e7"]
    BB8["Block 8\n0x6427e9\n0x6427ec"]
    BB9["Block 9\n0x6427ef\n0x6427f2"]
    BB10["Block 10\n0x6427fc\n0x642805"]
    BB11["Block 11\n0x642807\n0x64280e"]
    BB12["Block 12\n0x642810\n0x642870"]
    BB13["Block 13\n0x642884\n0x6428a8"]
    BB14["Block 14\n0x6428aa\n0x6428ae"]
    BB15["Block 15\n0x6428af\n0x6428b7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642760 | 0x64277c | 0 | 2 |
| 1 | 0x642782 | 0x642784 | 1 | 2 |
| 2 | 0x64278a | 0x64279f | 1 | 2 |
| 3 | 0x6427a5 | 0x6427b2 | 1 | 2 |
| 4 | 0x6427bc | 0x6427bc | 4 | 1 |
| 5 | 0x6427c1 | 0x6427cc | 2 | 2 |
| 6 | 0x6427ce | 0x6427d0 | 1 | 2 |
| 7 | 0x6427d2 | 0x6427e7 | 1 | 2 |
| 8 | 0x6427e9 | 0x6427ec | 1 | 1 |
| 9 | 0x6427ef | 0x6427f2 | 2 | 2 |
| 10 | 0x6427fc | 0x642805 | 3 | 2 |
| 11 | 0x642807 | 0x64280e | 1 | 2 |
| 12 | 0x642810 | 0x642870 | 1 | 0 |
| 13 | 0x642884 | 0x6428a8 | 3 | 2 |
| 14 | 0x6428aa | 0x6428ae | 1 | 1 |
| 15 | 0x6428af | 0x6428b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 8 |
| `iVar1` | local | 5 |
| `iVar2` | local | 2 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00642760["FUN_00642760"]
    FUN_006428c0_caller["FUN_006428c0"]
    FUN_006428c0_caller --> FUN_00642760
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_00642760
    FUN_00681740_callee["FUN_00681740"]
    FUN_00642760 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00642760 -->|"call"| FUN_00681740_callee
    _rand_callee["_rand"]
    FUN_00642760 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00642760 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00642760 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006428c0` | `—` | `0x6428c0` |
| `FUN_00642ae0` | `—` | `0x642ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x642798` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6427e0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x642818` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x642836` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x64285c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64291d` | FUN_006428c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d4f` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
