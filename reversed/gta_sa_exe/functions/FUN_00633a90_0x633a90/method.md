# Function: `FUN_00633a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633a90` |
| **Signature** | `undefined FUN_00633a90(void)` |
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
    BB0["Block 0\n0x633a90\n0x633a92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633a90 | 0x633a92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40225c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00633a90["FUN_00633a90"]
    FUN_00633ef0_caller["FUN_00633ef0"]
    FUN_00633ef0_caller --> FUN_00633a90
    Unwind_00840810_caller["Unwind@00840810"]
    Unwind_00840810_caller --> FUN_00633a90
    Unwind_008407d0_caller["Unwind@008407d0"]
    Unwind_008407d0_caller --> FUN_00633a90
    FUN_00634240_caller["FUN_00634240"]
    FUN_00634240_caller --> FUN_00633a90
    FUN_00636f00_caller["FUN_00636f00"]
    FUN_00636f00_caller --> FUN_00633a90
    FUN_0040225c_callee["FUN_0040225c"]
    FUN_00633a90 -->|"call"| FUN_0040225c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633ef0` | `—` | `0x633ef0` |
| `Unwind@00840810` | `—` | `0x840810` |
| `Unwind@008407d0` | `—` | `0x8407d0` |
| `FUN_00634240` | `—` | `0x634240` |
| `FUN_00636f00` | `—` | `0x636f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040225c` | `—` | `0x40225c` | `0x633a92` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8407d3` | Unwind@008407d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840813` | Unwind@00840810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x636f03` | FUN_00636f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633ef6` | FUN_00633ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634246` | FUN_00634240 | — | UNCONDITIONAL_CALL | Yes | Yes |
