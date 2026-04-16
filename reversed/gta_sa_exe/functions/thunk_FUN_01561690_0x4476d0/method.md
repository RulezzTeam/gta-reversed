# Function: `thunk_FUN_01561690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4476d0` |
| **Signature** | `undefined thunk_FUN_01561690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561690` @ `0x1561690` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4476d0\n0x15616aa"]
    BB1["Block 1\n0x15616ac\n0x15616af"]
    BB2["Block 2\n0x15616bf\n0x15616c4"]
    BB3["Block 3\n0x15616c6\n0x15616d1"]
    BB4["Block 4\n0x15616be\n0x15616be"]
    BB5["Block 5\n0x15616b1\n0x15616b4"]
    BB6["Block 6\n0x15616be\n0x15616be"]
    BB7["Block 7\n0x15616b6\n0x15616be"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4476d0 | 0x15616aa | 0 | 2 |
| 1 | 0x15616ac | 0x15616af | 1 | 2 |
| 2 | 0x15616bf | 0x15616c4 | 1 | 2 |
| 3 | 0x15616c6 | 0x15616d1 | 1 | 0 |
| 4 | 0x15616be | 0x15616be | 1 | 0 |
| 5 | 0x15616b1 | 0x15616b4 | 1 | 2 |
| 6 | 0x15616be | 0x15616be | 1 | 0 |
| 7 | 0x15616b6 | 0x15616be | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480a97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561690` | FUN_01561690 | thunk_FUN_01561690 | — | UNCONDITIONAL_JUMP | No | Yes |
