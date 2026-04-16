# Function: `FUN_01472a8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472a8c` |
| **Signature** | `undefined FUN_01472a8c(void)` |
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
    BB0["Block 0\n0x1472a8c\n0x1472aa6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472a8c | 0x1472aa6 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1472b7c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01472a8c["FUN_01472a8c"]
    FUN_01472acc_caller["FUN_01472acc"]
    FUN_01472acc_caller --> FUN_01472a8c
    FUN_0147294c_caller["FUN_0147294c"]
    FUN_0147294c_caller --> FUN_01472a8c
    FUN_01472b7c_callee["FUN_01472b7c"]
    FUN_01472a8c -->|"call"| FUN_01472b7c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01472acc` | `—` | `0x1472acc` |
| `FUN_0147294c` | `—` | `0x147294c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01472b7c` | `—` | `0x1472b7c` | `0x1472a9b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147299e` | FUN_0147294c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472b20` | FUN_01472acc | — | UNCONDITIONAL_CALL | Yes | Yes |
