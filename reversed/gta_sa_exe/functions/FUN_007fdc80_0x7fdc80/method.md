# Function: `FUN_007fdc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fdc80` |
| **Signature** | `undefined FUN_007fdc80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fdc80\n0x7fdc8b"]
    BB1["Block 1\n0x7fdc8d\n0x7fdca0"]
    BB2["Block 2\n0x7fdca2\n0x7fdcbd"]
    BB3["Block 3\n0x7fdcc2\n0x7fdcc2"]
    BB4["Block 4\n0x7fdcc8\n0x7fdccd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fdc80 | 0x7fdc8b | 0 | 2 |
| 1 | 0x7fdc8d | 0x7fdca0 | 1 | 2 |
| 2 | 0x7fdca2 | 0x7fdcbd | 1 | 1 |
| 3 | 0x7fdcc2 | 0x7fdcc2 | 2 | 1 |
| 4 | 0x7fdcc8 | 0x7fdccd | 2 | 0 |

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
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fdc80["FUN_007fdc80"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fdc80
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fdc80
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fdc80
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fdc80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_00814460` | `—` | `0x814460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x814823` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814890` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814052` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813832` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8f2` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
