# Function: `FUN_007edac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edac0` |
| **Signature** | `undefined FUN_007edac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7edac0\n0x7edaec"]
    BB1["Block 1\n0x7edaee\n0x7edb27"]
    BB2["Block 2\n0x7edb2b\n0x7edb2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edac0 | 0x7edaec | 0 | 2 |
| 1 | 0x7edaee | 0x7edb27 | 1 | 1 |
| 2 | 0x7edb2b | 0x7edb2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007edac0["FUN_007edac0"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007edac0
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_007edac0
    FUN_0059de40_caller["FUN_0059de40"]
    FUN_0059de40_caller --> FUN_007edac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_004aaf70` | `—` | `0x4aaf70` |
| `FUN_0059de40` | `—` | `0x59de40` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59df42` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e14a` | FUN_0059de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6179f3` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617a43` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3b63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab00f` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b01a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5406` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
