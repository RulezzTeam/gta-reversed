# Function: `FUN_007edd60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edd60` |
| **Signature** | `undefined FUN_007edd60(void)` |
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
    BB0["Block 0\n0x7edd60\n0x7edd85"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edd60 | 0x7edd85 | 0 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007edd60["FUN_007edd60"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007edd60
    FUN_00749330_caller["FUN_00749330"]
    FUN_00749330_caller --> FUN_007edd60
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_007edd60
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007edd60
    FUN_0054eef0_caller["FUN_0054eef0"]
    FUN_0054eef0_caller --> FUN_007edd60
    None_callee[""]
    FUN_007edd60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_00749330` | `—` | `0x749330` |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_008149e0` | `—` | `0x8149e0` |
| `FUN_0054eef0` | `—` | `0x54eef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7edd7b` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x617936` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ef2a` | FUN_0054eef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749372` | FUN_00749330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814a80` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601b14` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
