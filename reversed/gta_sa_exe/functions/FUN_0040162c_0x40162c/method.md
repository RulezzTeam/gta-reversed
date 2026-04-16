# Function: `FUN_0040162c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40162c` |
| **Signature** | `undefined FUN_0040162c(void)` |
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
    BB0["Block 0\n0x40162c\n0x40163f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40162c | 0x40163f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6b57a7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040162c["FUN_0040162c"]
    FUN_006b57a0_caller["FUN_006b57a0"]
    FUN_006b57a0_caller --> FUN_0040162c
    None_callee[""]
    FUN_0040162c -->|"call"| None_callee
    None_callee[""]
    FUN_0040162c -->|"call"| None_callee
    FUN_006b57a7_callee["FUN_006b57a7"]
    FUN_0040162c -->|"call"| FUN_006b57a7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b57a0` | `—` | `0x6b57a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40163c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40163c` | No | No |  |
| `FUN_006b57a7` | `—` | `0x6b57a7` | `0x40163f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b57a2` | FUN_006b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
