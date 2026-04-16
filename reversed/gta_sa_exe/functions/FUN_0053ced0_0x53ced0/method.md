# Function: `FUN_0053ced0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ced0` |
| **Signature** | `undefined FUN_0053ced0(undefined4 param_1, int param_2)` |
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
| 0 | param_1 | undefined4 | stack[4] |
| 1 | param_2 | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x53ced0\n0x53ceda"]
    BB1["Block 1\n0x53cee0\n0x53cefa"]
    BB2["Block 2\n0x53cefc\n0x53cefd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ced0 | 0x53ceda | 0 | 2 |
| 1 | 0x53cee0 | 0x53cefa | 2 | 2 |
| 2 | 0x53cefc | 0x53cefd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
