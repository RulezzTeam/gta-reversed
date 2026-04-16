# Function: `FUN_00425f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425f70` |
| **Signature** | `undefined FUN_00425f70(void)` |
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
    BB0["Block 0\n0x425f70\n0x425f7f"]
    BB1["Block 1\n0x425f81\n0x425f81"]
    BB2["Block 2\n0x425f84\n0x425f8c"]
    BB3["Block 3\n0x425f93\n0x425f93"]
    BB4["Block 4\n0x425f8e\n0x425f91"]
    BB5["Block 5\n0x425f96\n0x425feb"]
    BB6["Block 6\n0x425fed\n0x425fed"]
    BB7["Block 7\n0x425ff0\n0x425ff8"]
    BB8["Block 8\n0x425fff\n0x425fff"]
    BB9["Block 9\n0x425ffa\n0x425ffd"]
    BB10["Block 10\n0x426002\n0x42607b"]
    BB11["Block 11\n0x426080\n0x426089"]
    BB12["Block 12\n0x426117\n0x42613f"]
    BB13["Block 13\n0x4260eb\n0x426115"]
    BB14["Block 14\n0x4260bf\n0x4260e9"]
    BB15["Block 15\n0x426090\n0x4260ba"]
    BB16["Block 16\n0x426141\n0x42618a"]
    BB17["Block 17\n0x42618c\n0x42619b"]
    BB18["Block 18\n0x42619d\n0x4261d4"]
    BB19["Block 19\n0x4261d6\n0x4261ed"]
    BB20["Block 20\n0x4261ef\n0x4261f3"]
    BB21["Block 21\n0x4261f7\n0x4261f9"]
    BB22["Block 22\n0x4261ff\n0x42620f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425f70 | 0x425f7f | 0 | 2 |
| 1 | 0x425f81 | 0x425f81 | 1 | 1 |
| 2 | 0x425f84 | 0x425f8c | 2 | 2 |
| 3 | 0x425f93 | 0x425f93 | 1 | 1 |
| 4 | 0x425f8e | 0x425f91 | 1 | 1 |
| 5 | 0x425f96 | 0x425feb | 2 | 2 |
| 6 | 0x425fed | 0x425fed | 1 | 1 |
| 7 | 0x425ff0 | 0x425ff8 | 2 | 2 |
| 8 | 0x425fff | 0x425fff | 1 | 1 |
| 9 | 0x425ffa | 0x425ffd | 1 | 1 |
| 10 | 0x426002 | 0x42607b | 2 | 1 |
| 11 | 0x426080 | 0x426089 | 2 | 5 |
| 12 | 0x426117 | 0x42613f | 1 | 1 |
| 13 | 0x4260eb | 0x426115 | 1 | 1 |
| 14 | 0x4260bf | 0x4260e9 | 1 | 1 |
| 15 | 0x426090 | 0x4260ba | 1 | 1 |
| 16 | 0x426141 | 0x42618a | 5 | 2 |
| 17 | 0x42618c | 0x42619b | 1 | 2 |
| 18 | 0x42619d | 0x4261d4 | 1 | 2 |
| 19 | 0x4261d6 | 0x4261ed | 1 | 2 |
| 20 | 0x4261ef | 0x4261f3 | 1 | 1 |
| 21 | 0x4261f7 | 0x4261f9 | 5 | 2 |
| 22 | 0x4261ff | 0x42620f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 7 |
| `fStack_30` | local | 7 |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 7 |
| `iVar16` | local | 8 |
| `iVar18` | local | 4 |
| `iVar19` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar17` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float * |
| parameter | param_5 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00425f70["FUN_00425f70"]
    FUN_0042d0e0_caller["FUN_0042d0e0"]
    FUN_0042d0e0_caller --> FUN_00425f70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d2a9` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
