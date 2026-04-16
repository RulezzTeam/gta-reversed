# Function: `FUN_01134db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134db0` |
| **Signature** | `undefined FUN_01134db0(void)` |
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
    BB0["Block 0\n0x1134db0\n0x1134dca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134db0 | 0x1134dca | 0 | 0 |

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
| call_arg | callee: (ram, 0x1134cb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134db0["FUN_01134db0"]
    FUN_01138cc0_caller["FUN_01138cc0"]
    FUN_01138cc0_caller --> FUN_01134db0
    FUN_0116b070_caller["FUN_0116b070"]
    FUN_0116b070_caller --> FUN_01134db0
    FUN_00cbf050_caller["FUN_00cbf050"]
    FUN_00cbf050_caller --> FUN_01134db0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_01134db0
    FUN_0113e430_caller["FUN_0113e430"]
    FUN_0113e430_caller --> FUN_01134db0
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> FUN_01134db0
    FUN_0107e930_caller["FUN_0107e930"]
    FUN_0107e930_caller --> FUN_01134db0
    FUN_0114d290_caller["FUN_0114d290"]
    FUN_0114d290_caller --> FUN_01134db0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_01134db0
    FUN_01156750_caller["FUN_01156750"]
    FUN_01156750_caller --> FUN_01134db0
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_01134db0
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_01134db0 -->|"call"| FUN_01134cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01138cc0` | `—` | `0x1138cc0` |
| `FUN_0116b070` | `—` | `0x116b070` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_0113e430` | `—` | `0x113e430` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_0107e930` | `—` | `0x107e930` |
| `FUN_0114d290` | `—` | `0x114d290` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01156750` | `—` | `0x1156750` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x1134dc1` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137df9` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137e2d` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137e62` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137eca` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137ee0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137f5c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137f94` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137ff5` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113802a` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11380d0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138115` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138153` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138187` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11381c8` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138206` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113823b` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113826f` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11382a4` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11382d9` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138399` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11383cf` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138406` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138465` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11384a1` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11384c0` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138532` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138568` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11385c3` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113860d` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113865c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113869d` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11386de` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113871c` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138751` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138785` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387ba` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11387ef` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf08a` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf0a1` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e94b` | FUN_0107e930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b0ad` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b0d3` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b128` | FUN_0116b070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138ccb` | FUN_01138cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138ce1` | FUN_01138cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138d06` | FUN_01138cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e458` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e471` | FUN_0113e430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e881` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e944` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d2ac` | FUN_0114d290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11567b3` | FUN_01156750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2f6b` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3575` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
