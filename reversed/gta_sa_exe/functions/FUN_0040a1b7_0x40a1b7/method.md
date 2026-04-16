# Function: `FUN_0040a1b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a1b7` |
| **Signature** | `undefined FUN_0040a1b7(void)` |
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
    BB0["Block 0\n0x40a1b7\n0x40a1cb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a1b7 | 0x40a1cb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x566147, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a1b7["FUN_0040a1b7"]
    FUN_00566140_caller["FUN_00566140"]
    FUN_00566140_caller --> FUN_0040a1b7
    None_callee[""]
    FUN_0040a1b7 -->|"call"| None_callee
    None_callee[""]
    FUN_0040a1b7 -->|"call"| None_callee
    FUN_00566147_callee["FUN_00566147"]
    FUN_0040a1b7 -->|"call"| FUN_00566147_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566140` | `—` | `0x566140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a1c8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a1c8` | No | No |  |
| `FUN_00566147` | `—` | `0x566147` | `0x40a1cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566142` | FUN_00566140 | — | UNCONDITIONAL_CALL | Yes | Yes |
