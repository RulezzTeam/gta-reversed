# Function: `FUN_012a6890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6890` |
| **Signature** | `undefined FUN_012a6890(void)` |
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
    BB0["Block 0\n0x12a6890\n0x12a68a9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6890 | 0x12a68a9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6890["FUN_012a6890"]
    FUN_012a68d0_caller["FUN_012a68d0"]
    FUN_012a68d0_caller --> FUN_012a6890
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a6890
    FUN_012a3680_callee["FUN_012a3680"]
    FUN_012a6890 -->|"call"| FUN_012a3680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a68d0` | `—` | `0x12a68d0` |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3680` | `—` | `0x12a3680` | `0x12a689a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a68e0` | FUN_012a68d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6db3` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6dd3` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
