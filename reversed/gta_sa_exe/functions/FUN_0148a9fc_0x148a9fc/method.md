# Function: `FUN_0148a9fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a9fc` |
| **Signature** | `undefined FUN_0148a9fc(void)` |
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
    BB0["Block 0\n0x148a9fc\n0x148aa72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a9fc | 0x148aa72 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x148a72c, 8) |
| global_write | addr: (unique, 0x10000047, 4) |
| call_arg | callee: (ram, 0x148ad3c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a9fc["FUN_0148a9fc"]
    FUN_0148a36c_caller["FUN_0148a36c"]
    FUN_0148a36c_caller --> FUN_0148a9fc
    allocator_char__callee["allocator<char>"]
    FUN_0148a9fc -->|"call"| allocator_char__callee
    FUN_0148a72c_callee["FUN_0148a72c"]
    FUN_0148a9fc -->|"call"| FUN_0148a72c_callee
    CBlobProperty_callee["CBlobProperty"]
    FUN_0148a9fc -->|"call"| CBlobProperty_callee
    None_callee[""]
    FUN_0148a9fc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a36c` | `—` | `0x148a36c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x148aa1b` | No | No |  |
| `FUN_0148a72c` | `—` | `0x148a72c` | `0x148aa26` | No | No |  |
| `CBlobProperty` | `CBlobProperty` | `0x148ad3c` | `0x148aa3e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148aa58` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a3e0` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
