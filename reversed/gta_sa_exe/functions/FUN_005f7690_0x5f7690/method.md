# Function: `FUN_005f7690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7690` |
| **Signature** | `int FUN_005f7690(int param_1, int * param_2)` |
| **Return Type** | `int` |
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
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | int * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7690\n0x5f769f"]
    BB1["Block 1\n0x5f76a1\n0x5f76a3"]
    BB2["Block 2\n0x5f76b3\n0x5f76bc"]
    BB3["Block 3\n0x5f76a5\n0x5f76ac"]
    BB4["Block 4\n0x5f76ae\n0x5f76b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7690 | 0x5f769f | 0 | 1 |
| 1 | 0x5f76a1 | 0x5f76a3 | 2 | 2 |
| 2 | 0x5f76b3 | 0x5f76bc | 1 | 0 |
| 3 | 0x5f76a5 | 0x5f76ac | 1 | 2 |
| 4 | 0x5f76ae | 0x5f76b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
