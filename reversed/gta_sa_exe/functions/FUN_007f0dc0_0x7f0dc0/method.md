# Function: `FUN_007f0dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0dc0` |
| **Signature** | `undefined FUN_007f0dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0dc0\n0x7f0dd0"]
    BB1["Block 1\n0x7f0dd0\n0x7f0dd0"]
    BB2["Block 2\n0x7f0df1\n0x7f0df7"]
    BB3["Block 3\n0x7f0dda\n0x7f0de9"]
    BB4["Block 4\n0x7f0df1\n0x7f0df7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0dc0 | 0x7f0dd0 | 0 | 1 |
| 1 | 0x7f0dd0 | 0x7f0dd0 | 2 | 2 |
| 2 | 0x7f0df1 | 0x7f0df7 | 1 | 0 |
| 3 | 0x7f0dda | 0x7f0de9 | 1 | 2 |
| 4 | 0x7f0df1 | 0x7f0df7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0dc0["FUN_007f0dc0"]
    FUN_004c5350_caller["FUN_004c5350"]
    FUN_004c5350_caller --> FUN_007f0dc0
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_007f0dc0
    FUN_004c5400_caller["FUN_004c5400"]
    FUN_004c5400_caller --> FUN_007f0dc0
    FUN_00734a70_caller["FUN_00734a70"]
    FUN_00734a70_caller --> FUN_007f0dc0
    FUN_006d39e0_caller["FUN_006d39e0"]
    FUN_006d39e0_caller --> FUN_007f0dc0
    FUN_00734ab0_caller["FUN_00734ab0"]
    FUN_00734ab0_caller --> FUN_007f0dc0
    FUN_004c52a0_caller["FUN_004c52a0"]
    FUN_004c52a0_caller --> FUN_007f0dc0
    FUN_006d271a_caller["FUN_006d271a"]
    FUN_006d271a_caller --> FUN_007f0dc0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007f0dc0
    FUN_006d26d0_caller["FUN_006d26d0"]
    FUN_006d26d0_caller --> FUN_007f0dc0
    FUN_006d3420_caller["FUN_006d3420"]
    FUN_006d3420_caller --> FUN_007f0dc0
    FUN_004c5460_caller["FUN_004c5460"]
    FUN_004c5460_caller --> FUN_007f0dc0
    FUN_004c5390_caller["FUN_004c5390"]
    FUN_004c5390_caller --> FUN_007f0dc0
    FUN_004c52f0_caller["FUN_004c52f0"]
    FUN_004c52f0_caller --> FUN_007f0dc0
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f0dc0
    FUN_004c53c0_caller["FUN_004c53c0"]
    FUN_004c53c0_caller --> FUN_007f0dc0
    FUN_004d66a0_caller["FUN_004d66a0"]
    FUN_004d66a0_caller --> FUN_007f0dc0
    None_callee[""]
    FUN_007f0dc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5350` | `—` | `0x4c5350` |
| `FUN_006dfa20` | `—` | `0x6dfa20` |
| `FUN_004c5400` | `—` | `0x4c5400` |
| `FUN_00734a70` | `—` | `0x734a70` |
| `FUN_006d39e0` | `—` | `0x6d39e0` |
| `FUN_00734ab0` | `—` | `0x734ab0` |
| `FUN_004c52a0` | `—` | `0x4c52a0` |
| `FUN_006d271a` | `—` | `0x6d271a` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d26d0` | `—` | `0x6d26d0` |
| `FUN_006d3420` | `—` | `0x6d3420` |
| `FUN_004c5460` | `—` | `0x4c5460` |
| `FUN_004c5390` | `—` | `0x4c5390` |
| `FUN_004c52f0` | `—` | `0x4c52f0` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004c53c0` | `—` | `0x4c53c0` |
| `FUN_004d66a0` | `—` | `0x4d66a0` |
| `FUN_004c8e30` | `—` | `0x4c8e30` |
| `FUN_004c5440` | `—` | `0x4c5440` |
| `FUN_00734900` | `—` | `0x734900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7f0de2` | Yes | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5425` | FUN_004c5400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d66cb` | FUN_004d66a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d66f1` | FUN_004d66a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d272d` | FUN_006d271a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5452` | FUN_004c5440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c53e5` | FUN_004c53c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d386c` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d39c5` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb3c` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a18` | FUN_006d39e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ad6` | FUN_00734ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734af7` | FUN_00734ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8eda` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9072` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c911b` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9155` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c92da` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734918` | FUN_00734900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5498` | FUN_004c5460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52cd` | FUN_004c52a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c532a` | FUN_004c52f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5378` | FUN_004c5350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c53b0` | FUN_004c5390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e41` | FUN_004c8e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6625` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d668c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d26ed` | FUN_006d26d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d343d` | FUN_006d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734a8d` | FUN_00734a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
