# Function: `FUN_00512110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x512110` |
| **Signature** | `undefined FUN_00512110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x512110\n0x512133"]
    BB1["Block 1\n0x5121ff\n0x512243"]
    BB2["Block 2\n0x512245\n0x512253"]
    BB3["Block 3\n0x512258\n0x512291"]
    BB4["Block 4\n0x512293\n0x5122a1"]
    BB5["Block 5\n0x5122a6\n0x5122c1"]
    BB6["Block 6\n0x512139\n0x512156"]
    BB7["Block 7\n0x512158\n0x512166"]
    BB8["Block 8\n0x51216b\n0x5121a4"]
    BB9["Block 9\n0x5121ab\n0x5121ab"]
    BB10["Block 10\n0x5121a6\n0x5121a9"]
    BB11["Block 11\n0x5121ae\n0x5121fa"]
    BB12["Block 12\n0x5122c4\n0x5122d1"]
    BB13["Block 13\n0x5122d7\n0x5122df"]
    BB14["Block 14\n0x5122e1\n0x5122ef"]
    BB15["Block 15\n0x5123bb\n0x5123c8"]
    BB16["Block 16\n0x5123ce\n0x5123d5"]
    BB17["Block 17\n0x5123db\n0x512491"]
    BB18["Block 18\n0x512633\n0x512647"]
    BB19["Block 19\n0x512497\n0x512576"]
    BB20["Block 20\n0x51257c\n0x512614"]
    BB21["Block 21\n0x512618\n0x51262e"]
    BB22["Block 22\n0x51264c\n0x51265b"]
    BB23["Block 23\n0x512661\n0x512666"]
    BB24["Block 24\n0x512668\n0x512676"]
    BB25["Block 25\n0x51267b\n0x512711"]
    BB26["Block 26\n0x512718\n0x512718"]
    BB27["Block 27\n0x512713\n0x512716"]
    BB28["Block 28\n0x51271b\n0x512732"]
    BB29["Block 29\n0x512734\n0x512742"]
    BB30["Block 30\n0x512747\n0x5127df"]
    BB31["Block 31\n0x5127e4\n0x5127ef"]
    BB32["Block 32\n0x5127f1\n0x512812"]
    BB33["Block 33\n0x512814\n0x512842"]
    BB34["Block 34\n0x512845\n0x5128d0"]
    BB35["Block 35\n0x5122f5\n0x512300"]
    BB36["Block 36\n0x512302\n0x512310"]
    BB37["Block 37\n0x512315\n0x512337"]
    BB38["Block 38\n0x512339\n0x512347"]
    BB39["Block 39\n0x51234c\n0x512379"]
    BB40["Block 40\n0x51237b\n0x512389"]
    BB41["Block 41\n0x51238e\n0x5123b6"]
    BB42["Block 42\n0x5128d6\n0x5128d6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB35
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB42
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB42
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x512110 | 0x512133 | 0 | 2 |
| 1 | 0x5121ff | 0x512243 | 1 | 2 |
| 2 | 0x512245 | 0x512253 | 1 | 1 |
| 3 | 0x512258 | 0x512291 | 2 | 2 |
| 4 | 0x512293 | 0x5122a1 | 1 | 1 |
| 5 | 0x5122a6 | 0x5122c1 | 2 | 1 |
| 6 | 0x512139 | 0x512156 | 1 | 2 |
| 7 | 0x512158 | 0x512166 | 1 | 1 |
| 8 | 0x51216b | 0x5121a4 | 2 | 2 |
| 9 | 0x5121ab | 0x5121ab | 1 | 1 |
| 10 | 0x5121a6 | 0x5121a9 | 1 | 1 |
| 11 | 0x5121ae | 0x5121fa | 2 | 1 |
| 12 | 0x5122c4 | 0x5122d1 | 2 | 2 |
| 13 | 0x5122d7 | 0x5122df | 1 | 2 |
| 14 | 0x5122e1 | 0x5122ef | 1 | 2 |
| 15 | 0x5123bb | 0x5123c8 | 2 | 2 |
| 16 | 0x5123ce | 0x5123d5 | 1 | 2 |
| 17 | 0x5123db | 0x512491 | 1 | 2 |
| 18 | 0x512633 | 0x512647 | 1 | 1 |
| 19 | 0x512497 | 0x512576 | 1 | 2 |
| 20 | 0x51257c | 0x512614 | 1 | 1 |
| 21 | 0x512618 | 0x51262e | 2 | 1 |
| 22 | 0x51264c | 0x51265b | 1 | 2 |
| 23 | 0x512661 | 0x512666 | 1 | 2 |
| 24 | 0x512668 | 0x512676 | 1 | 1 |
| 25 | 0x51267b | 0x512711 | 2 | 2 |
| 26 | 0x512718 | 0x512718 | 1 | 1 |
| 27 | 0x512713 | 0x512716 | 1 | 1 |
| 28 | 0x51271b | 0x512732 | 2 | 2 |
| 29 | 0x512734 | 0x512742 | 1 | 1 |
| 30 | 0x512747 | 0x5127df | 2 | 1 |
| 31 | 0x5127e4 | 0x5127ef | 1 | 2 |
| 32 | 0x5127f1 | 0x512812 | 1 | 2 |
| 33 | 0x512814 | 0x512842 | 1 | 1 |
| 34 | 0x512845 | 0x5128d0 | 4 | 1 |
| 35 | 0x5122f5 | 0x512300 | 2 | 2 |
| 36 | 0x512302 | 0x512310 | 1 | 1 |
| 37 | 0x512315 | 0x512337 | 2 | 2 |
| 38 | 0x512339 | 0x512347 | 1 | 1 |
| 39 | 0x51234c | 0x512379 | 2 | 2 |
| 40 | 0x51237b | 0x512389 | 1 | 1 |
| 41 | 0x51238e | 0x5123b6 | 2 | 1 |
| 42 | 0x5128d6 | 0x5128d6 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_30` | local | 47 |
| `fStack_48` | local | 52 |
| `fStack_4c` | local | 52 |
| `fStack_50` | local | 53 |
| `fStack_54` | local | 30 |
| `fStack_58` | local | 30 |
| `fStack_5c` | local | 30 |
| `fStack_6c` | local | 61 |
| `fStack_70` | local | 61 |
| `fStack_74` | local | 61 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar4` | local | 16 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 6 |
| `pfVar5` | local | 6 |
| `pfVar6` | local | 7 |
| `puVar7` | local | 3 |
| `uStack_60` | local | 31 |
| `uStack_64` | local | 31 |
| `uStack_68` | local | 31 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00512110["FUN_00512110"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00512110
    FUN_00517ea0_caller["FUN_00517ea0"]
    FUN_00517ea0_caller --> FUN_00512110
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00512110 -->|"call"| FUN_0059c790_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00512110 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00512110 -->|"call"| FUN_0059c890_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00512110 -->|"call"| FUN_006d1080_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00512110 -->|"call"| FUN_006d1080_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00512110 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00512110 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00517ea0` | `—` | `0x517ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51215a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512166` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x512179` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x512201` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512247` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512253` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x512266` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512295` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5122a1` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5122d7` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5122e7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512304` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512310` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51233b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512347` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51237d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512389` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x51239c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x512416` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512436` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x512446` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512466` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x5124a0` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x512520` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5125bc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5125d1` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5125e2` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x51266a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512676` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5126d3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5126ed` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x512736` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x512742` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x512880` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5128a0` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x5128b0` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5128d0` | No | No |  |
| `FUN_0040a453` | `—` | `0x40a453` | `0x5128d6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527ab7` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51801d` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
