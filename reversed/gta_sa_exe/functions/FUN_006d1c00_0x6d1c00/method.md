# Function: `FUN_006d1c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1c00` |
| **Signature** | `uint FUN_006d1c00(void * this, uint param_1)` |
| **Return Type** | `uint` |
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
| 0 | this | void * | reg:ECX |
| 1 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1c00\n0x6d1c0d"]
    BB1["Block 1\n0x6d1c10\n0x6d1c14"]
    BB2["Block 2\n0x6d1c16\n0x6d1c1c"]
    BB3["Block 3\n0x6d1c2d\n0x6d1c30"]
    BB4["Block 4\n0x6d1c1e\n0x6d1c25"]
    BB5["Block 5\n0x6d1c27\n0x6d1c2a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1c00 | 0x6d1c0d | 0 | 1 |
| 1 | 0x6d1c10 | 0x6d1c14 | 2 | 2 |
| 2 | 0x6d1c16 | 0x6d1c1c | 1 | 2 |
| 3 | 0x6d1c2d | 0x6d1c30 | 1 | 0 |
| 4 | 0x6d1c1e | 0x6d1c25 | 2 | 2 |
| 5 | 0x6d1c27 | 0x6d1c2a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `sVar1` | local | 1 |
| `this` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
