# Function: `FUN_01155d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155d70` |
| **Signature** | `undefined FUN_01155d70(void)` |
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
    BB0["Block 0\n0x1155d70\n0x1155d8f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155d70 | 0x1155d8f | 0 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166aca, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155d70["FUN_01155d70"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01155d70
    FUN_01166aca_callee["FUN_01166aca"]
    FUN_01155d70 -->|"call"| FUN_01166aca_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166aca` | `—` | `0x1166aca` | `0x1155d86` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155e8a` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155f42` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155f58` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155fa9` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156002` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156018` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
