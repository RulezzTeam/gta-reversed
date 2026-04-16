# Function: `FUN_006f2dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2dd0` |
| **Signature** | `undefined FUN_006f2dd0(void * this, int param_1)` |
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
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2dd0\n0x6f2dd7"]
    BB1["Block 1\n0x6f2dd9\n0x6f2de1"]
    BB2["Block 2\n0x6f2de3\n0x6f2e01"]
    BB3["Block 3\n0x6f2e03\n0x6f2e1d"]
    BB4["Block 4\n0x6f2e20\n0x6f2e20"]
    BB5["Block 5\n0x6f2e26\n0x6f2e27"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2dd0 | 0x6f2dd7 | 0 | 2 |
| 1 | 0x6f2dd9 | 0x6f2de1 | 1 | 2 |
| 2 | 0x6f2de3 | 0x6f2e01 | 1 | 2 |
| 3 | 0x6f2e03 | 0x6f2e1d | 1 | 1 |
| 4 | 0x6f2e20 | 0x6f2e20 | 2 | 1 |
| 5 | 0x6f2e26 | 0x6f2e27 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000003f, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
