# Function: `FUN_0081ea70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ea70` |
| **Signature** | `undefined FUN_0081ea70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x81ea70\n0x81eab4"]
    BB1["Block 1\n0x81eaba\n0x81eadf"]
    BB2["Block 2\n0x81eae3\n0x81eae5"]
    BB3["Block 3\n0x81eaeb\n0x81eb11"]
    BB4["Block 4\n0x81eb15\n0x81eb78"]
    BB5["Block 5\n0x81ec41\n0x81eca1"]
    BB6["Block 6\n0x81eb7e\n0x81ec3f"]
    BB7["Block 7\n0x81eca5\n0x81ecad"]
    BB8["Block 8\n0x81ecaf\n0x81ecb6"]
    BB9["Block 9\n0x81ecba\n0x81ecc4"]
    BB10["Block 10\n0x81ece3\n0x81ece3"]
    BB11["Block 11\n0x81ecdb\n0x81ece1"]
    BB12["Block 12\n0x81ecd3\n0x81ecd9"]
    BB13["Block 13\n0x81eccb\n0x81ecd1"]
    BB14["Block 14\n0x81ece5\n0x81ecec"]
    BB15["Block 15\n0x81ecee\n0x81ecff"]
    BB16["Block 16\n0x81ed01\n0x81ed05"]
    BB17["Block 17\n0x81ed07\n0x81ed14"]
    BB18["Block 18\n0x81ed18\n0x81ed45"]
    BB19["Block 19\n0x81ed47\n0x81ed58"]
    BB20["Block 20\n0x81ed5a\n0x81ed71"]
    BB21["Block 21\n0x81ed83\n0x81eda0"]
    BB22["Block 22\n0x81eda9\n0x81edad"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB4
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81ea70 | 0x81eab4 | 0 | 2 |
| 1 | 0x81eaba | 0x81eadf | 1 | 1 |
| 2 | 0x81eae3 | 0x81eae5 | 2 | 2 |
| 3 | 0x81eaeb | 0x81eb11 | 1 | 1 |
| 4 | 0x81eb15 | 0x81eb78 | 2 | 2 |
| 5 | 0x81ec41 | 0x81eca1 | 1 | 1 |
| 6 | 0x81eb7e | 0x81ec3f | 1 | 1 |
| 7 | 0x81eca5 | 0x81ecad | 2 | 1 |
| 8 | 0x81ecaf | 0x81ecb6 | 2 | 1 |
| 9 | 0x81ecba | 0x81ecc4 | 2 | 5 |
| 10 | 0x81ece3 | 0x81ece3 | 1 | 1 |
| 11 | 0x81ecdb | 0x81ece1 | 1 | 1 |
| 12 | 0x81ecd3 | 0x81ecd9 | 1 | 1 |
| 13 | 0x81eccb | 0x81ecd1 | 1 | 1 |
| 14 | 0x81ece5 | 0x81ecec | 5 | 2 |
| 15 | 0x81ecee | 0x81ecff | 1 | 2 |
| 16 | 0x81ed01 | 0x81ed05 | 1 | 1 |
| 17 | 0x81ed07 | 0x81ed14 | 2 | 1 |
| 18 | 0x81ed18 | 0x81ed45 | 2 | 2 |
| 19 | 0x81ed47 | 0x81ed58 | 1 | 2 |
| 20 | 0x81ed5a | 0x81ed71 | 1 | 2 |
| 21 | 0x81ed83 | 0x81eda0 | 2 | 2 |
| 22 | 0x81eda9 | 0x81edad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_3c` | local | 1 |
| `cVar11` | local | 1 |
| `cVar12` | local | 1 |
| `cVar2` | local | 1 |
| `cVar3` | local | 1 |
| `cVar6` | local | 1 |
| `cVar7` | local | 1 |
| `iStack_2c` | local | 3 |
| `iStack_34` | local | 3 |
| `iVar16` | local | 3 |
| `iVar17` | local | 3 |
| `iVar19` | local | 6 |
| `iVar21` | local | 6 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 2 |
| `puStack_38` | local | 3 |
| `puStack_40` | local | 3 |
| `puVar10` | local | 1 |
| `puVar14` | local | 1 |
| `puVar5` | local | 11 |
| `uVar1` | local | 3 |
| `uVar13` | local | 1 |
| `uVar15` | local | 1 |
| `uVar18` | local | 1 |
| `uVar20` | local | 1 |
| `uVar4` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_3 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x820235` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
