# Function: `FUN_00401533`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401533` |
| **Signature** | `undefined FUN_00401533(void)` |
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
    BB0["Block 0\n0x401533\n0x401545"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401533 | 0x401545 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x506b27, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401533["FUN_00401533"]
    FUN_00506b20_caller["FUN_00506b20"]
    FUN_00506b20_caller --> FUN_00401533
    None_callee[""]
    FUN_00401533 -->|"call"| None_callee
    None_callee[""]
    FUN_00401533 -->|"call"| None_callee
    FUN_00506b27_callee["FUN_00506b27"]
    FUN_00401533 -->|"call"| FUN_00506b27_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506b20` | `—` | `0x506b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401542` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401542` | No | No |  |
| `FUN_00506b27` | `—` | `0x506b27` | `0x401545` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506b22` | FUN_00506b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
