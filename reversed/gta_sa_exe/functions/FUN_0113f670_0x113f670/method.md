# Function: `FUN_0113f670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f670` |
| **Signature** | `undefined FUN_0113f670(void)` |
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
    BB0["Block 0\n0x113f670\n0x113f685"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f670 | 0x113f685 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f7d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f670["FUN_0113f670"]
    FUN_0113f590_caller["FUN_0113f590"]
    FUN_0113f590_caller --> FUN_0113f670
    max_size_callee["max_size"]
    FUN_0113f670 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f590` | `—` | `0x113f590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x113f7d0` | `0x113f67d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f5b1` | FUN_0113f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
