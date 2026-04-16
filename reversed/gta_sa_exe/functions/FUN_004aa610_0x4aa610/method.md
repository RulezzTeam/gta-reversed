# Function: `FUN_004aa610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa610` |
| **Signature** | `undefined FUN_004aa610(void)` |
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
    BB0["Block 0\n0x4aa610\n0x4aa624"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa610 | 0x4aa624 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9f50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa610["FUN_004aa610"]
    FUN_0049f750_caller["FUN_0049f750"]
    FUN_0049f750_caller --> FUN_004aa610
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa610
    FUN_004a9f50_callee["FUN_004a9f50"]
    FUN_004aa610 -->|"call"| FUN_004a9f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049f750` | `—` | `0x49f750` |
| `FUN_006b0690` | `—` | `0x6b0690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9f50` | `—` | `0x4a9f50` | `0x4aa61f` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49f8d5` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8e4` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f8f3` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f902` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49f916` | FUN_0049f750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b09f8` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a06` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a15` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a24` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a30` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a3e` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a4c` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
