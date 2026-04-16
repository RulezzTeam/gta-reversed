# Function: `FUN_012a9b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9b50` |
| **Signature** | `undefined FUN_012a9b50(void)` |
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
    BB0["Block 0\n0x12a9b50\n0x12a9b6a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9b50 | 0x12a9b6a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9e60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9b50["FUN_012a9b50"]
    FUN_012a9c10_caller["FUN_012a9c10"]
    FUN_012a9c10_caller --> FUN_012a9b50
    FUN_012a9790_caller["FUN_012a9790"]
    FUN_012a9790_caller --> FUN_012a9b50
    FUN_012a9e60_callee["FUN_012a9e60"]
    FUN_012a9b50 -->|"call"| FUN_012a9e60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9c10` | `—` | `0x12a9c10` |
| `FUN_012a9790` | `—` | `0x12a9790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9e60` | `—` | `0x12a9e60` | `0x12a9b5f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a97e2` | FUN_012a9790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9c64` | FUN_012a9c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
