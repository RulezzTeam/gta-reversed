# Function: `FUN_0145cffc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cffc` |
| **Signature** | `undefined FUN_0145cffc(void)` |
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
    BB0["Block 0\n0x145cffc\n0x145d043"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cffc | 0x145d043 | 0 | 0 |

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
    FUN_0145cffc["FUN_0145cffc"]
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145cffc
    FUN_0145cadc_caller["FUN_0145cadc"]
    FUN_0145cadc_caller --> FUN_0145cffc
    basic_string___callee["basic_string<>"]
    FUN_0145cffc -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_0145cffc -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0145cffc -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145cadc` | `—` | `0x145cadc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x145b57c` | `0x145d022` | No | No |  |
| `FID_conflict:length_error` | `—` | `0x145ae7c` | `0x145d035` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x145d043` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145cb1b` | FUN_0145cadc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cc48` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
