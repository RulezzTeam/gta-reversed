# Function: `FUN_0147279c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147279c` |
| **Signature** | `undefined FUN_0147279c(void)` |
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
    BB0["Block 0\n0x147279c\n0x14727bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147279c | 0x14727bc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14727cc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147279c["FUN_0147279c"]
    FUN_0147221c_caller["FUN_0147221c"]
    FUN_0147221c_caller --> FUN_0147279c
    FUN_0145fcec_caller["FUN_0145fcec"]
    FUN_0145fcec_caller --> FUN_0147279c
    FUN_014727cc_callee["FUN_014727cc"]
    FUN_0147279c -->|"call"| FUN_014727cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147221c` | `—` | `0x147221c` |
| `FUN_0145fcec` | `—` | `0x145fcec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014727cc` | `—` | `0x14727cc` | `0x14727b4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147224a` | FUN_0147221c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fd1a` | FUN_0145fcec | — | UNCONDITIONAL_CALL | Yes | Yes |
