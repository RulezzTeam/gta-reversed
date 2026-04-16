# Function: `FUN_0145c93c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c93c` |
| **Signature** | `undefined FUN_0145c93c(void)` |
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
    BB0["Block 0\n0x145c93c\n0x145c965"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c93c | 0x145c965 | 0 | 0 |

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
| call_arg | callee: (ram, 0x145cadc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c93c["FUN_0145c93c"]
    FUN_0145c74c_caller["FUN_0145c74c"]
    FUN_0145c74c_caller --> FUN_0145c93c
    allocator___callee["allocator<>"]
    FUN_0145c93c -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_0145c93c -->|"call"| _String_val___callee
    FUN_0145cadc_callee["FUN_0145cadc"]
    FUN_0145c93c -->|"call"| FUN_0145cadc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c74c` | `—` | `0x145c74c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x145fe8c` | `0x145c948` | No | No |  |
| `_String_val<>` | `—` | `0x145cb8c` | `0x145c950` | No | No |  |
| `FUN_0145cadc` | `—` | `0x145cadc` | `0x145c95a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c776` | FUN_0145c74c | — | UNCONDITIONAL_CALL | Yes | Yes |
