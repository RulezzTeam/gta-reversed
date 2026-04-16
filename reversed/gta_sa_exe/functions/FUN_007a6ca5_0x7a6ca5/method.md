# Function: `FUN_007a6ca5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6ca5` |
| **Signature** | `undefined FUN_007a6ca5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6ca5\n0x7a6cc1"]
    BB1["Block 1\n0x7a6cd3\n0x7a6cd6"]
    BB2["Block 2\n0x7a6cf2\n0x7a6cf8"]
    BB3["Block 3\n0x7a6cd8\n0x7a6cda"]
    BB4["Block 4\n0x7a6cf2\n0x7a6cf8"]
    BB5["Block 5\n0x7a6cdc\n0x7a6cdf"]
    BB6["Block 6\n0x7a6cc3\n0x7a6cc6"]
    BB7["Block 7\n0x7a6cf2\n0x7a6cf8"]
    BB8["Block 8\n0x7a6cc8\n0x7a6cd1"]
    BB9["Block 9\n0x7a6ce5\n0x7a6cea"]
    BB10["Block 10\n0x7a6cec\n0x7a6cec"]
    BB11["Block 11\n0x7a6cee\n0x7a6cf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6ca5 | 0x7a6cc1 | 0 | 2 |
| 1 | 0x7a6cd3 | 0x7a6cd6 | 1 | 2 |
| 2 | 0x7a6cf2 | 0x7a6cf8 | 1 | 0 |
| 3 | 0x7a6cd8 | 0x7a6cda | 1 | 2 |
| 4 | 0x7a6cf2 | 0x7a6cf8 | 1 | 0 |
| 5 | 0x7a6cdc | 0x7a6cdf | 1 | 1 |
| 6 | 0x7a6cc3 | 0x7a6cc6 | 1 | 2 |
| 7 | 0x7a6cf2 | 0x7a6cf8 | 1 | 0 |
| 8 | 0x7a6cc8 | 0x7a6cd1 | 1 | 1 |
| 9 | 0x7a6ce5 | 0x7a6cea | 2 | 2 |
| 10 | 0x7a6cec | 0x7a6cec | 1 | 1 |
| 11 | 0x7a6cee | 0x7a6cf8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | uint * |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816e8` | — | — | DATA | No | Yes |
