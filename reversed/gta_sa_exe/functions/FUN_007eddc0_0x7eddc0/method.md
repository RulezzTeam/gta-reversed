# Function: `FUN_007eddc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eddc0` |
| **Signature** | `undefined FUN_007eddc0(void)` |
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
    BB0["Block 0\n0x7eddc0\n0x7edde5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eddc0 | 0x7edde5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eddc0["FUN_007eddc0"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007eddc0
    FUN_0054eea5_caller["FUN_0054eea5"]
    FUN_0054eea5_caller --> FUN_007eddc0
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007eddc0
    FUN_0059d190_caller["FUN_0059d190"]
    FUN_0059d190_caller --> FUN_007eddc0
    FUN_00617e60_caller["FUN_00617e60"]
    FUN_00617e60_caller --> FUN_007eddc0
    None_callee[""]
    FUN_007eddc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_0054eea5` | `—` | `0x54eea5` |
| `FUN_008149e0` | `—` | `0x8149e0` |
| `FUN_0059d190` | `—` | `0x59d190` |
| `FUN_00617e60` | `—` | `0x617e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7edddb` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54eeda` | FUN_0054eea5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d485` | FUN_0059d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617903` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6179af` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e8f` | FUN_00617e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814b8b` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
