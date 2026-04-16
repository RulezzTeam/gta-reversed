# Function: `thunk_FUN_0156ac70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49acd0` |
| **Signature** | `undefined thunk_FUN_0156ac70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ac70` @ `0x156ac70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x49acd0\n0x156ac7a"]
    BB1["Block 1\n0x156ac80\n0x156ac87"]
    BB2["Block 2\n0x156ac89\n0x156ac8c"]
    BB3["Block 3\n0x156ac8e\n0x156ac90"]
    BB4["Block 4\n0x156ac92\n0x156ac9b"]
    BB5["Block 5\n0x156ac9d\n0x156acb2"]
    BB6["Block 6\n0x156acb9\n0x156acb9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49acd0 | 0x156ac7a | 0 | 2 |
| 1 | 0x156ac80 | 0x156ac87 | 2 | 2 |
| 2 | 0x156ac89 | 0x156ac8c | 1 | 2 |
| 3 | 0x156ac8e | 0x156ac90 | 3 | 2 |
| 4 | 0x156ac92 | 0x156ac9b | 1 | 2 |
| 5 | 0x156ac9d | 0x156acb2 | 1 | 1 |
| 6 | 0x156acb9 | 0x156acb9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4753e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ac70` | FUN_0156ac70 | thunk_FUN_0156ac70 | — | UNCONDITIONAL_JUMP | No | Yes |
