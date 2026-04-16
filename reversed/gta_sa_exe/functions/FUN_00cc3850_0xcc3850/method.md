# Function: `FUN_00cc3850`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3850` |
| **Signature** | `undefined FUN_00cc3850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3850\n0xcc385a"]
    BB1["Block 1\n0xcc385c\n0xcc3860"]
    BB2["Block 2\n0xcc3862\n0xcc3866"]
    BB3["Block 3\n0xcc3868\n0xcc386c"]
    BB4["Block 4\n0xcc386e\n0xcc3870"]
    BB5["Block 5\n0xcc3875\n0xcc3895"]
    BB6["Block 6\n0xcc389c\n0xcc38a2"]
    BB7["Block 7\n0xcc38a8\n0xcc390f"]
    BB8["Block 8\n0xcc3911\n0xcc3929"]
    BB9["Block 9\n0xcc3931\n0xcc3931"]
    BB10["Block 10\n0xcc3936\n0xcc3939"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3850 | 0xcc385a | 0 | 2 |
| 1 | 0xcc385c | 0xcc3860 | 1 | 2 |
| 2 | 0xcc3862 | 0xcc3866 | 1 | 2 |
| 3 | 0xcc3868 | 0xcc386c | 1 | 2 |
| 4 | 0xcc386e | 0xcc3870 | 4 | 1 |
| 5 | 0xcc3875 | 0xcc3895 | 1 | 1 |
| 6 | 0xcc389c | 0xcc38a2 | 3 | 2 |
| 7 | 0xcc38a8 | 0xcc390f | 1 | 2 |
| 8 | 0xcc3911 | 0xcc3929 | 1 | 1 |
| 9 | 0xcc3931 | 0xcc3931 | 1 | 1 |
| 10 | 0xcc3936 | 0xcc3939 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_18` | local | 1 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
