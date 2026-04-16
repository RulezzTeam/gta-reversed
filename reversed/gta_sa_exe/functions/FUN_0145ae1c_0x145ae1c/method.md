# Function: `FUN_0145ae1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ae1c` |
| **Signature** | `undefined FUN_0145ae1c(void)` |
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
    BB0["Block 0\n0x145ae1c\n0x145ae63"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ae1c | 0x145ae63 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b57c, 8) |
| call_arg | callee: (ram, 0x145ae7c, 8) |
| call_arg | callee: (ram, 0x1469094, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ae1c["FUN_0145ae1c"]
    FUN_0145a75c_caller["FUN_0145a75c"]
    FUN_0145a75c_caller --> FUN_0145ae1c
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145ae1c
    basic_string___callee["basic_string<>"]
    FUN_0145ae1c -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_0145ae1c -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0145ae1c -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a75c` | `—` | `0x145a75c` |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x145b57c` | `0x145ae42` | No | No |  |
| `FID_conflict:length_error` | `—` | `0x145ae7c` | `0x145ae55` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x145ae63` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a79b` | FUN_0145a75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145aa3a` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
