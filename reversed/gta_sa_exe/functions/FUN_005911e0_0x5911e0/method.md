# Function: `FUN_005911e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5911e0` |
| **Signature** | `undefined FUN_005911e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5911e0\n0x5911ec"]
    BB1["Block 1\n0x5911ec\n0x5911ec"]
    BB2["Block 2\n0x5911f2\n0x5911f5"]
    BB3["Block 3\n0x591203\n0x591212"]
    BB4["Block 4\n0x5911f7\n0x5911fc"]
    BB5["Block 5\n0x5911fe\n0x591200"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5911e0 | 0x5911ec | 0 | 1 |
| 1 | 0x5911ec | 0x5911ec | 2 | 2 |
| 2 | 0x5911f2 | 0x5911f5 | 1 | 2 |
| 3 | 0x591203 | 0x591212 | 1 | 0 |
| 4 | 0x5911f7 | 0x5911fc | 1 | 1 |
| 5 | 0x5911fe | 0x591200 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x590ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005911e0["FUN_005911e0"]
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_005911e0
    FUN_00599ef0_caller["FUN_00599ef0"]
    FUN_00599ef0_caller --> FUN_005911e0
    FUN_00597240_caller["FUN_00597240"]
    FUN_00597240_caller --> FUN_005911e0
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005911e0
    FUN_00597430_caller["FUN_00597430"]
    FUN_00597430_caller --> FUN_005911e0
    FUN_005993e0_caller["FUN_005993e0"]
    FUN_005993e0_caller --> FUN_005911e0
    FUN_00593340_caller["FUN_00593340"]
    FUN_00593340_caller --> FUN_005911e0
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_005911e0
    FUN_00599223_caller["FUN_00599223"]
    FUN_00599223_caller --> FUN_005911e0
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_005911e0
    FUN_00593f10_caller["FUN_00593f10"]
    FUN_00593f10_caller --> FUN_005911e0
    FUN_00593146_caller["FUN_00593146"]
    FUN_00593146_caller --> FUN_005911e0
    FUN_00599bd5_caller["FUN_00599bd5"]
    FUN_00599bd5_caller --> FUN_005911e0
    FUN_00599bb0_caller["FUN_00599bb0"]
    FUN_00599bb0_caller --> FUN_005911e0
    FUN_00590ee0_callee["FUN_00590ee0"]
    FUN_005911e0 -->|"call"| FUN_00590ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_00599ef0` | `—` | `0x599ef0` |
| `FUN_00597240` | `—` | `0x597240` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_00597430` | `—` | `0x597430` |
| `FUN_005993e0` | `—` | `0x5993e0` |
| `FUN_00593340` | `—` | `0x593340` |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_00599223` | `—` | `0x599223` |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_00593f10` | `—` | `0x593f10` |
| `FUN_00593146` | `—` | `0x593146` |
| `FUN_00599bd5` | `—` | `0x599bd5` |
| `FUN_00599bb0` | `—` | `0x599bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00590ee0` | `—` | `0x590ee0` | `0x59120d` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594480` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59451f` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5945bc` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594659` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5946f8` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594756` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593146` | FUN_00593146 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593f73` | FUN_00593f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5971b8` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596978` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a86` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596ac3` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c07` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596d84` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596fde` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597035` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597077` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597c61` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597d02` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597da3` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597e04` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593366` | FUN_00593340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59739d` | FUN_00597240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5973ff` | FUN_00597240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597496` | FUN_00597430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5992dd` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599355` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5993a8` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599434` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5994d6` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599f0d` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599f28` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599be4` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599c29` | FUN_00599bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599c4e` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599c78` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
