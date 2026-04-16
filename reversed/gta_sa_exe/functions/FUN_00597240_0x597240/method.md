# Function: `FUN_00597240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597240` |
| **Signature** | `undefined FUN_00597240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x597240\n0x597255"]
    BB1["Block 1\n0x59729e\n0x5972a1"]
    BB2["Block 2\n0x5972eb\n0x5972ee"]
    BB3["Block 3\n0x597320\n0x597323"]
    BB4["Block 4\n0x597325\n0x597373"]
    BB5["Block 5\n0x5972f0\n0x59731e"]
    BB6["Block 6\n0x5972a3\n0x5972e6"]
    BB7["Block 7\n0x597377\n0x59737d"]
    BB8["Block 8\n0x597257\n0x597299"]
    BB9["Block 9\n0x597380\n0x597384"]
    BB10["Block 10\n0x597389\n0x5973e5"]
    BB11["Block 11\n0x5973f3\n0x5973fb"]
    BB12["Block 12\n0x5973e7\n0x5973f1"]
    BB13["Block 13\n0x5973fd\n0x597426"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597240 | 0x597255 | 0 | 2 |
| 1 | 0x59729e | 0x5972a1 | 1 | 2 |
| 2 | 0x5972eb | 0x5972ee | 1 | 2 |
| 3 | 0x597320 | 0x597323 | 1 | 2 |
| 4 | 0x597325 | 0x597373 | 1 | 1 |
| 5 | 0x5972f0 | 0x59731e | 1 | 1 |
| 6 | 0x5972a3 | 0x5972e6 | 1 | 1 |
| 7 | 0x597377 | 0x59737d | 2 | 1 |
| 8 | 0x597257 | 0x597299 | 1 | 1 |
| 9 | 0x597380 | 0x597384 | 3 | 1 |
| 10 | 0x597389 | 0x5973e5 | 2 | 2 |
| 11 | 0x5973f3 | 0x5973fb | 1 | 1 |
| 12 | 0x5973e7 | 0x5973f1 | 1 | 1 |
| 13 | 0x5973fd | 0x597426 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 7 |
| `fVar6` | local | 9 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `uStack_10` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar1` | local | 3 |
| `uVar2` | local | 5 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5934e0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5934e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00597240["FUN_00597240"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00597240
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00597240 -->|"call"| FUN_00591e40_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00597240 -->|"call"| FUN_005911e0_callee
    FUN_005934e0_callee["FUN_005934e0"]
    FUN_00597240 -->|"call"| FUN_005934e0_callee
    _rand_callee["_rand"]
    FUN_00597240 -->|"call"| _rand_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00597240 -->|"call"| FUN_005911e0_callee
    FUN_005934e0_callee["FUN_005934e0"]
    FUN_00597240 -->|"call"| FUN_005934e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597384` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x59739d` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x5973ce` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5973d3` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5973ff` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x59741d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5977f6` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
