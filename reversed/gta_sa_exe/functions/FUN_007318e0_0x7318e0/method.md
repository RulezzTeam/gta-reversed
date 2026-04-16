# Function: `FUN_007318e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7318e0` |
| **Signature** | `undefined FUN_007318e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7318e0\n0x7318f1"]
    BB1["Block 1\n0x7318f3\n0x7318fc"]
    BB2["Block 2\n0x731900\n0x731904"]
    BB3["Block 3\n0x731906\n0x73190a"]
    BB4["Block 4\n0x73190c\n0x73190f"]
    BB5["Block 5\n0x73191c\n0x731920"]
    BB6["Block 6\n0x731911\n0x731917"]
    BB7["Block 7\n0x731919\n0x731920"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7318e0 | 0x7318f1 | 0 | 2 |
| 1 | 0x7318f3 | 0x7318fc | 1 | 1 |
| 2 | 0x731900 | 0x731904 | 2 | 2 |
| 3 | 0x731906 | 0x73190a | 1 | 2 |
| 4 | 0x73190c | 0x73190f | 1 | 2 |
| 5 | 0x73191c | 0x731920 | 1 | 0 |
| 6 | 0x731911 | 0x731917 | 3 | 2 |
| 7 | 0x731919 | 0x731920 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 15 |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
