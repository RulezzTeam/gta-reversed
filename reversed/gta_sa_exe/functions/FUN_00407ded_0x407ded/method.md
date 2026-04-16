# Function: `FUN_00407ded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ded` |
| **Signature** | `undefined FUN_00407ded(void)` |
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
    BB0["Block 0\n0x407ded\n0x407dff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ded | 0x407dff | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6b0a97, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407ded["FUN_00407ded"]
    FUN_006b0a90_caller["FUN_006b0a90"]
    FUN_006b0a90_caller --> FUN_00407ded
    None_callee[""]
    FUN_00407ded -->|"call"| None_callee
    None_callee[""]
    FUN_00407ded -->|"call"| None_callee
    FUN_006b0a97_callee["FUN_006b0a97"]
    FUN_00407ded -->|"call"| FUN_006b0a97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407dfc` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407dfc` | No | No |  |
| `FUN_006b0a97` | `—` | `0x6b0a97` | `0x407dff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0a92` | FUN_006b0a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
