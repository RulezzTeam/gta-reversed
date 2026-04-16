# Function: `FUN_0040a265`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a265` |
| **Signature** | `undefined FUN_0040a265(void)` |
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
    BB0["Block 0\n0x40a265\n0x40a277"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a265 | 0x40a277 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4dcbe7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a265["FUN_0040a265"]
    FUN_004dcbe0_caller["FUN_004dcbe0"]
    FUN_004dcbe0_caller --> FUN_0040a265
    None_callee[""]
    FUN_0040a265 -->|"call"| None_callee
    None_callee[""]
    FUN_0040a265 -->|"call"| None_callee
    FUN_004dcbe7_callee["FUN_004dcbe7"]
    FUN_0040a265 -->|"call"| FUN_004dcbe7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dcbe0` | `—` | `0x4dcbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a274` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a274` | No | No |  |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` | `0x40a277` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dcbe2` | FUN_004dcbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
