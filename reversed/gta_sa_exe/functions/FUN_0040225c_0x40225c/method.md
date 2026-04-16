# Function: `FUN_0040225c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40225c` |
| **Signature** | `undefined FUN_0040225c(void)` |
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
    BB0["Block 0\n0x40225c\n0x40226f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40225c | 0x40226f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x633a97, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040225c["FUN_0040225c"]
    FUN_00633a90_caller["FUN_00633a90"]
    FUN_00633a90_caller --> FUN_0040225c
    None_callee[""]
    FUN_0040225c -->|"call"| None_callee
    None_callee[""]
    FUN_0040225c -->|"call"| None_callee
    FUN_00633a97_callee["FUN_00633a97"]
    FUN_0040225c -->|"call"| FUN_00633a97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633a90` | `—` | `0x633a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40226c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40226c` | No | No |  |
| `FUN_00633a97` | `—` | `0x633a97` | `0x40226f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633a92` | FUN_00633a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
