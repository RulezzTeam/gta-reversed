# Function: `FUN_00407825`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407825` |
| **Signature** | `undefined FUN_00407825(void)` |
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
    BB0["Block 0\n0x407825\n0x407837"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407825 | 0x407837 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4ad837, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407825["FUN_00407825"]
    FUN_004ad830_caller["FUN_004ad830"]
    FUN_004ad830_caller --> FUN_00407825
    None_callee[""]
    FUN_00407825 -->|"call"| None_callee
    None_callee[""]
    FUN_00407825 -->|"call"| None_callee
    FUN_004ad837_callee["FUN_004ad837"]
    FUN_00407825 -->|"call"| FUN_004ad837_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ad830` | `—` | `0x4ad830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x407834` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x407834` | No | No |  |
| `FUN_004ad837` | `—` | `0x4ad837` | `0x407837` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad832` | FUN_004ad830 | — | UNCONDITIONAL_CALL | Yes | Yes |
