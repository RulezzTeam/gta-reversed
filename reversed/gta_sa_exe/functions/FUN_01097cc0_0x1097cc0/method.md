# Function: `FUN_01097cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097cc0` |
| **Signature** | `undefined FUN_01097cc0(void)` |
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
    BB0["Block 0\n0x1097cc0\n0x1097cc3"]
    BB1["Block 1\n0x1097cce\n0x1097cd4"]
    BB2["Block 2\n0x1097ce8\n0x1097ce9"]
    BB3["Block 3\n0x1097cc5\n0x1097ce6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097cc0 | 0x1097cc3 | 0 | 1 |
| 1 | 0x1097cce | 0x1097cd4 | 2 | 2 |
| 2 | 0x1097ce8 | 0x1097ce9 | 1 | 0 |
| 3 | 0x1097cc5 | 0x1097ce6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097cc0["FUN_01097cc0"]
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_01097cc0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_01097cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a8900` | `—` | `0x12a8900` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097ab1` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097b17` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8ba1` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8c07` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
