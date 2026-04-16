# Function: `FUN_007d4b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4b80` |
| **Signature** | `undefined FUN_007d4b80(void)` |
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
    BB0["Block 0\n0x7d4b80\n0x7d4b86"]
    BB1["Block 1\n0x7d4b88\n0x7d4b8e"]
    BB2["Block 2\n0x7d4b9a\n0x7d4b9c"]
    BB3["Block 3\n0x7d4b90\n0x7d4b99"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4b80 | 0x7d4b86 | 0 | 2 |
| 1 | 0x7d4b88 | 0x7d4b8e | 1 | 2 |
| 2 | 0x7d4b9a | 0x7d4b9c | 2 | 0 |
| 3 | 0x7d4b90 | 0x7d4b99 | 1 | 0 |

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
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d4b80["FUN_007d4b80"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d4b80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfc8f` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfcf5` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
