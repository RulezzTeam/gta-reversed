# Function: `FUN_0064ee50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ee50` |
| **Signature** | `undefined FUN_0064ee50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64ee50\n0x64ee63"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ee50 | 0x64ee63 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ee50["FUN_0064ee50"]
    FUN_0063ac10_caller["FUN_0063ac10"]
    FUN_0063ac10_caller --> FUN_0064ee50
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0064ee50
    FUN_006d1e20_callee["FUN_006d1e20"]
    FUN_0064ee50 -->|"call"| FUN_006d1e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ac10` | `—` | `0x63ac10` |
| `FUN_0063f970` | `—` | `0x63f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1e20` | `—` | `0x6d1e20` | `0x64ee59` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63fa4f` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fada` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ac5c` | FUN_0063ac10 | — | UNCONDITIONAL_CALL | Yes | Yes |
