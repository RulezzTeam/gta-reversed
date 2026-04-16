# Function: `FUN_00424130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424130` |
| **Signature** | `undefined FUN_00424130(void)` |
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
    BB0["Block 0\n0x424130\n0x424136"]
    BB1["Block 1\n0x424155\n0x42415b"]
    BB2["Block 2\n0x424138\n0x42413a"]
    BB3["Block 3\n0x42414e\n0x424154"]
    BB4["Block 4\n0x42413c\n0x42413e"]
    BB5["Block 5\n0x424147\n0x42414d"]
    BB6["Block 6\n0x424140\n0x424146"]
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
| 0 | 0x424130 | 0x424136 | 0 | 2 |
| 1 | 0x424155 | 0x42415b | 1 | 0 |
| 2 | 0x424138 | 0x42413a | 1 | 2 |
| 3 | 0x42414e | 0x424154 | 1 | 0 |
| 4 | 0x42413c | 0x42413e | 1 | 2 |
| 5 | 0x424147 | 0x42414d | 1 | 0 |
| 6 | 0x424140 | 0x424146 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00424130["FUN_00424130"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_00424130
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00424130
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4203dc` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4311ba` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
