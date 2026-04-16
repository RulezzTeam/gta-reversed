# Function: `FUN_0145a51c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a51c` |
| **Signature** | `undefined FUN_0145a51c(void)` |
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
    BB0["Block 0\n0x145a51c\n0x145a545"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a51c | 0x145a545 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x145cb8c, 8) |
| call_arg | callee: (ram, 0x145a75c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a51c["FUN_0145a51c"]
    FUN_0145a2dc_caller["FUN_0145a2dc"]
    FUN_0145a2dc_caller --> FUN_0145a51c
    allocator___callee["allocator<>"]
    FUN_0145a51c -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_0145a51c -->|"call"| _String_val___callee
    FUN_0145a75c_callee["FUN_0145a75c"]
    FUN_0145a51c -->|"call"| FUN_0145a75c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a2dc` | `—` | `0x145a2dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x145fe8c` | `0x145a528` | No | No |  |
| `_String_val<>` | `—` | `0x145cb8c` | `0x145a530` | No | No |  |
| `FUN_0145a75c` | `—` | `0x145a75c` | `0x145a53a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a30a` | FUN_0145a2dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a31f` | FUN_0145a2dc | — | UNCONDITIONAL_CALL | Yes | Yes |
