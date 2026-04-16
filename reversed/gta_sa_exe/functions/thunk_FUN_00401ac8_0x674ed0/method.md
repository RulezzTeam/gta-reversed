# Function: `thunk_FUN_00401ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674ed0` |
| **Signature** | `undefined thunk_FUN_00401ac8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401ac8` @ `0x401ac8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x674ed1\n0x674ed1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674ed1 | 0x674ed1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ac8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401ac8["thunk_FUN_00401ac8"]
    Unwind_00845bf0_caller["Unwind@00845bf0"]
    Unwind_00845bf0_caller --> thunk_FUN_00401ac8
    FUN_00674f90_caller["FUN_00674f90"]
    FUN_00674f90_caller --> thunk_FUN_00401ac8
    Unwind_00845bf8_caller["Unwind@00845bf8"]
    Unwind_00845bf8_caller --> thunk_FUN_00401ac8
    FUN_00401ac8_callee["FUN_00401ac8"]
    thunk_FUN_00401ac8 -->|"call"| FUN_00401ac8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00845bf0` | `—` | `0x845bf0` |
| `FUN_00674f90` | `—` | `0x674f90` |
| `Unwind@00845bf8` | `—` | `0x845bf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ac8` | `—` | `0x401ac8` | `0x674ed1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x845bf3` | Unwind@00845bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845bfb` | Unwind@00845bf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674f93` | FUN_00674f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
