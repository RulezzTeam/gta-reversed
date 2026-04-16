# Function: `FUN_0145cb5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cb5c` |
| **Signature** | `undefined FUN_0145cb5c(void)` |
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
    BB0["Block 0\n0x145cb5c\n0x145cb87"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cb5c | 0x145cb87 | 0 | 0 |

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
| call_arg | callee: (ram, 0x145d17c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145cb5c["FUN_0145cb5c"]
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145cb5c
    FUN_0145c96c_caller["FUN_0145c96c"]
    FUN_0145c96c_caller --> FUN_0145cb5c
    FUN_0145d17c_callee["FUN_0145d17c"]
    FUN_0145cb5c -->|"call"| FUN_0145d17c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |
| `FUN_0145c96c` | `—` | `0x145c96c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d17c` | `—` | `0x145d17c` | `0x145cb73` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c99c` | FUN_0145c96c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cd54` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cee5` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
