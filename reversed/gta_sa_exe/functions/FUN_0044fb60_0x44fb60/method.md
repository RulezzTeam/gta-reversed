# Function: `FUN_0044fb60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44fb60` |
| **Signature** | `undefined FUN_0044fb60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x44fb60\n0x44fb77"]
    BB1["Block 1\n0x44fb80\n0x44fb88"]
    BB2["Block 2\n0x44fb8e\n0x44fb96"]
    BB3["Block 3\n0x44fbae\n0x44fbbb"]
    BB4["Block 4\n0x44fb98\n0x44fb99"]
    BB5["Block 5\n0x44fb9b\n0x44fbac"]
    BB6["Block 6\n0x44fbc1\n0x44fbd3"]
    BB7["Block 7\n0x44fbd9\n0x44fbde"]
    BB8["Block 8\n0x44fbe0\n0x44fbee"]
    BB9["Block 9\n0x44fbf0\n0x44fbf4"]
    BB10["Block 10\n0x44fbfa\n0x44fc00"]
    BB11["Block 11\n0x44fc02\n0x44fc06"]
    BB12["Block 12\n0x44fc0c\n0x44fc14"]
    BB13["Block 13\n0x44fc1a\n0x44fc91"]
    BB14["Block 14\n0x44fc93\n0x44fca5"]
    BB15["Block 15\n0x44fca6\n0x44fcaa"]
    BB16["Block 16\n0x44fcd1\n0x44fcda"]
    BB17["Block 17\n0x44fcac\n0x44fcb6"]
    BB18["Block 18\n0x44fcbc\n0x44fccb"]
    BB19["Block 19\n0x44fcd1\n0x44fcda"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB8
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44fb60 | 0x44fb77 | 0 | 1 |
| 1 | 0x44fb80 | 0x44fb88 | 2 | 2 |
| 2 | 0x44fb8e | 0x44fb96 | 1 | 2 |
| 3 | 0x44fbae | 0x44fbbb | 1 | 1 |
| 4 | 0x44fb98 | 0x44fb99 | 1 | 2 |
| 5 | 0x44fb9b | 0x44fbac | 1 | 1 |
| 6 | 0x44fbc1 | 0x44fbd3 | 3 | 2 |
| 7 | 0x44fbd9 | 0x44fbde | 1 | 1 |
| 8 | 0x44fbe0 | 0x44fbee | 2 | 2 |
| 9 | 0x44fbf0 | 0x44fbf4 | 1 | 2 |
| 10 | 0x44fbfa | 0x44fc00 | 2 | 2 |
| 11 | 0x44fc02 | 0x44fc06 | 1 | 2 |
| 12 | 0x44fc0c | 0x44fc14 | 2 | 2 |
| 13 | 0x44fc1a | 0x44fc91 | 1 | 2 |
| 14 | 0x44fc93 | 0x44fca5 | 1 | 1 |
| 15 | 0x44fca6 | 0x44fcaa | 2 | 2 |
| 16 | 0x44fcd1 | 0x44fcda | 1 | 0 |
| 17 | 0x44fcac | 0x44fcb6 | 4 | 2 |
| 18 | 0x44fcbc | 0x44fccb | 3 | 2 |
| 19 | 0x44fcd1 | 0x44fcda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_24` | local | 6 |
| `iStack_28` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 7 |
| `iVar8` | local | 3 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 6 |
| `piVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | char |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_8 | char |
| parameter | param_6 | char |
| parameter | param_5 | int |
| parameter | param_9 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
