# Function: `FUN_014c49bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c49bc` |
| **Signature** | `undefined FUN_014c49bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14c49bc\n0x14c49cd"]
    BB1["Block 1\n0x14c49d0\n0x14c49d4"]
    BB2["Block 2\n0x14c49e0\n0x14c49e4"]
    BB3["Block 3\n0x14c49f0\n0x14c49f5"]
    BB4["Block 4\n0x14c49e6\n0x14c49eb"]
    BB5["Block 5\n0x14c49f0\n0x14c49f5"]
    BB6["Block 6\n0x14c49d6\n0x14c49db"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c49bc | 0x14c49cd | 0 | 1 |
| 1 | 0x14c49d0 | 0x14c49d4 | 2 | 2 |
| 2 | 0x14c49e0 | 0x14c49e4 | 2 | 2 |
| 3 | 0x14c49f0 | 0x14c49f5 | 1 | 0 |
| 4 | 0x14c49e6 | 0x14c49eb | 1 | 2 |
| 5 | 0x14c49f0 | 0x14c49f5 | 1 | 0 |
| 6 | 0x14c49d6 | 0x14c49db | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_28` | local | 1 |
| `bVar1` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `pbVar2` | local | 1 |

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
