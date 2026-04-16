# Function: `FUN_007ee340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee340` |
| **Signature** | `undefined FUN_007ee340(void)` |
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
    BB0["Block 0\n0x7ee340\n0x7ee367"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee340 | 0x7ee367 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee340["FUN_007ee340"]
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_007ee340
    FUN_00701780_caller["FUN_00701780"]
    FUN_00701780_caller --> FUN_007ee340
    FUN_00705c80_caller["FUN_00705c80"]
    FUN_00705c80_caller --> FUN_007ee340
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_007ee340
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_007ee340
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_007ee340
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_007ee340
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_007ee340
    None_callee[""]
    FUN_007ee340 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_00701780` | `—` | `0x701780` |
| `FUN_00705c80` | `—` | `0x705c80` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00705bf0` | `—` | `0x705bf0` |
| `FUN_00727140` | `—` | `0x727140` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ee35b` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d727` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c11` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705ca1` | FUN_00705c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eb62` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d7f1` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7017c7` | FUN_00701780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7271b7` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e802` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
