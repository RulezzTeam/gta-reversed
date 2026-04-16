# Function: `FUN_010976e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10976e0` |
| **Signature** | `undefined FUN_010976e0(void)` |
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
    BB0["Block 0\n0x10976e0\n0x109770b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10976e0 | 0x109770b | 0 | 0 |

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
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010976e0["FUN_010976e0"]
    FUN_010974a0_caller["FUN_010974a0"]
    FUN_010974a0_caller --> FUN_010976e0
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_010976e0
    FUN_01097c10_callee["FUN_01097c10"]
    FUN_010976e0 -->|"call"| FUN_01097c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010974a0` | `—` | `0x10974a0` |
| `FUN_01097810` | `—` | `0x1097810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097c10` | `—` | `0x1097c10` | `0x10976f7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10974d0` | FUN_010974a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109792a` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097a52` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
