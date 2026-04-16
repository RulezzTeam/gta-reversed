# Function: `FUN_01097bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097bc0` |
| **Signature** | `undefined FUN_01097bc0(void)` |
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
    BB0["Block 0\n0x1097bc0\n0x1097be0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097bc0 | 0x1097be0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097bf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097bc0["FUN_01097bc0"]
    FUN_012a7d20_caller["FUN_012a7d20"]
    FUN_012a7d20_caller --> FUN_01097bc0
    FUN_01140fe0_caller["FUN_01140fe0"]
    FUN_01140fe0_caller --> FUN_01097bc0
    FUN_01097570_caller["FUN_01097570"]
    FUN_01097570_caller --> FUN_01097bc0
    FUN_01097bf0_callee["FUN_01097bf0"]
    FUN_01097bc0 -->|"call"| FUN_01097bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7d20` | `—` | `0x12a7d20` |
| `FUN_01140fe0` | `—` | `0x1140fe0` |
| `FUN_01097570` | `—` | `0x1097570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097bf0` | `—` | `0x1097bf0` | `0x1097bd8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109759e` | FUN_01097570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114100e` | FUN_01140fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7d4e` | FUN_012a7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
