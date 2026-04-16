# Function: `FUN_00401b0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b0c` |
| **Signature** | `undefined FUN_00401b0c(void)` |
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
    BB0["Block 0\n0x401b0c\n0x401b22"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b0c | 0x401b22 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5da61f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b0c["FUN_00401b0c"]
    FUN_005da610_caller["FUN_005da610"]
    FUN_005da610_caller --> FUN_00401b0c
    None_callee[""]
    FUN_00401b0c -->|"call"| None_callee
    None_callee[""]
    FUN_00401b0c -->|"call"| None_callee
    FUN_005da61f_callee["FUN_005da61f"]
    FUN_00401b0c -->|"call"| FUN_005da61f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005da610` | `—` | `0x5da610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401b1f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401b1f` | No | No |  |
| `FUN_005da61f` | `—` | `0x5da61f` | `0x401b22` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da61a` | FUN_005da610 | — | UNCONDITIONAL_CALL | Yes | Yes |
