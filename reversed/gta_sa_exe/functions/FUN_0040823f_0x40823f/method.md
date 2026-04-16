# Function: `FUN_0040823f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40823f` |
| **Signature** | `undefined FUN_0040823f(void)` |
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
    BB0["Block 0\n0x40823f\n0x408253"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40823f | 0x408253 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x66b897, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040823f["FUN_0040823f"]
    FUN_0066b890_caller["FUN_0066b890"]
    FUN_0066b890_caller --> FUN_0040823f
    None_callee[""]
    FUN_0040823f -->|"call"| None_callee
    None_callee[""]
    FUN_0040823f -->|"call"| None_callee
    FUN_0066b897_callee["FUN_0066b897"]
    FUN_0040823f -->|"call"| FUN_0066b897_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066b890` | `—` | `0x66b890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x408250` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x408250` | No | No |  |
| `FUN_0066b897` | `—` | `0x66b897` | `0x408253` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66b892` | FUN_0066b890 | — | UNCONDITIONAL_CALL | Yes | Yes |
