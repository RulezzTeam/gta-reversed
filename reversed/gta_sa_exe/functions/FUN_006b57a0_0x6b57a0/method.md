# Function: `FUN_006b57a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b57a0` |
| **Signature** | `undefined FUN_006b57a0(void)` |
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
    BB0["Block 0\n0x6b57a0\n0x6b57a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b57a0 | 0x6b57a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40162c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b57a0["FUN_006b57a0"]
    Unwind_008483c0_caller["Unwind@008483c0"]
    Unwind_008483c0_caller --> FUN_006b57a0
    FUN_006bf9d0_caller["FUN_006bf9d0"]
    FUN_006bf9d0_caller --> FUN_006b57a0
    Unwind_008483a0_caller["Unwind@008483a0"]
    Unwind_008483a0_caller --> FUN_006b57a0
    FUN_006b8950_caller["FUN_006b8950"]
    FUN_006b8950_caller --> FUN_006b57a0
    FUN_0040162c_callee["FUN_0040162c"]
    FUN_006b57a0 -->|"call"| FUN_0040162c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008483c0` | `—` | `0x8483c0` |
| `FUN_006bf9d0` | `—` | `0x6bf9d0` |
| `Unwind@008483a0` | `—` | `0x8483a0` |
| `FUN_006b8950` | `—` | `0x6b8950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040162c` | `—` | `0x40162c` | `0x6b57a2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8483a3` | Unwind@008483a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8483c3` | Unwind@008483c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8953` | FUN_006b8950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa10` | FUN_006bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
