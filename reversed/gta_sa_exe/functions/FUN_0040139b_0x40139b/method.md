# Function: `FUN_0040139b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40139b` |
| **Signature** | `undefined FUN_0040139b(void)` |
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
    BB0["Block 0\n0x40139b\n0x4013ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40139b | 0x4013ac | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x507759, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040139b["FUN_0040139b"]
    FUN_00507750_caller["FUN_00507750"]
    FUN_00507750_caller --> FUN_0040139b
    None_callee[""]
    FUN_0040139b -->|"call"| None_callee
    None_callee[""]
    FUN_0040139b -->|"call"| None_callee
    FUN_00507759_callee["FUN_00507759"]
    FUN_0040139b -->|"call"| FUN_00507759_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507750` | `—` | `0x507750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4013a9` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4013a9` | No | No |  |
| `FUN_00507759` | `—` | `0x507759` | `0x4013ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507754` | FUN_00507750 | — | UNCONDITIONAL_CALL | Yes | Yes |
