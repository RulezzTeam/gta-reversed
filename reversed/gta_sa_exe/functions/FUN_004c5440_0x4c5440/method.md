# Function: `FUN_004c5440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5440` |
| **Signature** | `undefined FUN_004c5440(void)` |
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
    BB0["Block 0\n0x4c5440\n0x4c545a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5440 | 0x4c545a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5440["FUN_004c5440"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_004c5440
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_004c5440
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_004c5440
    FUN_006f6030_caller["FUN_006f6030"]
    FUN_006f6030_caller --> FUN_004c5440
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c5440 -->|"call"| FUN_007f0dc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_006f6030` | `—` | `0x6f6030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c5452` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0b92` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf50d` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a1d` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f60d1` | FUN_006f6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a65b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8994` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1164` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5554` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
