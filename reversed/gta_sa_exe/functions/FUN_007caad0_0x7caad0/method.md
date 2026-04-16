# Function: `FUN_007caad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7caad0` |
| **Signature** | `undefined FUN_007caad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7caad0\n0x7caaf7"]
    BB1["Block 1\n0x7caafa\n0x7cab38"]
    BB2["Block 2\n0x7cab3a\n0x7cab71"]
    BB3["Block 3\n0x7cab73\n0x7cab74"]
    BB4["Block 4\n0x7cab76\n0x7cab7a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7caad0 | 0x7caaf7 | 0 | 1 |
| 1 | 0x7caafa | 0x7cab38 | 2 | 2 |
| 2 | 0x7cab3a | 0x7cab71 | 1 | 1 |
| 3 | 0x7cab73 | 0x7cab74 | 2 | 2 |
| 4 | 0x7cab76 | 0x7cab7a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_5 | undefined8 * |
| parameter | param_4 | float * |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | float * |
| parameter | param_7 | int |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000f1, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x100000fd, 4) |
| return | ['(const, 0x0, 4)'] |
