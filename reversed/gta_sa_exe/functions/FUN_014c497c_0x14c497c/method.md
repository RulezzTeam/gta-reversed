# Function: `FUN_014c497c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c497c` |
| **Signature** | `undefined FUN_014c497c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14c497c\n0x14c498d"]
    BB1["Block 1\n0x14c4990\n0x14c4994"]
    BB2["Block 2\n0x14c499d\n0x14c49a0"]
    BB3["Block 3\n0x14c49a4\n0x14c49a9"]
    BB4["Block 4\n0x14c49b2\n0x14c49b9"]
    BB5["Block 5\n0x14c49ab\n0x14c49b0"]
    BB6["Block 6\n0x14c49b2\n0x14c49b9"]
    BB7["Block 7\n0x14c4996\n0x14c499b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c497c | 0x14c498d | 0 | 1 |
| 1 | 0x14c4990 | 0x14c4994 | 2 | 2 |
| 2 | 0x14c499d | 0x14c49a0 | 1 | 1 |
| 3 | 0x14c49a4 | 0x14c49a9 | 2 | 2 |
| 4 | 0x14c49b2 | 0x14c49b9 | 1 | 0 |
| 5 | 0x14c49ab | 0x14c49b0 | 1 | 2 |
| 6 | 0x14c49b2 | 0x14c49b9 | 1 | 0 |
| 7 | 0x14c4996 | 0x14c499b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_28` | local | 1 |
| `bVar1` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x164900, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
