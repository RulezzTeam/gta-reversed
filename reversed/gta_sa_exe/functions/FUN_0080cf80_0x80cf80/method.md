# Function: `FUN_0080cf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80cf80` |
| **Signature** | `undefined FUN_0080cf80(float * param_1, float * param_2, float * param_3)` |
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
| 0 | param_1 | float * | stack[4] |
| 1 | param_2 | float * | stack[8] |
| 2 | param_3 | float * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80cf80\n0x80d063"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80cf80 | 0x80d063 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 2 |
| `fVar14` | local | 2 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar17` | local | 2 |
| `fVar18` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000184, 4) |
| global_write | addr: (unique, 0x10000188, 4) |
| global_write | addr: (unique, 0x1000018c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| global_write | addr: (unique, 0x100001b8, 4) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001e4, 4) |
| global_write | addr: (unique, 0x100001e8, 4) |
| global_write | addr: (unique, 0x100001ec, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000214, 4) |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x1000021c, 4) |
| return | ['(const, 0x0, 4)'] |
