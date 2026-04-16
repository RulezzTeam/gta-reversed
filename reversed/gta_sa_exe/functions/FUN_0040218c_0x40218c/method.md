# Function: `FUN_0040218c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40218c` |
| **Signature** | `undefined FUN_0040218c(void)` |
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
    BB0["Block 0\n0x40218c\n0x40219f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40218c | 0x40219f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4aea57, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040218c["FUN_0040218c"]
    FUN_004aea50_caller["FUN_004aea50"]
    FUN_004aea50_caller --> FUN_0040218c
    None_callee[""]
    FUN_0040218c -->|"call"| None_callee
    None_callee[""]
    FUN_0040218c -->|"call"| None_callee
    FUN_004aea57_callee["FUN_004aea57"]
    FUN_0040218c -->|"call"| FUN_004aea57_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aea50` | `—` | `0x4aea50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40219c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40219c` | No | No |  |
| `FUN_004aea57` | `—` | `0x4aea57` | `0x40219f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aea52` | FUN_004aea50 | — | UNCONDITIONAL_CALL | Yes | Yes |
