# Function: `FUN_004140f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4140f0` |
| **Signature** | `undefined FUN_004140f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4140f0\n0x4141aa"]
    BB1["Block 1\n0x414673\n0x41467c"]
    BB2["Block 2\n0x4141b0\n0x41423b"]
    BB3["Block 3\n0x414590\n0x414622"]
    BB4["Block 4\n0x4144f5\n0x41458b"]
    BB5["Block 5\n0x414626\n0x414636"]
    BB6["Block 6\n0x41444a\n0x4144f0"]
    BB7["Block 7\n0x41439f\n0x414445"]
    BB8["Block 8\n0x4142f1\n0x41439a"]
    BB9["Block 9\n0x414242\n0x4142ec"]
    BB10["Block 10\n0x414640\n0x414669"]
    BB11["Block 11\n0x41467d\n0x4146a2"]
    BB12["Block 12\n0x4146a4\n0x4146d5"]
    BB13["Block 13\n0x4146d7\n0x4146e7"]
    BB14["Block 14\n0x4146e9\n0x414767"]
    BB15["Block 15\n0x414769\n0x4147ac"]
    BB16["Block 16\n0x4147af\n0x4147bf"]
    BB17["Block 17\n0x414673\n0x41467c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB10
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4140f0 | 0x4141aa | 0 | 2 |
| 1 | 0x414673 | 0x41467c | 1 | 0 |
| 2 | 0x4141b0 | 0x41423b | 1 | 7 |
| 3 | 0x414590 | 0x414622 | 1 | 1 |
| 4 | 0x4144f5 | 0x41458b | 1 | 1 |
| 5 | 0x414626 | 0x414636 | 2 | 1 |
| 6 | 0x41444a | 0x4144f0 | 1 | 1 |
| 7 | 0x41439f | 0x414445 | 1 | 1 |
| 8 | 0x4142f1 | 0x41439a | 1 | 1 |
| 9 | 0x414242 | 0x4142ec | 1 | 1 |
| 10 | 0x414640 | 0x414669 | 6 | 2 |
| 11 | 0x41467d | 0x4146a2 | 1 | 2 |
| 12 | 0x4146a4 | 0x4146d5 | 1 | 2 |
| 13 | 0x4146d7 | 0x4146e7 | 1 | 2 |
| 14 | 0x4146e9 | 0x414767 | 1 | 2 |
| 15 | 0x414769 | 0x4147ac | 1 | 1 |
| 16 | 0x4147af | 0x4147bf | 2 | 0 |
| 17 | 0x414673 | 0x41467c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 7 |
| `fStack_1c` | local | 7 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_28` | local | 7 |
| `fStack_2c` | local | 7 |
| `fStack_30` | local | 7 |
| `fStack_38` | local | 7 |
| `fStack_3c` | local | 7 |
| `fStack_40` | local | 7 |
| `fStack_44` | local | 7 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar17` | local | 7 |
| `fVar19` | local | 7 |
| `fVar8` | local | 11 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 9 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar18` | local | 1 |
| `psVar5` | local | 2 |
| `psVar6` | local | 2 |
| `psVar7` | local | 8 |
| `puVar21` | local | 1 |
| `sVar10` | local | 3 |
| `sVar11` | local | 3 |
| `sVar12` | local | 3 |
| `sVar13` | local | 3 |
| `sVar14` | local | 3 |
| `sVar9` | local | 3 |
| `uVar20` | local | 7 |
| `uVar22` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | ushort * |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | short * |
| parameter | param_7 | int |
| parameter | param_6 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000a6e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000a82, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004140f0["FUN_004140f0"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_004140f0
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_004140f0
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_004140f0
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004140f0 -->|"call"| FUN_0040fe60_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_004140f0 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_004140f0 -->|"call"| FUN_0040fe30_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_004140f0 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_004140f0 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_004140f0 -->|"call"| FUN_00411590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00417bf0` | `—` | `0x417bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4146f5` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x414703` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x41470f` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x414774` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x414788` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x41479c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4198a7` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417dea` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417b5c` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
