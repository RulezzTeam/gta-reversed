# Function: `FUN_00707fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707fa0` |
| **Signature** | `undefined FUN_00707fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x707fa0\n0x707fab"]
    BB1["Block 1\n0x707fb1\n0x707fc2"]
    BB2["Block 2\n0x707fc8\n0x707fce"]
    BB3["Block 3\n0x707fd4\n0x707fde"]
    BB4["Block 4\n0x707fe4\n0x707fed"]
    BB5["Block 5\n0x707ff3\n0x707ff6"]
    BB6["Block 6\n0x707ffc\n0x707fff"]
    BB7["Block 7\n0x708005\n0x708014"]
    BB8["Block 8\n0x70801a\n0x70801d"]
    BB9["Block 9\n0x708022\n0x708027"]
    BB10["Block 10\n0x70802d\n0x708031"]
    BB11["Block 11\n0x708037\n0x708045"]
    BB12["Block 12\n0x708047\n0x708055"]
    BB13["Block 13\n0x708057\n0x708065"]
    BB14["Block 14\n0x70806b\n0x70809a"]
    BB15["Block 15\n0x7080a0\n0x7080bd"]
    BB16["Block 16\n0x7080cb\n0x7080f0"]
    BB17["Block 17\n0x7080bf\n0x7080c9"]
    BB18["Block 18\n0x7080f2\n0x70811a"]
    BB19["Block 19\n0x708121\n0x708121"]
    BB20["Block 20\n0x70811c\n0x70811f"]
    BB21["Block 21\n0x708124\n0x7081f7"]
    BB22["Block 22\n0x70822a\n0x70825d"]
    BB23["Block 23\n0x7081f9\n0x708228"]
    BB24["Block 24\n0x708261\n0x708275"]
    BB25["Block 25\n0x70827f\n0x708282"]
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
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707fa0 | 0x707fab | 0 | 2 |
| 1 | 0x707fb1 | 0x707fc2 | 1 | 2 |
| 2 | 0x707fc8 | 0x707fce | 1 | 2 |
| 3 | 0x707fd4 | 0x707fde | 1 | 2 |
| 4 | 0x707fe4 | 0x707fed | 1 | 2 |
| 5 | 0x707ff3 | 0x707ff6 | 1 | 2 |
| 6 | 0x707ffc | 0x707fff | 1 | 2 |
| 7 | 0x708005 | 0x708014 | 1 | 2 |
| 8 | 0x70801a | 0x70801d | 1 | 1 |
| 9 | 0x708022 | 0x708027 | 2 | 2 |
| 10 | 0x70802d | 0x708031 | 1 | 2 |
| 11 | 0x708037 | 0x708045 | 1 | 2 |
| 12 | 0x708047 | 0x708055 | 1 | 2 |
| 13 | 0x708057 | 0x708065 | 1 | 2 |
| 14 | 0x70806b | 0x70809a | 3 | 2 |
| 15 | 0x7080a0 | 0x7080bd | 1 | 2 |
| 16 | 0x7080cb | 0x7080f0 | 1 | 1 |
| 17 | 0x7080bf | 0x7080c9 | 1 | 1 |
| 18 | 0x7080f2 | 0x70811a | 2 | 2 |
| 19 | 0x708121 | 0x708121 | 1 | 1 |
| 20 | 0x70811c | 0x70811f | 1 | 1 |
| 21 | 0x708124 | 0x7081f7 | 2 | 2 |
| 22 | 0x70822a | 0x70825d | 1 | 1 |
| 23 | 0x7081f9 | 0x708228 | 1 | 1 |
| 24 | 0x708261 | 0x708275 | 6 | 2 |
| 25 | 0x70827f | 0x708282 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_14` | local | 19 |
| `fStack_18` | local | 19 |
| `fStack_1c` | local | 20 |
| `fStack_20` | local | 21 |
| `fStack_24` | local | 21 |
| `fVar1` | local | 2 |
| `fVar12` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_2c` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 5 |
| `iVar8` | local | 4 |
| `iVar9` | local | 1 |
| `pcVar11` | local | 3 |
| `pfVar10` | local | 5 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707fa0["FUN_00707fa0"]
    FUN_00553910_caller["FUN_00553910"]
    FUN_00553910_caller --> FUN_00707fa0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00707fa0 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00707fa0 -->|"call"| FUN_006d1080_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00707fa0 -->|"call"| FUN_0056e010_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00707fa0 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00707fa0 -->|"call"| FUN_004082c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00707fa0 -->|"call"| FUN_00821b40_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_00707fa0 -->|"call"| FUN_0040fef0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00707fa0 -->|"call"| FUN_0056e0d0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00707fa0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00707fa0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00707fa0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00707fa0 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00707fa0 -->|"call"| FUN_00535300_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707fa0 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00707fa0 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553910` | `—` | `0x553910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x707fb6` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x707fd6` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x708072` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x708081` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x70808d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7080eb` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x708104` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70810d` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x70815e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x708167` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x708178` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x708181` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x708191` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x708220` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x708255` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553a04` | FUN_00553910 | — | UNCONDITIONAL_CALL | Yes | Yes |
