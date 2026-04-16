# Function: `FUN_004dc150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc150` |
| **Signature** | `undefined1 FUN_004dc150(int * param_1, int * param_2)` |
| **Return Type** | `undefined1` |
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
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | int * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc150\n0x4dc15c"]
    BB1["Block 1\n0x4dc161\n0x4dc161"]
    BB2["Block 2\n0x4dc163\n0x4dc168"]
    BB3["Block 3\n0x4dc161\n0x4dc161"]
    BB4["Block 4\n0x4dc163\n0x4dc168"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc150 | 0x4dc15c | 0 | 1 |
| 1 | 0x4dc161 | 0x4dc161 | 2 | 2 |
| 2 | 0x4dc163 | 0x4dc168 | 1 | 0 |
| 3 | 0x4dc161 | 0x4dc161 | 1 | 2 |
| 4 | 0x4dc163 | 0x4dc168 | 1 | 0 |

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
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
