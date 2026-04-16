# Function: `FUN_00cc3b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b30` |
| **Signature** | `undefined FUN_00cc3b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3b30\n0xcc3b3a"]
    BB1["Block 1\n0xcc3b3c\n0xcc3b40"]
    BB2["Block 2\n0xcc3b42\n0xcc3b44"]
    BB3["Block 3\n0xcc3b49\n0xcc3b50"]
    BB4["Block 4\n0xcc3b5b\n0xcc3b61"]
    BB5["Block 5\n0xcc3b67\n0xcc3b79"]
    BB6["Block 6\n0xcc3b7b\n0xcc3b82"]
    BB7["Block 7\n0xcc3b84\n0xcc3b8b"]
    BB8["Block 8\n0xcc3b8e\n0xcc3b95"]
    BB9["Block 9\n0xcc3b97\n0xcc3b9e"]
    BB10["Block 10\n0xcc3bac\n0xcc3bb3"]
    BB11["Block 11\n0xcc3bb5\n0xcc3bbc"]
    BB12["Block 12\n0xcc3bca\n0xcc3bd1"]
    BB13["Block 13\n0xcc3bd3\n0xcc3bda"]
    BB14["Block 14\n0xcc3be8\n0xcc3bef"]
    BB15["Block 15\n0xcc3bf1\n0xcc3bf8"]
    BB16["Block 16\n0xcc3c06\n0xcc3c22"]
    BB17["Block 17\n0xcc3bfa\n0xcc3c04"]
    BB18["Block 18\n0xcc3bdc\n0xcc3be6"]
    BB19["Block 19\n0xcc3bbe\n0xcc3bc8"]
    BB20["Block 20\n0xcc3ba0\n0xcc3baa"]
    BB21["Block 21\n0xcc3b52\n0xcc3c15"]
    BB22["Block 22\n0xcc3c1a\n0xcc3c1a"]
    BB23["Block 23\n0xcc3c1f\n0xcc3c22"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB23
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB4
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3b30 | 0xcc3b3a | 0 | 2 |
| 1 | 0xcc3b3c | 0xcc3b40 | 1 | 2 |
| 2 | 0xcc3b42 | 0xcc3b44 | 2 | 1 |
| 3 | 0xcc3b49 | 0xcc3b50 | 1 | 1 |
| 4 | 0xcc3b5b | 0xcc3b61 | 2 | 2 |
| 5 | 0xcc3b67 | 0xcc3b79 | 1 | 2 |
| 6 | 0xcc3b7b | 0xcc3b82 | 1 | 2 |
| 7 | 0xcc3b84 | 0xcc3b8b | 1 | 1 |
| 8 | 0xcc3b8e | 0xcc3b95 | 3 | 2 |
| 9 | 0xcc3b97 | 0xcc3b9e | 1 | 2 |
| 10 | 0xcc3bac | 0xcc3bb3 | 2 | 2 |
| 11 | 0xcc3bb5 | 0xcc3bbc | 1 | 2 |
| 12 | 0xcc3bca | 0xcc3bd1 | 2 | 2 |
| 13 | 0xcc3bd3 | 0xcc3bda | 1 | 2 |
| 14 | 0xcc3be8 | 0xcc3bef | 2 | 2 |
| 15 | 0xcc3bf1 | 0xcc3bf8 | 1 | 2 |
| 16 | 0xcc3c06 | 0xcc3c22 | 2 | 0 |
| 17 | 0xcc3bfa | 0xcc3c04 | 1 | 1 |
| 18 | 0xcc3bdc | 0xcc3be6 | 1 | 1 |
| 19 | 0xcc3bbe | 0xcc3bc8 | 1 | 1 |
| 20 | 0xcc3ba0 | 0xcc3baa | 1 | 1 |
| 21 | 0xcc3b52 | 0xcc3c15 | 4 | 1 |
| 22 | 0xcc3c1a | 0xcc3c1a | 1 | 1 |
| 23 | 0xcc3c1f | 0xcc3c22 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_9` | local | 8 |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
