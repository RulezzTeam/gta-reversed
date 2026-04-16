# Function: `FUN_014ab8dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab8dc` |
| **Signature** | `undefined FUN_014ab8dc(void)` |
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
    BB0["Block 0\n0x14ab8dc\n0x14ab90c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab8dc | 0x14ab90c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b0fec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014ab8dc["FUN_014ab8dc"]
    FUN_014ab93c_caller["FUN_014ab93c"]
    FUN_014ab93c_caller --> FUN_014ab8dc
    FUN_014ab72c_caller["FUN_014ab72c"]
    FUN_014ab72c_caller --> FUN_014ab8dc
    FUN_014b0fec_callee["FUN_014b0fec"]
    FUN_014ab8dc -->|"call"| FUN_014b0fec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014ab93c` | `—` | `0x14ab93c` |
| `FUN_014ab72c` | `—` | `0x14ab72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b0fec` | `—` | `0x14b0fec` | `0x14ab8fb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab967` | FUN_014ab93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab753` | FUN_014ab72c | — | UNCONDITIONAL_CALL | Yes | Yes |
