# Function: `FUN_0145fe9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fe9c` |
| **Signature** | `undefined FUN_0145fe9c(void)` |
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
    BB0["Block 0\n0x145fe9c\n0x145feb5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fe9c | 0x145feb5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14603dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fe9c["FUN_0145fe9c"]
    FUN_01467b3c_caller["FUN_01467b3c"]
    FUN_01467b3c_caller --> FUN_0145fe9c
    FUN_0147210c_caller["FUN_0147210c"]
    FUN_0147210c_caller --> FUN_0145fe9c
    FUN_014603dc_callee["FUN_014603dc"]
    FUN_0145fe9c -->|"call"| FUN_014603dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01467b3c` | `—` | `0x1467b3c` |
| `FUN_0147210c` | `—` | `0x147210c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014603dc` | `—` | `0x14603dc` | `0x145feaa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467b4d` | FUN_01467b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147211d` | FUN_0147210c | — | UNCONDITIONAL_CALL | Yes | Yes |
