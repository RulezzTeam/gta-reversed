# Function: `FUN_0147271c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147271c` |
| **Signature** | `undefined FUN_0147271c(void)` |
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
    BB0["Block 0\n0x147271c\n0x1472763"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147271c | 0x1472763 | 0 | 0 |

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
    FUN_0147271c["FUN_0147271c"]
    FUN_0147229c_caller["FUN_0147229c"]
    FUN_0147229c_caller --> FUN_0147271c
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_0147271c
    basic_string___callee["basic_string<>"]
    FUN_0147271c -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_0147271c -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0147271c -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147229c` | `—` | `0x147229c` |
| `FUN_014723ec` | `—` | `0x14723ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x145b57c` | `0x1472742` | No | No |  |
| `FID_conflict:length_error` | `—` | `0x145ae7c` | `0x1472755` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x1472763` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14722db` | FUN_0147229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472456` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
