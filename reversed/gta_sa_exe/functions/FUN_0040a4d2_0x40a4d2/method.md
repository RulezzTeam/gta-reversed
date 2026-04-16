# Function: `FUN_0040a4d2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a4d2` |
| **Signature** | `undefined FUN_0040a4d2(void)` |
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
    BB0["Block 0\n0x40a4d2\n0x40a4d7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a4d2 | 0x40a4d7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66f473, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a4d2["FUN_0040a4d2"]
    FUN_0066f450_caller["FUN_0066f450"]
    FUN_0066f450_caller --> FUN_0040a4d2
    FUN_0066f473_callee["FUN_0066f473"]
    FUN_0040a4d2 -->|"call"| FUN_0066f473_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066f450` | `—` | `0x66f450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f473` | `—` | `0x66f473` | `0x40a4d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f46e` | FUN_0066f450 | — | UNCONDITIONAL_CALL | Yes | Yes |
