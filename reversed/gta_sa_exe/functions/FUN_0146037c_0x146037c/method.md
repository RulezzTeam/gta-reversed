# Function: `FUN_0146037c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146037c` |
| **Signature** | `undefined FUN_0146037c(void)` |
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
    BB0["Block 0\n0x146037c\n0x14603c3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146037c | 0x14603c3 | 0 | 0 |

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
    FUN_0146037c["FUN_0146037c"]
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0146037c
    FUN_0145fd6c_caller["FUN_0145fd6c"]
    FUN_0145fd6c_caller --> FUN_0146037c
    basic_string___callee["basic_string<>"]
    FUN_0146037c -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_0146037c -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0146037c -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fd6c` | `—` | `0x145fd6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x145b57c` | `0x14603a2` | No | No |  |
| `FID_conflict:length_error` | `—` | `0x145ae7c` | `0x14603b5` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x14603c3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14600b1` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fdab` | FUN_0145fd6c | — | UNCONDITIONAL_CALL | Yes | Yes |
