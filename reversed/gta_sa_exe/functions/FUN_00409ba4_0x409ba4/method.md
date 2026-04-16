# Function: `FUN_00409ba4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409ba4` |
| **Signature** | `undefined FUN_00409ba4(void)` |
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
    BB0["Block 0\n0x409ba4\n0x409bb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409ba4 | 0x409bb7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4ae077, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409ba4["FUN_00409ba4"]
    FUN_004ae070_caller["FUN_004ae070"]
    FUN_004ae070_caller --> FUN_00409ba4
    None_callee[""]
    FUN_00409ba4 -->|"call"| None_callee
    None_callee[""]
    FUN_00409ba4 -->|"call"| None_callee
    FUN_004ae077_callee["FUN_004ae077"]
    FUN_00409ba4 -->|"call"| FUN_004ae077_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ae070` | `—` | `0x4ae070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x409bb4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x409bb4` | No | No |  |
| `FUN_004ae077` | `—` | `0x4ae077` | `0x409bb7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ae072` | FUN_004ae070 | — | UNCONDITIONAL_CALL | Yes | Yes |
