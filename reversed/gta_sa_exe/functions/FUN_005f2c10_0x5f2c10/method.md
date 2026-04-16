# Function: `FUN_005f2c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2c10` |
| **Signature** | `undefined FUN_005f2c10(void)` |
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
    BB0["Block 0\n0x5f2c10\n0x5f2c2d"]
    BB1["Block 1\n0x5f2c30\n0x5f2c37"]
    BB2["Block 2\n0x5f2c39\n0x5f2c3d"]
    BB3["Block 3\n0x5f2c3e\n0x5f2c4c"]
    BB4["Block 4\n0x5f2c4e\n0x5f2c52"]
    BB5["Block 5\n0x5f2c53\n0x5f2ce3"]
    BB6["Block 6\n0x5f2ce9\n0x5f2cf6"]
    BB7["Block 7\n0x5f2cfc\n0x5f2d7f"]
    BB8["Block 8\n0x5f2d81\n0x5f2d9d"]
    BB9["Block 9\n0x5f2d9f\n0x5f2da2"]
    BB10["Block 10\n0x5f2da8\n0x5f2daa"]
    BB11["Block 11\n0x5f2db0\n0x5f2de1"]
    BB12["Block 12\n0x5f2de3\n0x5f2dfd"]
    BB13["Block 13\n0x5f2dff\n0x5f2e31"]
    BB14["Block 14\n0x5f2e33\n0x5f2e4c"]
    BB15["Block 15\n0x5f2e4e\n0x5f2e80"]
    BB16["Block 16\n0x5f2e82\n0x5f2e9b"]
    BB17["Block 17\n0x5f2e9d\n0x5f2ed0"]
    BB18["Block 18\n0x5f2ed2\n0x5f2eec"]
    BB19["Block 19\n0x5f2eef\n0x5f2ef8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2c10 | 0x5f2c2d | 0 | 1 |
| 1 | 0x5f2c30 | 0x5f2c37 | 2 | 2 |
| 2 | 0x5f2c39 | 0x5f2c3d | 1 | 1 |
| 3 | 0x5f2c3e | 0x5f2c4c | 2 | 2 |
| 4 | 0x5f2c4e | 0x5f2c52 | 1 | 1 |
| 5 | 0x5f2c53 | 0x5f2ce3 | 2 | 2 |
| 6 | 0x5f2ce9 | 0x5f2cf6 | 1 | 2 |
| 7 | 0x5f2cfc | 0x5f2d7f | 1 | 2 |
| 8 | 0x5f2d81 | 0x5f2d9d | 1 | 1 |
| 9 | 0x5f2d9f | 0x5f2da2 | 4 | 2 |
| 10 | 0x5f2da8 | 0x5f2daa | 1 | 2 |
| 11 | 0x5f2db0 | 0x5f2de1 | 1 | 2 |
| 12 | 0x5f2de3 | 0x5f2dfd | 1 | 1 |
| 13 | 0x5f2dff | 0x5f2e31 | 2 | 2 |
| 14 | 0x5f2e33 | 0x5f2e4c | 1 | 1 |
| 15 | 0x5f2e4e | 0x5f2e80 | 2 | 2 |
| 16 | 0x5f2e82 | 0x5f2e9b | 1 | 1 |
| 17 | 0x5f2e9d | 0x5f2ed0 | 2 | 2 |
| 18 | 0x5f2ed2 | 0x5f2eec | 1 | 0 |
| 19 | 0x5f2eef | 0x5f2ef8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar14` | local | 11 |
| `fVar12` | local | 7 |
| `fVar2` | local | 17 |
| `fVar3` | local | 7 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar11` | local | 10 |
| `uVar10` | local | 6 |
| `uVar13` | local | 1 |
| `uVar15` | local | 3 |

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
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f2c10["FUN_005f2c10"]
    FUN_005f36f0_caller["FUN_005f36f0"]
    FUN_005f36f0_caller --> FUN_005f2c10
    FUN_005f3b70_caller["FUN_005f3b70"]
    FUN_005f3b70_caller --> FUN_005f2c10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f36f0` | `—` | `0x5f36f0` |
| `FUN_005f3b70` | `—` | `0x5f3b70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3ba6` | FUN_005f3b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3719` | FUN_005f36f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x863a3c` | — | FUN_005f2c10 | — | READ | Yes | Yes |
