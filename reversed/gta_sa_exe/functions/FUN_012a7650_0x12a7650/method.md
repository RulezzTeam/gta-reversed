# Function: `FUN_012a7650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7650` |
| **Signature** | `undefined FUN_012a7650(void)` |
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
    BB0["Block 0\n0x12a7650\n0x12a7662"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7650 | 0x12a7662 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7c70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7650["FUN_012a7650"]
    FUN_012a6260_caller["FUN_012a6260"]
    FUN_012a6260_caller --> FUN_012a7650
    FUN_012a7c70_callee["FUN_012a7c70"]
    FUN_012a7650 -->|"call"| FUN_012a7c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6260` | `—` | `0x12a6260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7c70` | `—` | `0x12a7c70` | `0x12a765a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a626a` | FUN_012a6260 | — | UNCONDITIONAL_CALL | Yes | Yes |
