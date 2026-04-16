# Function: `FUN_004021bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4021bc` |
| **Signature** | `undefined FUN_004021bc(void)` |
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
    BB0["Block 0\n0x4021bc\n0x4021d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4021bc | 0x4021d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x609147, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004021bc["FUN_004021bc"]
    FUN_00609140_caller["FUN_00609140"]
    FUN_00609140_caller --> FUN_004021bc
    None_callee[""]
    FUN_004021bc -->|"call"| None_callee
    None_callee[""]
    FUN_004021bc -->|"call"| None_callee
    FUN_00609147_callee["FUN_00609147"]
    FUN_004021bc -->|"call"| FUN_00609147_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609140` | `—` | `0x609140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4021cf` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4021cf` | No | No |  |
| `FUN_00609147` | `—` | `0x609147` | `0x4021d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609142` | FUN_00609140 | — | UNCONDITIONAL_CALL | Yes | Yes |
