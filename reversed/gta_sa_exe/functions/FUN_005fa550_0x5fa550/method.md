# Function: `FUN_005fa550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa550` |
| **Signature** | `undefined FUN_005fa550(void)` |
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
    BB0["Block 0\n0x5fa550\n0x5fa578"]
    BB1["Block 1\n0x5fa57e\n0x5fa593"]
    BB2["Block 2\n0x5fa599\n0x5fa5a5"]
    BB3["Block 3\n0x5fa5ab\n0x5fa5b4"]
    BB4["Block 4\n0x5fa5ba\n0x5fa5c2"]
    BB5["Block 5\n0x5fa5c8\n0x5fa5cb"]
    BB6["Block 6\n0x5fa5d1\n0x5fa5ed"]
    BB7["Block 7\n0x5fa5f0\n0x5fa5f4"]
    BB8["Block 8\n0x5fa5f6\n0x5fa5fe"]
    BB9["Block 9\n0x5fa600\n0x5fa600"]
    BB10["Block 10\n0x5fa603\n0x5fa608"]
    BB11["Block 11\n0x5fa60f\n0x5fa60f"]
    BB12["Block 12\n0x5fa60a\n0x5fa60d"]
    BB13["Block 13\n0x5fa612\n0x5fa646"]
    BB14["Block 14\n0x5fa648\n0x5fa64e"]
    BB15["Block 15\n0x5fa652\n0x5fa666"]
    BB16["Block 16\n0x5fa668\n0x5fa66a"]
    BB17["Block 17\n0x5fa670\n0x5fa67f"]
    BB18["Block 18\n0x5fa685\n0x5fa694"]
    BB19["Block 19\n0x5fa69a\n0x5fa777"]
    BB20["Block 20\n0x5fa780\n0x5fa784"]
    BB21["Block 21\n0x5fa786\n0x5fa788"]
    BB22["Block 22\n0x5fa78a\n0x5fa7bd"]
    BB23["Block 23\n0x5fa7c2\n0x5fa7ce"]
    BB24["Block 24\n0x5fa7d0\n0x5fa7f9"]
    BB25["Block 25\n0x5fa7fe\n0x5fa818"]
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
| 0 | 0x5fa550 | 0x5fa578 | 0 | 2 |
| 1 | 0x5fa57e | 0x5fa593 | 1 | 2 |
| 2 | 0x5fa599 | 0x5fa5a5 | 1 | 2 |
| 3 | 0x5fa5ab | 0x5fa5b4 | 1 | 2 |
| 4 | 0x5fa5ba | 0x5fa5c2 | 1 | 2 |
| 5 | 0x5fa5c8 | 0x5fa5cb | 1 | 2 |
| 6 | 0x5fa5d1 | 0x5fa5ed | 1 | 1 |
| 7 | 0x5fa5f0 | 0x5fa5f4 | 2 | 2 |
| 8 | 0x5fa5f6 | 0x5fa5fe | 1 | 2 |
| 9 | 0x5fa600 | 0x5fa600 | 1 | 1 |
| 10 | 0x5fa603 | 0x5fa608 | 2 | 2 |
| 11 | 0x5fa60f | 0x5fa60f | 1 | 1 |
| 12 | 0x5fa60a | 0x5fa60d | 1 | 1 |
| 13 | 0x5fa612 | 0x5fa646 | 2 | 2 |
| 14 | 0x5fa648 | 0x5fa64e | 1 | 1 |
| 15 | 0x5fa652 | 0x5fa666 | 3 | 2 |
| 16 | 0x5fa668 | 0x5fa66a | 1 | 2 |
| 17 | 0x5fa670 | 0x5fa67f | 1 | 2 |
| 18 | 0x5fa685 | 0x5fa694 | 1 | 2 |
| 19 | 0x5fa69a | 0x5fa777 | 1 | 1 |
| 20 | 0x5fa780 | 0x5fa784 | 2 | 2 |
| 21 | 0x5fa786 | 0x5fa788 | 1 | 2 |
| 22 | 0x5fa78a | 0x5fa7bd | 1 | 1 |
| 23 | 0x5fa7c2 | 0x5fa7ce | 3 | 2 |
| 24 | 0x5fa7d0 | 0x5fa7f9 | 1 | 1 |
| 25 | 0x5fa7fe | 0x5fa818 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_ac` | local | 18 |
| `fStack_b0` | local | 18 |
| `fStack_b4` | local | 18 |
| `fStack_b8` | local | 5 |
| `fVar1` | local | 1 |
| `iStack_bc` | local | 6 |
| `iVar2` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar7` | local | 3 |
| `ppuStack_a8` | local | 20 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 19 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x684210, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x5f6190, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x5f6200, 8) |
| call_arg | callee: (ram, 0x684280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa550["FUN_005fa550"]
    FUN_005fb2d0_caller["FUN_005fb2d0"]
    FUN_005fb2d0_caller --> FUN_005fa550
    FUN_00681740_callee["FUN_00681740"]
    FUN_005fa550 -->|"call"| FUN_00681740_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_005fa550 -->|"call"| FUN_0040fe60_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_005fa550 -->|"call"| FUN_00407180_callee
    FUN_00684210_callee["FUN_00684210"]
    FUN_005fa550 -->|"call"| FUN_00684210_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fa550 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fa550 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fa550 -->|"call"| FUN_0061a3a0_callee
    FUN_005f6190_callee["FUN_005f6190"]
    FUN_005fa550 -->|"call"| FUN_005f6190_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_005fa550 -->|"call"| FUN_004ab420_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_005fa550 -->|"call"| FUN_00407180_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_005fa550 -->|"call"| FUN_00618970_callee
    FUN_005f6200_callee["FUN_005f6200"]
    FUN_005fa550 -->|"call"| FUN_005f6200_callee
    FUN_00684280_callee["FUN_00684280"]
    FUN_005fa550 -->|"call"| FUN_00684280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb2d0` | `—` | `0x5fb2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5fa58c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5fa619` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x5fa69e` | No | No |  |
| `FUN_00684210` | `—` | `0x684210` | `0x5fa6e3` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fa6f7` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fa71d` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fa732` | No | No |  |
| `FUN_005f6190` | `—` | `0x5f6190` | `0x5fa742` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5fa766` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x5fa794` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x5fa7bd` | No | No |  |
| `FUN_005f6200` | `—` | `0x5f6200` | `0x5fa7e5` | No | No |  |
| `FUN_00684280` | `—` | `0x684280` | `0x5fa7f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb364` | FUN_005fb2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005fa550 | — | READ | Yes | Yes |
