# Function: `FUN_005de550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de550` |
| **Signature** | `undefined FUN_005de550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5de550\n0x5de563"]
    BB1["Block 1\n0x5de565\n0x5de565"]
    BB2["Block 2\n0x5de568\n0x5de56e"]
    BB3["Block 3\n0x5de570\n0x5de570"]
    BB4["Block 4\n0x5de573\n0x5de579"]
    BB5["Block 5\n0x5de57b\n0x5de57b"]
    BB6["Block 6\n0x5de57e\n0x5de57e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de550 | 0x5de563 | 0 | 2 |
| 1 | 0x5de565 | 0x5de565 | 1 | 1 |
| 2 | 0x5de568 | 0x5de56e | 2 | 2 |
| 3 | 0x5de570 | 0x5de570 | 1 | 1 |
| 4 | 0x5de573 | 0x5de579 | 2 | 2 |
| 5 | 0x5de57b | 0x5de57b | 1 | 1 |
| 6 | 0x5de57e | 0x5de57e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000f, 4) |
| global_write | addr: (unique, 0x10000013, 4) |
| global_write | addr: (unique, 0x10000017, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ed26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
