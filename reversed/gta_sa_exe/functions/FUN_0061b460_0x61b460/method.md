# Function: `FUN_0061b460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b460` |
| **Signature** | `undefined FUN_0061b460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61b460\n0x61b46d"]
    BB1["Block 1\n0x61b477\n0x61b47a"]
    BB2["Block 2\n0x61b484\n0x61b487"]
    BB3["Block 3\n0x61b491\n0x61b494"]
    BB4["Block 4\n0x61b49e\n0x61b4b0"]
    BB5["Block 5\n0x61b496\n0x61b49b"]
    BB6["Block 6\n0x61b489\n0x61b48e"]
    BB7["Block 7\n0x61b47c\n0x61b481"]
    BB8["Block 8\n0x61b46f\n0x61b474"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b460 | 0x61b46d | 0 | 2 |
| 1 | 0x61b477 | 0x61b47a | 1 | 2 |
| 2 | 0x61b484 | 0x61b487 | 1 | 2 |
| 3 | 0x61b491 | 0x61b494 | 1 | 2 |
| 4 | 0x61b49e | 0x61b4b0 | 1 | 0 |
| 5 | 0x61b496 | 0x61b49b | 1 | 0 |
| 6 | 0x61b489 | 0x61b48e | 1 | 0 |
| 7 | 0x61b47c | 0x61b481 | 1 | 0 |
| 8 | 0x61b46f | 0x61b474 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b516` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
