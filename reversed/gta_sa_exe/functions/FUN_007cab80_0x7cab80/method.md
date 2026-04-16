# Function: `FUN_007cab80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cab80` |
| **Signature** | `undefined FUN_007cab80(void)` |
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
    BB0["Block 0\n0x7cab80\n0x7cab8f"]
    BB1["Block 1\n0x7cab92\n0x7cac05"]
    BB2["Block 2\n0x7cac07\n0x7cac4d"]
    BB3["Block 3\n0x7cac50\n0x7cac51"]
    BB4["Block 4\n0x7cac57\n0x7cac5b"]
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
| 0 | 0x7cab80 | 0x7cab8f | 0 | 1 |
| 1 | 0x7cab92 | 0x7cac05 | 2 | 2 |
| 2 | 0x7cac07 | 0x7cac4d | 1 | 1 |
| 3 | 0x7cac50 | 0x7cac51 | 2 | 2 |
| 4 | 0x7cac57 | 0x7cac5b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 4 |
| `param_7` | param | 4 |
| `param_8` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | int |
| parameter | param_7 | float * |
| parameter | param_6 | float * |
| parameter | param_5 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | int |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
