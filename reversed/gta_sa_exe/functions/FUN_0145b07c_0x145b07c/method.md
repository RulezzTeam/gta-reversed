# Function: `FUN_0145b07c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b07c` |
| **Signature** | `undefined FUN_0145b07c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145b07c\n0x145b08e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b07c | 0x145b08e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145b07c["FUN_0145b07c"]
    FUN_0145f80c_caller["FUN_0145f80c"]
    FUN_0145f80c_caller --> FUN_0145b07c
    what_caller["what"]
    what_caller --> FUN_0145b07c
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145b07c
    FUN_0145f71c_caller["FUN_0145f71c"]
    FUN_0145f71c_caller --> FUN_0145b07c
    _Myptr_callee["_Myptr"]
    FUN_0145b07c -->|"call"| _Myptr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f80c` | `—` | `0x145f80c` |
| `what` | `—` | `0x145af0c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |
| `FUN_0145f71c` | `—` | `0x145f71c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x145b086` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145af19` | what | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f329` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f335` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f49a` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f4a6` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f801` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f816` | FUN_0145f80c | — | UNCONDITIONAL_CALL | Yes | Yes |
