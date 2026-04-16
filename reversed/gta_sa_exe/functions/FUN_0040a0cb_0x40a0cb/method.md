# Function: `FUN_0040a0cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a0cb` |
| **Signature** | `undefined FUN_0040a0cb(void)` |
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
    BB0["Block 0\n0x40a0cb\n0x40a0dd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a0cb | 0x40a0dd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4b2137, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a0cb["FUN_0040a0cb"]
    FUN_004b2130_caller["FUN_004b2130"]
    FUN_004b2130_caller --> FUN_0040a0cb
    None_callee[""]
    FUN_0040a0cb -->|"call"| None_callee
    None_callee[""]
    FUN_0040a0cb -->|"call"| None_callee
    FUN_004b2137_callee["FUN_004b2137"]
    FUN_0040a0cb -->|"call"| FUN_004b2137_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b2130` | `—` | `0x4b2130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40a0da` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40a0da` | No | No |  |
| `FUN_004b2137` | `—` | `0x4b2137` | `0x40a0dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b2132` | FUN_004b2130 | — | UNCONDITIONAL_CALL | Yes | Yes |
