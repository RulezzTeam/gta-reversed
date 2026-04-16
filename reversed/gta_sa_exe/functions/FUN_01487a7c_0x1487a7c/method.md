# Function: `FUN_01487a7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487a7c` |
| **Signature** | `undefined FUN_01487a7c(void)` |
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
    BB0["Block 0\n0x1487a7c\n0x1487a91"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487a7c | 0x1487a91 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487abc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487a7c["FUN_01487a7c"]
    FUN_01487a4c_caller["FUN_01487a4c"]
    FUN_01487a4c_caller --> FUN_01487a7c
    FUN_0148a6ec_caller["FUN_0148a6ec"]
    FUN_0148a6ec_caller --> FUN_01487a7c
    FUN_0148a76c_caller["FUN_0148a76c"]
    FUN_0148a76c_caller --> FUN_01487a7c
    FUN_0148a56c_caller["FUN_0148a56c"]
    FUN_0148a56c_caller --> FUN_01487a7c
    allocator_char__callee["allocator<char>"]
    FUN_01487a7c -->|"call"| allocator_char__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487a4c` | `—` | `0x1487a4c` |
| `FUN_0148a6ec` | `—` | `0x148a6ec` |
| `FUN_0148a76c` | `—` | `0x148a76c` |
| `FUN_0148a56c` | `—` | `0x148a56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x1487a86` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487a56` | FUN_01487a4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a576` | FUN_0148a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a70c` | FUN_0148a6ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a776` | FUN_0148a76c | — | UNCONDITIONAL_CALL | Yes | Yes |
