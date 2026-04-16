# Function: `FUN_014aa43c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa43c` |
| **Signature** | `undefined FUN_014aa43c(void)` |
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
    BB0["Block 0\n0x14aa43c\n0x14aa465"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa43c | 0x14aa465 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa83c, 8) |
| call_arg | callee: (ram, 0x14ab02c, 8) |
| call_arg | callee: (ram, 0x14aa75c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa43c["FUN_014aa43c"]
    FUN_014a9b1c_caller["FUN_014a9b1c"]
    FUN_014a9b1c_caller --> FUN_014aa43c
    allocator___callee["allocator<>"]
    FUN_014aa43c -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_014aa43c -->|"call"| _String_val___callee
    FUN_014aa75c_callee["FUN_014aa75c"]
    FUN_014aa43c -->|"call"| FUN_014aa75c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9b1c` | `—` | `0x14a9b1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x14aa83c` | `0x14aa448` | No | No |  |
| `_String_val<>` | `—` | `0x14ab02c` | `0x14aa450` | No | No |  |
| `FUN_014aa75c` | `—` | `0x14aa75c` | `0x14aa45a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9b26` | FUN_014a9b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
