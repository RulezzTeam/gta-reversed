# Function: `FUN_006d1610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1610` |
| **Signature** | `undefined FUN_006d1610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1610\n0x6d1619"]
    BB1["Block 1\n0x6d1691\n0x6d1692"]
    BB2["Block 2\n0x6d161d\n0x6d161d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1610 | 0x6d1619 | 0 | 2 |
| 1 | 0x6d1691 | 0x6d1692 | 1 | 0 |
| 2 | 0x6d161d | 0x6d161d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4074c3, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1610["FUN_006d1610"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_006d1610
    FUN_00486240_caller["FUN_00486240"]
    FUN_00486240_caller --> FUN_006d1610
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_006d1610
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006d1610
    FUN_006d1aa0_caller["FUN_006d1aa0"]
    FUN_006d1aa0_caller --> FUN_006d1610
    FUN_005e7b70_caller["FUN_005e7b70"]
    FUN_005e7b70_caller --> FUN_006d1610
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_006d1610
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_006d1610
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006d1610
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> FUN_006d1610
    FUN_004074c3_callee["FUN_004074c3"]
    FUN_006d1610 -->|"call"| FUN_004074c3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00486240` | `—` | `0x486240` |
| `FUN_0063d246` | `—` | `0x63d246` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` |
| `FUN_005e7b70` | `—` | `0x5e7b70` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_0064c220` | `—` | `0x64c220` |
| `FUN_00566610` | `—` | `0x566610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004074c3` | `—` | `0x4074c3` | `0x6d161d` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486d1a` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e61` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1aed` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1b6f` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1bab` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4862d1` | FUN_00486240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7bf6` | FUN_005e7b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d29b` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d330` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c2cb` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a35a` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566772` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ecf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44327a` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44352f` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
