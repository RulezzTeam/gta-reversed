# Function: `FUN_01141540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141540` |
| **Signature** | `undefined FUN_01141540(void)` |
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
    BB0["Block 0\n0x1141540\n0x1141558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141540 | 0x1141558 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1141680, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01141540["FUN_01141540"]
    FUN_01141060_caller["FUN_01141060"]
    FUN_01141060_caller --> FUN_01141540
    FUN_012a7da0_caller["FUN_012a7da0"]
    FUN_012a7da0_caller --> FUN_01141540
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_01141540
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_01141540
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_01141540
    FUN_010975f0_caller["FUN_010975f0"]
    FUN_010975f0_caller --> FUN_01141540
    FUN_01141680_callee["FUN_01141680"]
    FUN_01141540 -->|"call"| FUN_01141680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141060` | `—` | `0x1141060` |
| `FUN_012a7da0` | `—` | `0x12a7da0` |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_011411b0` | `—` | `0x11411b0` |
| `FUN_010975f0` | `—` | `0x10975f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01141680` | `—` | `0x1141680` | `0x114154d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109763d` | FUN_010975f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10978e6` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11410ad` | FUN_01141060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114128b` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7ded` | FUN_012a7da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a89d6` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
