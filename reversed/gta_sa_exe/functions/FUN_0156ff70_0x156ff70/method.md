# Function: `FUN_0156ff70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ff70` |
| **Signature** | `undefined FUN_0156ff70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x156ff70\n0x156ff77"]
    BB1["Block 1\n0x156ff79\n0x156ff80"]
    BB2["Block 2\n0x156ffad\n0x156ffaf"]
    BB3["Block 3\n0x156ff82\n0x156ff94"]
    BB4["Block 4\n0x156ff99\n0x156ffac"]
    BB5["Block 5\n0x156ff96\n0x156ff98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ff70 | 0x156ff77 | 0 | 2 |
| 1 | 0x156ff79 | 0x156ff80 | 1 | 2 |
| 2 | 0x156ffad | 0x156ffaf | 2 | 0 |
| 3 | 0x156ff82 | 0x156ff94 | 1 | 2 |
| 4 | 0x156ff99 | 0x156ffac | 1 | 0 |
| 5 | 0x156ff96 | 0x156ff98 | 1 | 0 |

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

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442020` | thunk_FUN_0156ff70 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd98` | — | FUN_0156ff70 | — | READ | Yes | Yes |
