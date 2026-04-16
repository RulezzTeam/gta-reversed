# Function: `FUN_012a88d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a88d0` |
| **Signature** | `undefined FUN_012a88d0(void)` |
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
    BB0["Block 0\n0x12a88d0\n0x12a88ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a88d0 | 0x12a88ee | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097c50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a88d0["FUN_012a88d0"]
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_012a88d0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_012a88d0
    FUN_01097670_caller["FUN_01097670"]
    FUN_01097670_caller --> FUN_012a88d0
    FUN_01097c50_callee["FUN_01097c50"]
    FUN_012a88d0 -->|"call"| FUN_01097c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_01097670` | `—` | `0x1097670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097c50` | `—` | `0x1097c50` | `0x12a88e3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10979a9` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097691` | FUN_01097670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8a99` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
