# Function: `FUN_00591a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591a60` |
| **Signature** | `undefined FUN_00591a60(void * this, int param_1, int param_2, int param_3)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |
| 2 | param_2 | int | stack[8] |
| 3 | param_3 | int | stack[12] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x591a60\n0x591a75"]
    BB1["Block 1\n0x591a77\n0x591a79"]
    BB2["Block 2\n0x591a7b\n0x591a83"]
    BB3["Block 3\n0x591a87\n0x591a8a"]
    BB4["Block 4\n0x591a8c\n0x591a8f"]
    BB5["Block 5\n0x591ac8\n0x591ae3"]
    BB6["Block 6\n0x591ae7\n0x591ae9"]
    BB7["Block 7\n0x591aeb\n0x591af1"]
    BB8["Block 8\n0x591af3\n0x591af5"]
    BB9["Block 9\n0x591af7\n0x591af9"]
    BB10["Block 10\n0x591afb\n0x591b00"]
    BB11["Block 11\n0x591b02\n0x591b08"]
    BB12["Block 12\n0x591a91\n0x591a9c"]
    BB13["Block 13\n0x591aa0\n0x591aa2"]
    BB14["Block 14\n0x591aa4\n0x591aaa"]
    BB15["Block 15\n0x591aac\n0x591aae"]
    BB16["Block 16\n0x591ab0\n0x591ab2"]
    BB17["Block 17\n0x591ab4\n0x591ac2"]
    BB18["Block 18\n0x591b0a\n0x591b0f"]
    BB19["Block 19\n0x591ac4\n0x591ac6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591a60 | 0x591a75 | 0 | 2 |
| 1 | 0x591a77 | 0x591a79 | 1 | 2 |
| 2 | 0x591a7b | 0x591a83 | 2 | 1 |
| 3 | 0x591a87 | 0x591a8a | 2 | 2 |
| 4 | 0x591a8c | 0x591a8f | 1 | 2 |
| 5 | 0x591ac8 | 0x591ae3 | 2 | 1 |
| 6 | 0x591ae7 | 0x591ae9 | 2 | 2 |
| 7 | 0x591aeb | 0x591af1 | 1 | 2 |
| 8 | 0x591af3 | 0x591af5 | 1 | 2 |
| 9 | 0x591af7 | 0x591af9 | 1 | 2 |
| 10 | 0x591afb | 0x591b00 | 1 | 2 |
| 11 | 0x591b02 | 0x591b08 | 5 | 1 |
| 12 | 0x591a91 | 0x591a9c | 1 | 1 |
| 13 | 0x591aa0 | 0x591aa2 | 2 | 2 |
| 14 | 0x591aa4 | 0x591aaa | 1 | 2 |
| 15 | 0x591aac | 0x591aae | 1 | 2 |
| 16 | 0x591ab0 | 0x591ab2 | 1 | 2 |
| 17 | 0x591ab4 | 0x591ac2 | 1 | 2 |
| 18 | 0x591b0a | 0x591b0f | 2 | 0 |
| 19 | 0x591ac4 | 0x591ac6 | 5 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `local_4` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pcVar1` | local | 3 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
