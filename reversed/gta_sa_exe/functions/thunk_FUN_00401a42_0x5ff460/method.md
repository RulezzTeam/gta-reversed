# Function: `thunk_FUN_00401a42`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff460` |
| **Signature** | `undefined thunk_FUN_00401a42(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401a42` @ `0x401a42` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff461\n0x5ff461"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff461 | 0x5ff461 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a42, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401a42["thunk_FUN_00401a42"]
    Unwind_0083e740_caller["Unwind@0083e740"]
    Unwind_0083e740_caller --> thunk_FUN_00401a42
    FUN_005ff4e0_caller["FUN_005ff4e0"]
    FUN_005ff4e0_caller --> thunk_FUN_00401a42
    Unwind_0083e728_caller["Unwind@0083e728"]
    Unwind_0083e728_caller --> thunk_FUN_00401a42
    FUN_00401a42_callee["FUN_00401a42"]
    thunk_FUN_00401a42 -->|"call"| FUN_00401a42_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e740` | `—` | `0x83e740` |
| `FUN_005ff4e0` | `—` | `0x5ff4e0` |
| `Unwind@0083e728` | `—` | `0x83e728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a42` | `—` | `0x401a42` | `0x5ff461` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e72b` | Unwind@0083e728 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e743` | Unwind@0083e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff4e3` | FUN_005ff4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
