# Function: `FUN_01159360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159360` |
| **Signature** | `undefined FUN_01159360(void)` |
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
    BB0["Block 0\n0x1159360\n0x1159367"]
    BB1["Block 1\n0x115936d\n0x1159376"]
    BB2["Block 2\n0x1159369\n0x115936c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159360 | 0x1159367 | 0 | 2 |
| 1 | 0x115936d | 0x1159376 | 1 | 0 |
| 2 | 0x1159369 | 0x115936c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159360["FUN_01159360"]
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01159360
    FUN_01157f00_caller["FUN_01157f00"]
    FUN_01157f00_caller --> FUN_01159360
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` |
| `FUN_01157f00` | `—` | `0x1157f00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1158027` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115806f` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115810a` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157489` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11574b3` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
