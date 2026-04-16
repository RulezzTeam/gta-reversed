# Function: `FUN_00449ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449ff0` |
| **Signature** | `undefined FUN_00449ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x449ff0\n0x44a0a0"]
    BB1["Block 1\n0x44a0a6\n0x44a0af"]
    BB2["Block 2\n0x44a0b5\n0x44a0c6"]
    BB3["Block 3\n0x44a0cc\n0x44a0d0"]
    BB4["Block 4\n0x44a0d6\n0x44a0dc"]
    BB5["Block 5\n0x44a0de\n0x44a0e3"]
    BB6["Block 6\n0x44a0ea\n0x44a0ea"]
    BB7["Block 7\n0x44a0e5\n0x44a0e8"]
    BB8["Block 8\n0x44a0ed\n0x44a113"]
    BB9["Block 9\n0x44a115\n0x44a124"]
    BB10["Block 10\n0x44a12e\n0x44a131"]
    BB11["Block 11\n0x44a133\n0x44a140"]
    BB12["Block 12\n0x44a142\n0x44a150"]
    BB13["Block 13\n0x44a126\n0x44a12c"]
    BB14["Block 14\n0x44a154\n0x44a158"]
    BB15["Block 15\n0x44a15b\n0x44a15d"]
    BB16["Block 16\n0x44a164\n0x44a16c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449ff0 | 0x44a0a0 | 0 | 2 |
| 1 | 0x44a0a6 | 0x44a0af | 1 | 1 |
| 2 | 0x44a0b5 | 0x44a0c6 | 2 | 2 |
| 3 | 0x44a0cc | 0x44a0d0 | 1 | 2 |
| 4 | 0x44a0d6 | 0x44a0dc | 1 | 2 |
| 5 | 0x44a0de | 0x44a0e3 | 1 | 2 |
| 6 | 0x44a0ea | 0x44a0ea | 1 | 1 |
| 7 | 0x44a0e5 | 0x44a0e8 | 1 | 1 |
| 8 | 0x44a0ed | 0x44a113 | 2 | 2 |
| 9 | 0x44a115 | 0x44a124 | 1 | 2 |
| 10 | 0x44a12e | 0x44a131 | 1 | 2 |
| 11 | 0x44a133 | 0x44a140 | 1 | 2 |
| 12 | 0x44a142 | 0x44a150 | 2 | 1 |
| 13 | 0x44a126 | 0x44a12c | 1 | 1 |
| 14 | 0x44a154 | 0x44a158 | 2 | 1 |
| 15 | 0x44a15b | 0x44a15d | 6 | 2 |
| 16 | 0x44a164 | 0x44a16c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 11 |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 7 |
| `iVar13` | local | 3 |
| `iVar15` | local | 1 |
| `iVar17` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar14` | local | 3 |
| `pfVar16` | local | 1 |
| `piVar12` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00449ff0["FUN_00449ff0"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00449ff0
    FUN_0044a660_caller["FUN_0044a660"]
    FUN_0044a660_caller --> FUN_00449ff0
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_00449ff0
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00449ff0
    FUN_0044a750_caller["FUN_0044a750"]
    FUN_0044a750_caller --> FUN_00449ff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0044a660` | `—` | `0x44a660` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0044a750` | `—` | `0x44a750` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52838a` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52921d` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529954` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a6c6` | FUN_0044a660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a70a` | FUN_0044a660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a7ad` | FUN_0044a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a7f1` | FUN_0044a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bf43` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
