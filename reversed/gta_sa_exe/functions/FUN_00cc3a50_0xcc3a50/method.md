# Function: `FUN_00cc3a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3a50` |
| **Signature** | `undefined FUN_00cc3a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3a50\n0xcc3a5a"]
    BB1["Block 1\n0xcc3a5c\n0xcc3a60"]
    BB2["Block 2\n0xcc3a62\n0xcc3a64"]
    BB3["Block 3\n0xcc3a69\n0xcc3a70"]
    BB4["Block 4\n0xcc3a7b\n0xcc3a81"]
    BB5["Block 5\n0xcc3a87\n0xcc3aa1"]
    BB6["Block 6\n0xcc3aaf\n0xcc3ab6"]
    BB7["Block 7\n0xcc3ab8\n0xcc3abf"]
    BB8["Block 8\n0xcc3acd\n0xcc3ad4"]
    BB9["Block 9\n0xcc3ad6\n0xcc3add"]
    BB10["Block 10\n0xcc3aeb\n0xcc3af2"]
    BB11["Block 11\n0xcc3af4\n0xcc3afb"]
    BB12["Block 12\n0xcc3b09\n0xcc3b25"]
    BB13["Block 13\n0xcc3afd\n0xcc3b07"]
    BB14["Block 14\n0xcc3adf\n0xcc3ae9"]
    BB15["Block 15\n0xcc3ac1\n0xcc3acb"]
    BB16["Block 16\n0xcc3aa3\n0xcc3aad"]
    BB17["Block 17\n0xcc3a72\n0xcc3b18"]
    BB18["Block 18\n0xcc3b1d\n0xcc3b1d"]
    BB19["Block 19\n0xcc3b22\n0xcc3b25"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB4
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3a50 | 0xcc3a5a | 0 | 2 |
| 1 | 0xcc3a5c | 0xcc3a60 | 1 | 2 |
| 2 | 0xcc3a62 | 0xcc3a64 | 2 | 1 |
| 3 | 0xcc3a69 | 0xcc3a70 | 1 | 1 |
| 4 | 0xcc3a7b | 0xcc3a81 | 2 | 2 |
| 5 | 0xcc3a87 | 0xcc3aa1 | 1 | 2 |
| 6 | 0xcc3aaf | 0xcc3ab6 | 1 | 2 |
| 7 | 0xcc3ab8 | 0xcc3abf | 1 | 2 |
| 8 | 0xcc3acd | 0xcc3ad4 | 2 | 2 |
| 9 | 0xcc3ad6 | 0xcc3add | 1 | 2 |
| 10 | 0xcc3aeb | 0xcc3af2 | 2 | 2 |
| 11 | 0xcc3af4 | 0xcc3afb | 1 | 2 |
| 12 | 0xcc3b09 | 0xcc3b25 | 2 | 0 |
| 13 | 0xcc3afd | 0xcc3b07 | 1 | 1 |
| 14 | 0xcc3adf | 0xcc3ae9 | 1 | 1 |
| 15 | 0xcc3ac1 | 0xcc3acb | 1 | 1 |
| 16 | 0xcc3aa3 | 0xcc3aad | 1 | 1 |
| 17 | 0xcc3a72 | 0xcc3b18 | 4 | 1 |
| 18 | 0xcc3b1d | 0xcc3b1d | 1 | 1 |
| 19 | 0xcc3b22 | 0xcc3b25 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cStack_9` | local | 5 |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |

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
