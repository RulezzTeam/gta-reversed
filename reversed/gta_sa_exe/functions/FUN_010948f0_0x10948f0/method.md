# Function: `FUN_010948f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10948f0` |
| **Signature** | `undefined FUN_010948f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10948f0\n0x10948fb"]
    BB1["Block 1\n0x1094906\n0x109490c"]
    BB2["Block 2\n0x1094919\n0x109491c"]
    BB3["Block 3\n0x10948fd\n0x1094917"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10948f0 | 0x10948fb | 0 | 1 |
| 1 | 0x1094906 | 0x109490c | 2 | 2 |
| 2 | 0x1094919 | 0x109491c | 1 | 0 |
| 3 | 0x10948fd | 0x1094917 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010948f0["FUN_010948f0"]
    FUN_01094e90_caller["FUN_01094e90"]
    FUN_01094e90_caller --> FUN_010948f0
    FUN_01094db0_caller["FUN_01094db0"]
    FUN_01094db0_caller --> FUN_010948f0
    FUN_01094ca0_caller["FUN_01094ca0"]
    FUN_01094ca0_caller --> FUN_010948f0
    FUN_01094ac0_caller["FUN_01094ac0"]
    FUN_01094ac0_caller --> FUN_010948f0
    FUN_010949a0_caller["FUN_010949a0"]
    FUN_010949a0_caller --> FUN_010948f0
    FUN_01094920_caller["FUN_01094920"]
    FUN_01094920_caller --> FUN_010948f0
    FUN_010948a0_caller["FUN_010948a0"]
    FUN_010948a0_caller --> FUN_010948f0
    FUN_01094e30_caller["FUN_01094e30"]
    FUN_01094e30_caller --> FUN_010948f0
    FUN_01094d40_caller["FUN_01094d40"]
    FUN_01094d40_caller --> FUN_010948f0
    FUN_01094a20_caller["FUN_01094a20"]
    FUN_01094a20_caller --> FUN_010948f0
    FUN_01094b80_caller["FUN_01094b80"]
    FUN_01094b80_caller --> FUN_010948f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094e90` | `—` | `0x1094e90` |
| `FUN_01094db0` | `—` | `0x1094db0` |
| `FUN_01094ca0` | `—` | `0x1094ca0` |
| `FUN_01094ac0` | `—` | `0x1094ac0` |
| `FUN_010949a0` | `—` | `0x10949a0` |
| `FUN_01094920` | `—` | `0x1094920` |
| `FUN_010948a0` | `—` | `0x10948a0` |
| `FUN_01094e30` | `—` | `0x1094e30` |
| `FUN_01094d40` | `—` | `0x1094d40` |
| `FUN_01094a20` | `—` | `0x1094a20` |
| `FUN_01094b80` | `—` | `0x1094b80` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094a3c` | FUN_01094a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094acc` | FUN_01094ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094b8c` | FUN_01094b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094eb6` | FUN_01094e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094ec8` | FUN_01094e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094cb9` | FUN_01094ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094d00` | FUN_01094ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10948b9` | FUN_010948a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094947` | FUN_01094920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10949c7` | FUN_010949a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094e49` | FUN_01094e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094d59` | FUN_01094d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094db9` | FUN_01094db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
