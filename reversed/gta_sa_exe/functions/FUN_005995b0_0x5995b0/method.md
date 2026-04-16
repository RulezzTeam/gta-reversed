# Function: `FUN_005995b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5995b0` |
| **Signature** | `undefined FUN_005995b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5995b0\n0x599610"]
    BB1["Block 1\n0x599612\n0x599619"]
    BB2["Block 2\n0x59961b\n0x59961b"]
    BB3["Block 3\n0x599620\n0x599637"]
    BB4["Block 4\n0x599639\n0x599644"]
    BB5["Block 5\n0x599647\n0x59967b"]
    BB6["Block 6\n0x599681\n0x5996a9"]
    BB7["Block 7\n0x5996ab\n0x5996b3"]
    BB8["Block 8\n0x5996b5\n0x5996c1"]
    BB9["Block 9\n0x5996c4\n0x5996c6"]
    BB10["Block 10\n0x5996cc\n0x5996da"]
    BB11["Block 11\n0x5996e0\n0x5996e6"]
    BB12["Block 12\n0x5996fa\n0x5996fd"]
    BB13["Block 13\n0x5996ff\n0x599715"]
    BB14["Block 14\n0x599717\n0x59971a"]
    BB15["Block 15\n0x59971c\n0x599731"]
    BB16["Block 16\n0x599733\n0x599736"]
    BB17["Block 17\n0x599738\n0x599745"]
    BB18["Block 18\n0x5996e8\n0x5996f8"]
    BB19["Block 19\n0x599746\n0x59974a"]
    BB20["Block 20\n0x59974d\n0x599755"]
    BB21["Block 21\n0x599757\n0x59975b"]
    BB22["Block 22\n0x59975d\n0x599767"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5995b0 | 0x599610 | 0 | 2 |
| 1 | 0x599612 | 0x599619 | 1 | 2 |
| 2 | 0x59961b | 0x59961b | 2 | 1 |
| 3 | 0x599620 | 0x599637 | 2 | 2 |
| 4 | 0x599639 | 0x599644 | 1 | 0 |
| 5 | 0x599647 | 0x59967b | 1 | 2 |
| 6 | 0x599681 | 0x5996a9 | 1 | 1 |
| 7 | 0x5996ab | 0x5996b3 | 2 | 2 |
| 8 | 0x5996b5 | 0x5996c1 | 1 | 0 |
| 9 | 0x5996c4 | 0x5996c6 | 1 | 2 |
| 10 | 0x5996cc | 0x5996da | 1 | 1 |
| 11 | 0x5996e0 | 0x5996e6 | 2 | 2 |
| 12 | 0x5996fa | 0x5996fd | 1 | 2 |
| 13 | 0x5996ff | 0x599715 | 1 | 1 |
| 14 | 0x599717 | 0x59971a | 1 | 2 |
| 15 | 0x59971c | 0x599731 | 1 | 1 |
| 16 | 0x599733 | 0x599736 | 1 | 2 |
| 17 | 0x599738 | 0x599745 | 1 | 1 |
| 18 | 0x5996e8 | 0x5996f8 | 1 | 1 |
| 19 | 0x599746 | 0x59974a | 2 | 1 |
| 20 | 0x59974d | 0x599755 | 3 | 1 |
| 21 | 0x599757 | 0x59975b | 2 | 2 |
| 22 | 0x59975d | 0x599767 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 8 |
| `iVar3` | local | 5 |
| `iVar5` | local | 9 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `uVar4` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591920, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5993e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005995b0["FUN_005995b0"]
    FUN_00599770_caller["FUN_00599770"]
    FUN_00599770_caller --> FUN_005995b0
    _rand_callee["_rand"]
    FUN_005995b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005995b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005995b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005995b0 -->|"call"| FUN_00821b40_callee
    FUN_00591920_callee["FUN_00591920"]
    FUN_005995b0 -->|"call"| FUN_00591920_callee
    _rand_callee["_rand"]
    FUN_005995b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005995b0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005995b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005995b0 -->|"call"| FUN_00821b40_callee
    FUN_005993e0_callee["FUN_005993e0"]
    FUN_005995b0 -->|"call"| FUN_005993e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599770` | `—` | `0x599770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x5995b8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5995d6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5995df` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5995fd` | No | No |  |
| `FUN_00591920` | `—` | `0x591920` | `0x59962f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59964f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59966d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x599681` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59969f` | No | No |  |
| `FUN_005993e0` | `—` | `0x5993e0` | `0x599750` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599873` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599891` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5998b1` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5998cf` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
