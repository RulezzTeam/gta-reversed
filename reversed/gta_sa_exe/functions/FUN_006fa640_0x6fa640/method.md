# Function: `FUN_006fa640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa640` |
| **Signature** | `undefined FUN_006fa640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa640\n0x6fa648"]
    BB1["Block 1\n0x6fa662\n0x6fa667"]
    BB2["Block 2\n0x6fa64a\n0x6fa64b"]
    BB3["Block 3\n0x6fa65c\n0x6fa661"]
    BB4["Block 4\n0x6fa64d\n0x6fa64e"]
    BB5["Block 5\n0x6fa656\n0x6fa65b"]
    BB6["Block 6\n0x6fa650\n0x6fa655"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa640 | 0x6fa648 | 0 | 2 |
| 1 | 0x6fa662 | 0x6fa667 | 1 | 0 |
| 2 | 0x6fa64a | 0x6fa64b | 1 | 2 |
| 3 | 0x6fa65c | 0x6fa661 | 1 | 0 |
| 4 | 0x6fa64d | 0x6fa64e | 1 | 2 |
| 5 | 0x6fa656 | 0x6fa65b | 1 | 0 |
| 6 | 0x6fa650 | 0x6fa655 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa640["FUN_006fa640"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_006fa640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533873` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
