# Function: `FUN_007ee180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee180` |
| **Signature** | `undefined FUN_007ee180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee180\n0x7ee188"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee180 | 0x7ee188 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee180["FUN_007ee180"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> FUN_007ee180
    FUN_00702f40_caller["FUN_00702f40"]
    FUN_00702f40_caller --> FUN_007ee180
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_007ee180
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_007ee180
    FUN_00705c80_caller["FUN_00705c80"]
    FUN_00705c80_caller --> FUN_007ee180
    FUN_0053d84f_caller["FUN_0053d84f"]
    FUN_0053d84f_caller --> FUN_007ee180
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007ee180
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> FUN_007ee180
    FUN_00706170_caller["FUN_00706170"]
    FUN_00706170_caller --> FUN_007ee180
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_007ee180
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_007ee180
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> FUN_007ee180
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_007ee180
    FUN_00706070_caller["FUN_00706070"]
    FUN_00706070_caller --> FUN_007ee180
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_007ee180
    FUN_00705790_caller["FUN_00705790"]
    FUN_00705790_caller --> FUN_007ee180
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_007ee180
    None_callee[""]
    FUN_007ee180 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_00702f40` | `—` | `0x702f40` |
| `FUN_0053df40` | `—` | `0x53df40` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00705c80` | `—` | `0x705c80` |
| `FUN_0053d84f` | `—` | `0x53d84f` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00706170` | `—` | `0x706170` |
| `FUN_00553aa0` | `—` | `0x553aa0` |
| `FUN_00705bf0` | `—` | `0x705bf0` |
| `FUN_007039c0` | `—` | `0x7039c0` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_00706070` | `—` | `0x706070` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00705790` | `—` | `0x705790` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |
| `FUN_00706330` | `—` | `0x706330` |
| `FUN_00705d20` | `—` | `0x705d20` |
| `FUN_00727140` | `—` | `0x727140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ee188` | Yes | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d850` | FUN_0053d84f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5905c0` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590b44` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c18` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c8a` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705ed4` | FUN_00705d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908f2` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590967` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a07` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a94` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c5f` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705d0a` | FUN_00705c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706151` | FUN_00706070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706265` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7062ff` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7063fa` | FUN_00706330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ebf5` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e096` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0d3` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704703` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553c78` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553cd1` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7018fe` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702f58` | FUN_00702f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7039db` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7058dd` | FUN_00705790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271fe` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e87d` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
