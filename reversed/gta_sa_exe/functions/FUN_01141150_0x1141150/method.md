# Function: `FUN_01141150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141150` |
| **Signature** | `undefined FUN_01141150(void)` |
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
    BB0["Block 0\n0x1141150\n0x114117b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141150 | 0x114117b | 0 | 0 |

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
| call_arg | callee: (ram, 0x1141560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01141150["FUN_01141150"]
    FUN_01140f10_caller["FUN_01140f10"]
    FUN_01140f10_caller --> FUN_01141150
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01141150
    FUN_01141560_callee["FUN_01141560"]
    FUN_01141150 -->|"call"| FUN_01141560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140f10` | `—` | `0x1140f10` |
| `FUN_011411b0` | `—` | `0x11411b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01141560` | `—` | `0x1141560` | `0x1141167` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140f40` | FUN_01140f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11412cc` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11413f1` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
