# Function: `FUN_0050a0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a0a0` |
| **Signature** | `undefined FUN_0050a0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x50a0a0\n0x50a0ce"]
    BB1["Block 1\n0x50a0d8\n0x50a0d8"]
    BB2["Block 2\n0x50a0d0\n0x50a0d6"]
    BB3["Block 3\n0x50a0de\n0x50a116"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a0a0 | 0x50a0ce | 0 | 2 |
| 1 | 0x50a0d8 | 0x50a0d8 | 1 | 1 |
| 2 | 0x50a0d0 | 0x50a0d6 | 1 | 1 |
| 3 | 0x50a0de | 0x50a116 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_8` | local | 4 |
| `extraout_ST1` | local | 1 |
| `fVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x8232f0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a0a0["FUN_0050a0a0"]
    FUN_0050a120_caller["FUN_0050a120"]
    FUN_0050a120_caller --> FUN_0050a0a0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050a0a0
    FUN_00822130_callee["FUN_00822130"]
    FUN_0050a0a0 -->|"call"| FUN_00822130_callee
    FUN_008232f0_callee["FUN_008232f0"]
    FUN_0050a0a0 -->|"call"| FUN_008232f0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0050a0a0 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050a120` | `—` | `0x50a120` |
| `FUN_00522d4c` | `—` | `0x522d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x50a0b6` | No | No |  |
| `FUN_008232f0` | `—` | `0x8232f0` | `0x50a0ef` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x50a108` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524295` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5242a2` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5242b0` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52445d` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52446a` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524478` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5244ff` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52450c` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52451a` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a12e` | FUN_0050a120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a13a` | FUN_0050a120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a147` | FUN_0050a120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525b93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525dbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525dc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525dd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525df6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
