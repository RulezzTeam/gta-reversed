# Function: `FUN_006085b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6085b0` |
| **Signature** | `undefined4 * FUN_006085b0(int param_1)` |
| **Return Type** | `undefined4 *` |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6085b0\n0x6085be"]
    BB1["Block 1\n0x6085c0\n0x6085c2"]
    BB2["Block 2\n0x6085d2\n0x6085dd"]
    BB3["Block 3\n0x6085c4\n0x6085ce"]
    BB4["Block 4\n0x6085d0\n0x6085d1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6085b0 | 0x6085be | 0 | 1 |
| 1 | 0x6085c0 | 0x6085c2 | 2 | 2 |
| 2 | 0x6085d2 | 0x6085dd | 1 | 0 |
| 3 | 0x6085c4 | 0x6085ce | 1 | 2 |
| 4 | 0x6085d0 | 0x6085d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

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
