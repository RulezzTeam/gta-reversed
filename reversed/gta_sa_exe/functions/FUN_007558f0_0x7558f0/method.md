# Function: `FUN_007558f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7558f0` |
| **Signature** | `undefined FUN_007558f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7558f0\n0x755918"]
    BB1["Block 1\n0x75591a\n0x75591b"]
    BB2["Block 2\n0x75591e\n0x755929"]
    BB3["Block 3\n0x755931\n0x75593a"]
    BB4["Block 4\n0x75593c\n0x75593e"]
    BB5["Block 5\n0x75592b\n0x75592f"]
    BB6["Block 6\n0x755940\n0x75594d"]
    BB7["Block 7\n0x755957\n0x755962"]
    BB8["Block 8\n0x755964\n0x755967"]
    BB9["Block 9\n0x75594f\n0x755955"]
    BB10["Block 10\n0x75596a\n0x75596e"]
    BB11["Block 11\n0x755971\n0x755972"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7558f0 | 0x755918 | 0 | 2 |
| 1 | 0x75591a | 0x75591b | 1 | 1 |
| 2 | 0x75591e | 0x755929 | 2 | 2 |
| 3 | 0x755931 | 0x75593a | 1 | 2 |
| 4 | 0x75593c | 0x75593e | 1 | 1 |
| 5 | 0x75592b | 0x75592f | 1 | 1 |
| 6 | 0x755940 | 0x75594d | 3 | 2 |
| 7 | 0x755957 | 0x755962 | 1 | 2 |
| 8 | 0x755964 | 0x755967 | 1 | 1 |
| 9 | 0x75594f | 0x755955 | 1 | 1 |
| 10 | 0x75596a | 0x75596e | 3 | 2 |
| 11 | 0x755971 | 0x755972 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007558f0["FUN_007558f0"]
    FUN_00755aa0_caller["FUN_00755aa0"]
    FUN_00755aa0_caller --> FUN_007558f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00755aa0` | `—` | `0x755aa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x755ab7` | FUN_00755aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
