# Function: `FUN_0040382d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40382d` |
| **Signature** | `undefined FUN_0040382d(void)` |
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
    BB0["Block 0\n0x40382d\n0x40383f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40382d | 0x40383f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4c6d97, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040382d["FUN_0040382d"]
    FUN_004c6d90_caller["FUN_004c6d90"]
    FUN_004c6d90_caller --> FUN_0040382d
    None_callee[""]
    FUN_0040382d -->|"call"| None_callee
    None_callee[""]
    FUN_0040382d -->|"call"| None_callee
    FUN_004c6d97_callee["FUN_004c6d97"]
    FUN_0040382d -->|"call"| FUN_004c6d97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6d90` | `—` | `0x4c6d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40383c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40383c` | No | No |  |
| `FUN_004c6d97` | `—` | `0x4c6d97` | `0x40383f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6d92` | FUN_004c6d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
