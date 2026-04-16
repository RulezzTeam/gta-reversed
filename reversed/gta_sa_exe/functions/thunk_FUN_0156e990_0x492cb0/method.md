# Function: `thunk_FUN_0156e990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492cb0` |
| **Signature** | `undefined thunk_FUN_0156e990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e990` @ `0x156e990` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x492cb0\n0x156e99d"]
    BB1["Block 1\n0x156e99f\n0x156e9a1"]
    BB2["Block 2\n0x156e9bc\n0x156e9bd"]
    BB3["Block 3\n0x156e9a3\n0x156e9a7"]
    BB4["Block 4\n0x156e9a9\n0x156e9b4"]
    BB5["Block 5\n0x156e9b6\n0x156e9ba"]
    BB6["Block 6\n0x156e9bc\n0x156e9bd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492cb0 | 0x156e99d | 0 | 1 |
| 1 | 0x156e99f | 0x156e9a1 | 2 | 2 |
| 2 | 0x156e9bc | 0x156e9bd | 1 | 0 |
| 3 | 0x156e9a3 | 0x156e9a7 | 1 | 2 |
| 4 | 0x156e9a9 | 0x156e9b4 | 1 | 1 |
| 5 | 0x156e9b6 | 0x156e9ba | 2 | 2 |
| 6 | 0x156e9bc | 0x156e9bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495419` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e990` | FUN_0156e990 | thunk_FUN_0156e990 | — | UNCONDITIONAL_JUMP | No | Yes |
