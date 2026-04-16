# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822506` |
| **Signature** | `long _atol(char * _Str)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _atol

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x822506\n0x822516"]
    BB1["Block 1\n0x822518\n0x82251d"]
    BB2["Block 2\n0x822523\n0x82252a"]
    BB3["Block 3\n0x82253a\n0x822541"]
    BB4["Block 4\n0x82252c\n0x822538"]
    BB5["Block 5\n0x822544\n0x822546"]
    BB6["Block 6\n0x82254b\n0x822554"]
    BB7["Block 7\n0x822556\n0x822559"]
    BB8["Block 8\n0x82255b\n0x82255e"]
    BB9["Block 9\n0x82255f\n0x82255f"]
    BB10["Block 10\n0x822561\n0x822564"]
    BB11["Block 11\n0x822566\n0x822569"]
    BB12["Block 12\n0x822570\n0x822570"]
    BB13["Block 13\n0x82256b\n0x82256e"]
    BB14["Block 14\n0x822573\n0x822576"]
    BB15["Block 15\n0x822584\n0x822589"]
    BB16["Block 16\n0x82258b\n0x82258b"]
    BB17["Block 17\n0x82258d\n0x82258d"]
    BB18["Block 18\n0x822578\n0x822582"]
    BB19["Block 19\n0x822548\n0x822549"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB10
    BB19 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822506 | 0x822516 | 0 | 2 |
| 1 | 0x822518 | 0x82251d | 1 | 1 |
| 2 | 0x822523 | 0x82252a | 3 | 2 |
| 3 | 0x82253a | 0x822541 | 1 | 1 |
| 4 | 0x82252c | 0x822538 | 1 | 1 |
| 5 | 0x822544 | 0x822546 | 2 | 2 |
| 6 | 0x82254b | 0x822554 | 1 | 2 |
| 7 | 0x822556 | 0x822559 | 1 | 2 |
| 8 | 0x82255b | 0x82255e | 2 | 1 |
| 9 | 0x82255f | 0x82255f | 2 | 1 |
| 10 | 0x822561 | 0x822564 | 2 | 2 |
| 11 | 0x822566 | 0x822569 | 1 | 2 |
| 12 | 0x822570 | 0x822570 | 2 | 1 |
| 13 | 0x82256b | 0x82256e | 1 | 1 |
| 14 | 0x822573 | 0x822576 | 2 | 2 |
| 15 | 0x822584 | 0x822589 | 1 | 2 |
| 16 | 0x82258b | 0x82258b | 1 | 1 |
| 17 | 0x82258d | 0x82258d | 2 | 0 |
| 18 | 0x822578 | 0x822582 | 1 | 1 |
| 19 | 0x822548 | 0x822549 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 3 |
| `iVar4` | local | 5 |
| `iVar6` | local | 3 |
| `p_Var1` | local | 1 |
| `pbVar7` | local | 5 |
| `ptVar2` | local | 3 |
| `uVar3` | local | 4 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82aae2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    FUN_008344ca_caller["FUN_008344ca"]
    FUN_008344ca_caller --> _atol
    FUN_00830660_caller["FUN_00830660"]
    FUN_00830660_caller --> _atol
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> _atol
    __getptd_callee["__getptd"]
    _atol -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _atol -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _atol -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008344ca` | `—` | `0x8344ca` |
| `FUN_00830660` | `—` | `0x830660` |
| `FUN_0083537e` | `—` | `0x83537e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822508` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x822518` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x822530` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834500` | FUN_008344ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82258e` | _atol | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x8306c8` | FUN_00830660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83544e` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835477` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83549a` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
