# Function: `FUN_004c9ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9ea0` |
| **Signature** | `undefined FUN_004c9ea0(void)` |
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
    BB0["Block 0\n0x4c9ea0\n0x4c9ea8"]
    BB1["Block 1\n0x4c9eb6\n0x4c9eb8"]
    BB2["Block 2\n0x4c9eaa\n0x4c9eb5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9ea0 | 0x4c9ea8 | 0 | 2 |
| 1 | 0x4c9eb6 | 0x4c9eb8 | 1 | 0 |
| 2 | 0x4c9eaa | 0x4c9eb5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9ea0["FUN_004c9ea0"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_004c9ea0
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_004c9ea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00814460` | `—` | `0x814460` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81447c` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814605` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813b09` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813b1a` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
