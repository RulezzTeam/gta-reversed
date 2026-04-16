# Function: `FUN_0044fce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44fce0` |
| **Signature** | `undefined FUN_0044fce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x44fce0\n0x44fd02"]
    BB1["Block 1\n0x44fd28\n0x44fd2a"]
    BB2["Block 2\n0x44fd04\n0x44fd26"]
    BB3["Block 3\n0x44fd30\n0x44fd53"]
    BB4["Block 4\n0x44fd60\n0x44fd68"]
    BB5["Block 5\n0x44fd6e\n0x44fd76"]
    BB6["Block 6\n0x44fd85\n0x44fd87"]
    BB7["Block 7\n0x44fd78\n0x44fd79"]
    BB8["Block 8\n0x44fd7b\n0x44fd83"]
    BB9["Block 9\n0x44fd89\n0x44fd8d"]
    BB10["Block 10\n0x44fd93\n0x44fd9c"]
    BB11["Block 11\n0x44fda0\n0x44fe14"]
    BB12["Block 12\n0x44fe1a\n0x44fe45"]
    BB13["Block 13\n0x44fe65\n0x44fe67"]
    BB14["Block 14\n0x44fe47\n0x44fe63"]
    BB15["Block 15\n0x44fe6d\n0x44fe90"]
    BB16["Block 16\n0x44fe92\n0x44fea0"]
    BB17["Block 17\n0x44fea4\n0x44feaa"]
    BB18["Block 18\n0x44feb0\n0x44feb7"]
    BB19["Block 19\n0x44febd\n0x44fed0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB11
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44fce0 | 0x44fd02 | 0 | 2 |
| 1 | 0x44fd28 | 0x44fd2a | 1 | 1 |
| 2 | 0x44fd04 | 0x44fd26 | 1 | 1 |
| 3 | 0x44fd30 | 0x44fd53 | 2 | 1 |
| 4 | 0x44fd60 | 0x44fd68 | 2 | 2 |
| 5 | 0x44fd6e | 0x44fd76 | 1 | 2 |
| 6 | 0x44fd85 | 0x44fd87 | 1 | 1 |
| 7 | 0x44fd78 | 0x44fd79 | 1 | 2 |
| 8 | 0x44fd7b | 0x44fd83 | 1 | 1 |
| 9 | 0x44fd89 | 0x44fd8d | 3 | 2 |
| 10 | 0x44fd93 | 0x44fd9c | 1 | 1 |
| 11 | 0x44fda0 | 0x44fe14 | 2 | 2 |
| 12 | 0x44fe1a | 0x44fe45 | 1 | 2 |
| 13 | 0x44fe65 | 0x44fe67 | 1 | 1 |
| 14 | 0x44fe47 | 0x44fe63 | 1 | 1 |
| 15 | 0x44fe6d | 0x44fe90 | 2 | 2 |
| 16 | 0x44fe92 | 0x44fea0 | 1 | 1 |
| 17 | 0x44fea4 | 0x44feaa | 3 | 2 |
| 18 | 0x44feb0 | 0x44feb7 | 3 | 2 |
| 19 | 0x44febd | 0x44fed0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 6 |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 4 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `param_7` | param | 3 |
| `psVar6` | local | 3 |
| `puVar10` | local | 3 |
| `uStack_14` | local | 7 |
| `uVar5` | local | 3 |
| `uVar8` | local | 6 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | uint |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044fce0["FUN_0044fce0"]
    FUN_0042f5aa_caller["FUN_0042f5aa"]
    FUN_0042f5aa_caller --> FUN_0044fce0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042f5aa` | `—` | `0x42f5aa` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42f621` | FUN_0042f5aa | — | UNCONDITIONAL_CALL | Yes | Yes |
