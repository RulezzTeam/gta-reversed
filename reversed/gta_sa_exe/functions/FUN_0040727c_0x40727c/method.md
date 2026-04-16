# Function: `FUN_0040727c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40727c` |
| **Signature** | `undefined FUN_0040727c(void)` |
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
    BB0["Block 0\n0x40727c\n0x40728e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40727c | 0x40728e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4f6427, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040727c["FUN_0040727c"]
    FUN_004f6420_caller["FUN_004f6420"]
    FUN_004f6420_caller --> FUN_0040727c
    None_callee[""]
    FUN_0040727c -->|"call"| None_callee
    None_callee[""]
    FUN_0040727c -->|"call"| None_callee
    FUN_004f6427_callee["FUN_004f6427"]
    FUN_0040727c -->|"call"| FUN_004f6427_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f6420` | `—` | `0x4f6420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40728b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40728b` | No | No |  |
| `FUN_004f6427` | `—` | `0x4f6427` | `0x40728e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f6422` | FUN_004f6420 | — | UNCONDITIONAL_CALL | Yes | Yes |
