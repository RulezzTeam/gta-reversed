# Function: `FUN_005fa290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa290` |
| **Signature** | `undefined FUN_005fa290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5fa290\n0x5fa2b8"]
    BB1["Block 1\n0x5fa2be\n0x5fa2d3"]
    BB2["Block 2\n0x5fa2d9\n0x5fa2e5"]
    BB3["Block 3\n0x5fa2eb\n0x5fa2f4"]
    BB4["Block 4\n0x5fa2fa\n0x5fa302"]
    BB5["Block 5\n0x5fa308\n0x5fa30b"]
    BB6["Block 6\n0x5fa311\n0x5fa329"]
    BB7["Block 7\n0x5fa330\n0x5fa334"]
    BB8["Block 8\n0x5fa336\n0x5fa33e"]
    BB9["Block 9\n0x5fa340\n0x5fa340"]
    BB10["Block 10\n0x5fa343\n0x5fa34f"]
    BB11["Block 11\n0x5fa356\n0x5fa356"]
    BB12["Block 12\n0x5fa351\n0x5fa354"]
    BB13["Block 13\n0x5fa359\n0x5fa38d"]
    BB14["Block 14\n0x5fa38f\n0x5fa395"]
    BB15["Block 15\n0x5fa399\n0x5fa3a5"]
    BB16["Block 16\n0x5fa3a7\n0x5fa3a9"]
    BB17["Block 17\n0x5fa3af\n0x5fa3be"]
    BB18["Block 18\n0x5fa3c4\n0x5fa3d3"]
    BB19["Block 19\n0x5fa3d9\n0x5fa4aa"]
    BB20["Block 20\n0x5fa4b2\n0x5fa4b7"]
    BB21["Block 21\n0x5fa4b9\n0x5fa4bb"]
    BB22["Block 22\n0x5fa4bd\n0x5fa4f0"]
    BB23["Block 23\n0x5fa4f5\n0x5fa501"]
    BB24["Block 24\n0x5fa503\n0x5fa52c"]
    BB25["Block 25\n0x5fa531\n0x5fa54b"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa290 | 0x5fa2b8 | 0 | 2 |
| 1 | 0x5fa2be | 0x5fa2d3 | 1 | 2 |
| 2 | 0x5fa2d9 | 0x5fa2e5 | 1 | 2 |
| 3 | 0x5fa2eb | 0x5fa2f4 | 1 | 2 |
| 4 | 0x5fa2fa | 0x5fa302 | 1 | 2 |
| 5 | 0x5fa308 | 0x5fa30b | 1 | 2 |
| 6 | 0x5fa311 | 0x5fa329 | 1 | 1 |
| 7 | 0x5fa330 | 0x5fa334 | 2 | 2 |
| 8 | 0x5fa336 | 0x5fa33e | 1 | 2 |
| 9 | 0x5fa340 | 0x5fa340 | 1 | 1 |
| 10 | 0x5fa343 | 0x5fa34f | 2 | 2 |
| 11 | 0x5fa356 | 0x5fa356 | 1 | 1 |
| 12 | 0x5fa351 | 0x5fa354 | 1 | 1 |
| 13 | 0x5fa359 | 0x5fa38d | 2 | 2 |
| 14 | 0x5fa38f | 0x5fa395 | 1 | 1 |
| 15 | 0x5fa399 | 0x5fa3a5 | 3 | 2 |
| 16 | 0x5fa3a7 | 0x5fa3a9 | 1 | 2 |
| 17 | 0x5fa3af | 0x5fa3be | 1 | 2 |
| 18 | 0x5fa3c4 | 0x5fa3d3 | 1 | 2 |
| 19 | 0x5fa3d9 | 0x5fa4aa | 1 | 1 |
| 20 | 0x5fa4b2 | 0x5fa4b7 | 2 | 2 |
| 21 | 0x5fa4b9 | 0x5fa4bb | 1 | 2 |
| 22 | 0x5fa4bd | 0x5fa4f0 | 1 | 1 |
| 23 | 0x5fa4f5 | 0x5fa501 | 3 | 2 |
| 24 | 0x5fa503 | 0x5fa52c | 1 | 1 |
| 25 | 0x5fa531 | 0x5fa54b | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_a0` | local | 18 |
| `fStack_a4` | local | 18 |
| `fStack_a8` | local | 18 |
| `fStack_b0` | local | 5 |
| `fVar2` | local | 1 |
| `iStack_b4` | local | 6 |
| `iVar1` | local | 2 |
| `iVar3` | local | 6 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar7` | local | 6 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `uStack_4` | local | 18 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x684190, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x5f6190, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x5f6200, 8) |
| call_arg | callee: (ram, 0x684200, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa290["FUN_005fa290"]
    FUN_005fb2d0_caller["FUN_005fb2d0"]
    FUN_005fb2d0_caller --> FUN_005fa290
    FUN_00681740_callee["FUN_00681740"]
    FUN_005fa290 -->|"call"| FUN_00681740_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_005fa290 -->|"call"| FUN_0040fe60_callee
    FUN_00684190_callee["FUN_00684190"]
    FUN_005fa290 -->|"call"| FUN_00684190_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fa290 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fa290 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fa290 -->|"call"| FUN_0061a3a0_callee
    FUN_005f6190_callee["FUN_005f6190"]
    FUN_005fa290 -->|"call"| FUN_005f6190_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_005fa290 -->|"call"| FUN_004ab420_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_005fa290 -->|"call"| FUN_00407180_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_005fa290 -->|"call"| FUN_00618970_callee
    FUN_005f6200_callee["FUN_005f6200"]
    FUN_005fa290 -->|"call"| FUN_005f6200_callee
    FUN_00684200_callee["FUN_00684200"]
    FUN_005fa290 -->|"call"| FUN_00684200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb2d0` | `—` | `0x5fb2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5fa2cc` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5fa360` | No | No |  |
| `FUN_00684190` | `—` | `0x684190` | `0x5fa41f` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fa433` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fa459` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fa46e` | No | No |  |
| `FUN_005f6190` | `—` | `0x5f6190` | `0x5fa47e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5fa49b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x5fa4c7` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x5fa4f0` | No | No |  |
| `FUN_005f6200` | `—` | `0x5f6200` | `0x5fa518` | No | No |  |
| `FUN_00684200` | `—` | `0x684200` | `0x5fa52c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb37a` | FUN_005fb2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fa290 | — | READ | Yes | Yes |
