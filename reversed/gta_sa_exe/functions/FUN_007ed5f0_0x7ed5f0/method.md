# Function: `FUN_007ed5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed5f0` |
| **Signature** | `undefined FUN_007ed5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed5f0\n0x7ed5f6"]
    BB1["Block 1\n0x7ed5f8\n0x7ed5f8"]
    BB2["Block 2\n0x7ed5fd\n0x7ed613"]
    BB3["Block 3\n0x7ed615\n0x7ed615"]
    BB4["Block 4\n0x7ed61a\n0x7ed630"]
    BB5["Block 5\n0x7ed632\n0x7ed632"]
    BB6["Block 6\n0x7ed637\n0x7ed659"]
    BB7["Block 7\n0x7ed65b\n0x7ed65b"]
    BB8["Block 8\n0x7ed660\n0x7ed669"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed5f0 | 0x7ed5f6 | 0 | 2 |
| 1 | 0x7ed5f8 | 0x7ed5f8 | 1 | 1 |
| 2 | 0x7ed5fd | 0x7ed613 | 2 | 2 |
| 3 | 0x7ed615 | 0x7ed615 | 1 | 1 |
| 4 | 0x7ed61a | 0x7ed630 | 2 | 2 |
| 5 | 0x7ed632 | 0x7ed632 | 1 | 1 |
| 6 | 0x7ed637 | 0x7ed659 | 2 | 2 |
| 7 | 0x7ed65b | 0x7ed65b | 1 | 1 |
| 8 | 0x7ed660 | 0x7ed669 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined * |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6949` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6974` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f699f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
