# Function: `FUN_005f9530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9530` |
| **Signature** | `undefined FUN_005f9530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9530\n0x5f955e"]
    BB1["Block 1\n0x5f9562\n0x5f9566"]
    BB2["Block 2\n0x5f956c\n0x5f9575"]
    BB3["Block 3\n0x5f9577\n0x5f957f"]
    BB4["Block 4\n0x5f95ea\n0x5f95fc"]
    BB5["Block 5\n0x5f95fe\n0x5f9603"]
    BB6["Block 6\n0x5f9605\n0x5f9617"]
    BB7["Block 7\n0x5f961d\n0x5f9622"]
    BB8["Block 8\n0x5f9628\n0x5f96b6"]
    BB9["Block 9\n0x5f9581\n0x5f95e5"]
    BB10["Block 10\n0x5f96ba\n0x5f96c5"]
    BB11["Block 11\n0x5f96ca\n0x5f96e1"]
    BB12["Block 12\n0x5f96e7\n0x5f9701"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9530 | 0x5f955e | 0 | 1 |
| 1 | 0x5f9562 | 0x5f9566 | 2 | 2 |
| 2 | 0x5f956c | 0x5f9575 | 1 | 2 |
| 3 | 0x5f9577 | 0x5f957f | 1 | 2 |
| 4 | 0x5f95ea | 0x5f95fc | 2 | 2 |
| 5 | 0x5f95fe | 0x5f9603 | 1 | 2 |
| 6 | 0x5f9605 | 0x5f9617 | 2 | 2 |
| 7 | 0x5f961d | 0x5f9622 | 1 | 2 |
| 8 | 0x5f9628 | 0x5f96b6 | 2 | 1 |
| 9 | 0x5f9581 | 0x5f95e5 | 1 | 1 |
| 10 | 0x5f96ba | 0x5f96c5 | 2 | 1 |
| 11 | 0x5f96ca | 0x5f96e1 | 4 | 2 |
| 12 | 0x5f96e7 | 0x5f9701 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 20 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x63b970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9530["FUN_005f9530"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f9530
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_005f9530 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9530 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9530 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9530 -->|"call"| FUN_0061a3a0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f9530 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f9530 -->|"call"| FUN_00600ee0_callee
    _rand_callee["_rand"]
    FUN_005f9530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f9530 -->|"call"| FUN_00821b40_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_005f9530 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9530 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9530 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9530 -->|"call"| FUN_0061a3a0_callee
    FUN_0063b970_callee["FUN_0063b970"]
    FUN_005f9530 -->|"call"| FUN_0063b970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x5f958d` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f95a1` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f95c7` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f95dc` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f95f5` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f9610` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f9628` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f9646` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x5f9662` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9676` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f969c` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f96b1` | No | No |  |
| `FUN_0063b970` | `—` | `0x63b970` | `0x5f96c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc261` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
