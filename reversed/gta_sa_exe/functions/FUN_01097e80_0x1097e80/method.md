# Function: `FUN_01097e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097e80` |
| **Signature** | `undefined FUN_01097e80(void)` |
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
    BB0["Block 0\n0x1097e80\n0x1097e9a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097e80 | 0x1097e9a | 0 | 0 |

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
| call_arg | callee: (ram, 0x1097f50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097e80["FUN_01097e80"]
    FUN_01097d30_caller["FUN_01097d30"]
    FUN_01097d30_caller --> FUN_01097e80
    FUN_01097ea0_caller["FUN_01097ea0"]
    FUN_01097ea0_caller --> FUN_01097e80
    FUN_012a9d70_caller["FUN_012a9d70"]
    FUN_012a9d70_caller --> FUN_01097e80
    FUN_012a98f0_caller["FUN_012a98f0"]
    FUN_012a98f0_caller --> FUN_01097e80
    FUN_01097f50_callee["FUN_01097f50"]
    FUN_01097e80 -->|"call"| FUN_01097f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097d30` | `—` | `0x1097d30` |
| `FUN_01097ea0` | `—` | `0x1097ea0` |
| `FUN_012a9d70` | `—` | `0x12a9d70` |
| `FUN_012a98f0` | `—` | `0x12a98f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097f50` | `—` | `0x1097f50` | `0x1097e8f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097d82` | FUN_01097d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097ef4` | FUN_01097ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9942` | FUN_012a98f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9dc4` | FUN_012a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
