# Function: `FUN_0145bd0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bd0c` |
| **Signature** | `undefined FUN_0145bd0c(void)` |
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
    BB0["Block 0\n0x145bd0c\n0x145bd26"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bd0c | 0x145bd26 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145bdfc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bd0c["FUN_0145bd0c"]
    FUN_0145bb7c_caller["FUN_0145bb7c"]
    FUN_0145bb7c_caller --> FUN_0145bd0c
    FUN_0145bd4c_caller["FUN_0145bd4c"]
    FUN_0145bd4c_caller --> FUN_0145bd0c
    FUN_0145bdfc_callee["FUN_0145bdfc"]
    FUN_0145bd0c -->|"call"| FUN_0145bdfc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145bb7c` | `—` | `0x145bb7c` |
| `FUN_0145bd4c` | `—` | `0x145bd4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145bdfc` | `—` | `0x145bdfc` | `0x145bd1b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bbd1` | FUN_0145bb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bda6` | FUN_0145bd4c | — | UNCONDITIONAL_CALL | Yes | Yes |
