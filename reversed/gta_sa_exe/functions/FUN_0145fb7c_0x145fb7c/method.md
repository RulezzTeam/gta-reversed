# Function: `FUN_0145fb7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fb7c` |
| **Signature** | `undefined FUN_0145fb7c(void)` |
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
    BB0["Block 0\n0x145fb7c\n0x145fba5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fb7c | 0x145fba5 | 0 | 0 |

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
| call_arg | callee: (ram, 0x145fd6c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fb7c["FUN_0145fb7c"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_0145fb7c
    allocator___callee["allocator<>"]
    FUN_0145fb7c -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_0145fb7c -->|"call"| _String_val___callee
    FUN_0145fd6c_callee["FUN_0145fd6c"]
    FUN_0145fb7c -->|"call"| FUN_0145fd6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x145fe8c` | `0x145fb88` | No | No |  |
| `_String_val<>` | `—` | `0x145cb8c` | `0x145fb90` | No | No |  |
| `FUN_0145fd6c` | `—` | `0x145fd6c` | `0x145fb9a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f86a` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f879` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
