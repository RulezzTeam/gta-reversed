# Function: `FUN_0077f165`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f165` |
| **Signature** | `undefined FUN_0077f165(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x77f165\n0x77f172"]
    BB1["Block 1\n0x77f174\n0x77f174"]
    BB2["Block 2\n0x77f176\n0x77f17b"]
    BB3["Block 3\n0x77f174\n0x77f174"]
    BB4["Block 4\n0x77f176\n0x77f17b"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f165 | 0x77f172 | 0 | 1 |
| 1 | 0x77f174 | 0x77f174 | 2 | 2 |
| 2 | 0x77f176 | 0x77f17b | 1 | 0 |
| 3 | 0x77f174 | 0x77f174 | 1 | 2 |
| 4 | 0x77f176 | 0x77f17b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
