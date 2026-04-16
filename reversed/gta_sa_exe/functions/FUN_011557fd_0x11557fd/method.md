# Function: `FUN_011557fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11557fd` |
| **Signature** | `undefined FUN_011557fd(void)` |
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
    BB0["Block 0\n0x11557e8\n0x1155802"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11557e8 | 0x1155802 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1155804, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011557fd["FUN_011557fd"]
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_011557fd
    FUN_01155804_callee["FUN_01155804"]
    FUN_011557fd -->|"call"| FUN_01155804_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155749` | `—` | `0x1155749` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01155804` | `—` | `0x1155804` | `0x11557e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115588b` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
