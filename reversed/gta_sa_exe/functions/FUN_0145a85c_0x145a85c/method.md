# Function: `FUN_0145a85c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a85c` |
| **Signature** | `undefined FUN_0145a85c(void)` |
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
    BB0["Block 0\n0x145a85c\n0x145a88a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a85c | 0x145a88a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b9dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a85c["FUN_0145a85c"]
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145a85c
    FUN_0145a56c_caller["FUN_0145a56c"]
    FUN_0145a56c_caller --> FUN_0145a85c
    FUN_0145b9dc_callee["FUN_0145b9dc"]
    FUN_0145a85c -->|"call"| FUN_0145b9dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |
| `FUN_0145a56c` | `—` | `0x145a56c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b9dc` | `—` | `0x145b9dc` | `0x145a873` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a59c` | FUN_0145a56c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ab46` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145acf1` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
