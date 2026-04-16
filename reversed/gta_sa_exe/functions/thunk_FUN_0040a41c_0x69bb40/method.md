# Function: `thunk_FUN_0040a41c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bb40` |
| **Signature** | `undefined thunk_FUN_0040a41c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a41c` @ `0x40a41c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69bb41\n0x69bb41"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bb41 | 0x69bb41 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a41c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a41c["thunk_FUN_0040a41c"]
    Unwind_00847b60_caller["Unwind@00847b60"]
    Unwind_00847b60_caller --> thunk_FUN_0040a41c
    Unwind_00847cb0_caller["Unwind@00847cb0"]
    Unwind_00847cb0_caller --> thunk_FUN_0040a41c
    Unwind_00847c10_caller["Unwind@00847c10"]
    Unwind_00847c10_caller --> thunk_FUN_0040a41c
    Unwind_00847c30_caller["Unwind@00847c30"]
    Unwind_00847c30_caller --> thunk_FUN_0040a41c
    Unwind_00847d10_caller["Unwind@00847d10"]
    Unwind_00847d10_caller --> thunk_FUN_0040a41c
    Unwind_00847b40_caller["Unwind@00847b40"]
    Unwind_00847b40_caller --> thunk_FUN_0040a41c
    Unwind_00847cf0_caller["Unwind@00847cf0"]
    Unwind_00847cf0_caller --> thunk_FUN_0040a41c
    Unwind_00847cd0_caller["Unwind@00847cd0"]
    Unwind_00847cd0_caller --> thunk_FUN_0040a41c
    FUN_0040a41c_callee["FUN_0040a41c"]
    thunk_FUN_0040a41c -->|"call"| FUN_0040a41c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00847b60` | `—` | `0x847b60` |
| `Unwind@00847cb0` | `—` | `0x847cb0` |
| `Unwind@00847c10` | `—` | `0x847c10` |
| `Unwind@00847c30` | `—` | `0x847c30` |
| `Unwind@00847d10` | `—` | `0x847d10` |
| `Unwind@00847b40` | `—` | `0x847b40` |
| `Unwind@00847cf0` | `—` | `0x847cf0` |
| `Unwind@00847cd0` | `—` | `0x847cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a41c` | `—` | `0x40a41c` | `0x69bb41` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847b43` | Unwind@00847b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847b63` | Unwind@00847b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847c13` | Unwind@00847c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847c33` | Unwind@00847c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847cb3` | Unwind@00847cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847cd3` | Unwind@00847cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847cf3` | Unwind@00847cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d13` | Unwind@00847d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
