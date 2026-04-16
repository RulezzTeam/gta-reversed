# Function: `FUN_00416ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416ba0` |
| **Signature** | `undefined FUN_00416ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x416ba0\n0x416c40"]
    BB1["Block 1\n0x417462\n0x41746e"]
    BB2["Block 2\n0x416c46\n0x416c60"]
    BB3["Block 3\n0x417462\n0x41746e"]
    BB4["Block 4\n0x416c66\n0x416e85"]
    BB5["Block 5\n0x416e87\n0x416e88"]
    BB6["Block 6\n0x416e8a\n0x416ed5"]
    BB7["Block 7\n0x416ed7\n0x416ed7"]
    BB8["Block 8\n0x416ed8\n0x416ed9"]
    BB9["Block 9\n0x4172e7\n0x4172e9"]
    BB10["Block 10\n0x417322\n0x417324"]
    BB11["Block 11\n0x41735d\n0x41735d"]
    BB12["Block 12\n0x417326\n0x41735b"]
    BB13["Block 13\n0x4172eb\n0x417320"]
    BB14["Block 14\n0x416edf\n0x416ee0"]
    BB15["Block 15\n0x416f50\n0x416f52"]
    BB16["Block 16\n0x41705d\n0x41705f"]
    BB17["Block 17\n0x4171aa\n0x4171f8"]
    BB18["Block 18\n0x417234\n0x417243"]
    BB19["Block 19\n0x417273\n0x4172e2"]
    BB20["Block 20\n0x417245\n0x41726e"]
    BB21["Block 21\n0x4171fa\n0x41722f"]
    BB22["Block 22\n0x417065\n0x4170a0"]
    BB23["Block 23\n0x4170dc\n0x4170eb"]
    BB24["Block 24\n0x41711b\n0x41717f"]
    BB25["Block 25\n0x417186\n0x4171a5"]
    BB26["Block 26\n0x4170ed\n0x417116"]
    BB27["Block 27\n0x4170a2\n0x4170d7"]
    BB28["Block 28\n0x416f58\n0x416f8b"]
    BB29["Block 29\n0x416f8d\n0x416f91"]
    BB30["Block 30\n0x417364\n0x417382"]
    BB31["Block 31\n0x416f96\n0x416fa5"]
    BB32["Block 32\n0x416fde\n0x417058"]
    BB33["Block 33\n0x416fa7\n0x416fd9"]
    BB34["Block 34\n0x417392\n0x417392"]
    BB35["Block 35\n0x416ee2\n0x416ee3"]
    BB36["Block 36\n0x416ee9\n0x416f4b"]
    BB37["Block 37\n0x417396\n0x4173ae"]
    BB38["Block 38\n0x4173b4\n0x4173c6"]
    BB39["Block 39\n0x4173cc\n0x417461"]
    BB40["Block 40\n0x417462\n0x41746e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"fallthrough"| BB34
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB37
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416ba0 | 0x416c40 | 0 | 2 |
| 1 | 0x417462 | 0x41746e | 1 | 0 |
| 2 | 0x416c46 | 0x416c60 | 1 | 2 |
| 3 | 0x417462 | 0x41746e | 1 | 0 |
| 4 | 0x416c66 | 0x416e85 | 1 | 2 |
| 5 | 0x416e87 | 0x416e88 | 1 | 1 |
| 6 | 0x416e8a | 0x416ed5 | 2 | 2 |
| 7 | 0x416ed7 | 0x416ed7 | 1 | 1 |
| 8 | 0x416ed8 | 0x416ed9 | 2 | 2 |
| 9 | 0x4172e7 | 0x4172e9 | 1 | 2 |
| 10 | 0x417322 | 0x417324 | 1 | 2 |
| 11 | 0x41735d | 0x41735d | 1 | 1 |
| 12 | 0x417326 | 0x41735b | 1 | 1 |
| 13 | 0x4172eb | 0x417320 | 1 | 1 |
| 14 | 0x416edf | 0x416ee0 | 1 | 2 |
| 15 | 0x416f50 | 0x416f52 | 1 | 2 |
| 16 | 0x41705d | 0x41705f | 1 | 2 |
| 17 | 0x4171aa | 0x4171f8 | 1 | 2 |
| 18 | 0x417234 | 0x417243 | 1 | 2 |
| 19 | 0x417273 | 0x4172e2 | 1 | 1 |
| 20 | 0x417245 | 0x41726e | 1 | 1 |
| 21 | 0x4171fa | 0x41722f | 1 | 1 |
| 22 | 0x417065 | 0x4170a0 | 1 | 2 |
| 23 | 0x4170dc | 0x4170eb | 1 | 2 |
| 24 | 0x41711b | 0x41717f | 1 | 1 |
| 25 | 0x417186 | 0x4171a5 | 2 | 1 |
| 26 | 0x4170ed | 0x417116 | 1 | 1 |
| 27 | 0x4170a2 | 0x4170d7 | 1 | 1 |
| 28 | 0x416f58 | 0x416f8b | 1 | 2 |
| 29 | 0x416f8d | 0x416f91 | 1 | 1 |
| 30 | 0x417364 | 0x417382 | 2 | 1 |
| 31 | 0x416f96 | 0x416fa5 | 1 | 2 |
| 32 | 0x416fde | 0x417058 | 1 | 1 |
| 33 | 0x416fa7 | 0x416fd9 | 1 | 1 |
| 34 | 0x417392 | 0x417392 | 8 | 1 |
| 35 | 0x416ee2 | 0x416ee3 | 1 | 2 |
| 36 | 0x416ee9 | 0x416f4b | 1 | 1 |
| 37 | 0x417396 | 0x4173ae | 5 | 2 |
| 38 | 0x4173b4 | 0x4173c6 | 1 | 2 |
| 39 | 0x4173cc | 0x417461 | 1 | 0 |
| 40 | 0x417462 | 0x41746e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `cVar8` | local | 5 |
| `fStack_100` | local | 11 |
| `fStack_104` | local | 31 |
| `fStack_108` | local | 31 |
| `fStack_10c` | local | 31 |
| `fStack_110` | local | 29 |
| `fStack_114` | local | 27 |
| `fStack_118` | local | 21 |
| `fStack_11c` | local | 21 |
| `fStack_120` | local | 21 |
| `fStack_124` | local | 19 |
| `fStack_128` | local | 19 |
| `fStack_12c` | local | 19 |
| `fStack_138` | local | 6 |
| `fStack_94` | local | 27 |
| `fStack_98` | local | 30 |
| `fStack_9c` | local | 27 |
| `fStack_a0` | local | 27 |
| `fStack_a4` | local | 5 |
| `fStack_a8` | local | 5 |
| `fStack_ac` | local | 5 |
| `fStack_b0` | local | 26 |
| `fStack_b4` | local | 26 |
| `fStack_b8` | local | 26 |
| `fStack_bc` | local | 26 |
| `fStack_c0` | local | 26 |
| `fStack_c4` | local | 26 |
| `fStack_c8` | local | 30 |
| `fStack_cc` | local | 30 |
| `fStack_d0` | local | 30 |
| `fStack_d4` | local | 26 |
| `fStack_d8` | local | 28 |
| `fStack_dc` | local | 27 |
| `fStack_e0` | local | 27 |
| `fStack_e4` | local | 30 |
| `fStack_e8` | local | 26 |
| `fStack_ec` | local | 27 |
| `fStack_f0` | local | 30 |
| `fStack_f4` | local | 28 |
| `fStack_f8` | local | 31 |
| `fStack_fc` | local | 11 |
| `fVar1` | local | 12 |
| `fVar10` | local | 9 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar7` | local | 8 |
| `uVar6` | local | 4 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | ushort * |
| parameter | param_2 | int |
| parameter | param_5 | float * |
| parameter | param_4 | short * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00416ba0["FUN_00416ba0"]
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00416ba0
    FUN_00411590_callee["FUN_00411590"]
    FUN_00416ba0 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_00416ba0 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_00416ba0 -->|"call"| FUN_00411590_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00416ba0 -->|"call"| FUN_0059c730_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00416ba0 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00416ba0 -->|"call"| FUN_004082c0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00416ba0 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00416ba0 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00416ba0 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00416ba0 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00416ba0 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00416ba0 -->|"call"| FUN_004082c0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00416ba0 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00416ba0 -->|"call"| FUN_0040fe30_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00416ba0 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_00416ba0 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00416ba0 -->|"call"| FUN_0040fe60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004185c5` | `—` | `0x4185c5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411590` | `—` | `0x411590` | `0x416c84` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x416c99` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x416cae` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x416d57` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416fb2` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416fbc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x417029` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x41703c` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4170b0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4170ba` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4170fb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x417105` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x417176` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x417189` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x417208` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x417212` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x417253` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41725d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x4172d5` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4172f9` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x417303` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x417334` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x41733e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x41736b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x417375` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4173f0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418ea4` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4194cc` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419c13` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
