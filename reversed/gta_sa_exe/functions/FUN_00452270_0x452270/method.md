# Function: `FUN_00452270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452270` |
| **Signature** | `undefined FUN_00452270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x452270\n0x45227c"]
    BB1["Block 1\n0x45227e\n0x45227e"]
    BB2["Block 2\n0x452283\n0x45228a"]
    BB3["Block 3\n0x452290\n0x4522a5"]
    BB4["Block 4\n0x4522a7\n0x4522c3"]
    BB5["Block 5\n0x4522c7\n0x452301"]
    BB6["Block 6\n0x452307\n0x452309"]
    BB7["Block 7\n0x452310\n0x4524c6"]
    BB8["Block 8\n0x4524cc\n0x4524d0"]
    BB9["Block 9\n0x4524d2\n0x4524da"]
    BB10["Block 10\n0x4524e0\n0x4524e0"]
    BB11["Block 11\n0x4524e2\n0x4524eb"]
    BB12["Block 12\n0x4524ed\n0x4524f2"]
    BB13["Block 13\n0x4524f5\n0x4524fc"]
    BB14["Block 14\n0x4524fe\n0x452502"]
    BB15["Block 15\n0x452504\n0x452504"]
    BB16["Block 16\n0x452506\n0x45250e"]
    BB17["Block 17\n0x452518\n0x45251b"]
    BB18["Block 18\n0x452510\n0x452514"]
    BB19["Block 19\n0x452522\n0x452526"]
    BB20["Block 20\n0x452528\n0x452536"]
    BB21["Block 21\n0x452538\n0x452540"]
    BB22["Block 22\n0x452542\n0x452542"]
    BB23["Block 23\n0x452547\n0x45254c"]
    BB24["Block 24\n0x45254e\n0x45254e"]
    BB25["Block 25\n0x45254f\n0x452552"]
    BB26["Block 26\n0x452554\n0x452554"]
    BB27["Block 27\n0x452555\n0x45255a"]
    BB28["Block 28\n0x45255c\n0x45255c"]
    BB29["Block 29\n0x45255d\n0x452562"]
    BB30["Block 30\n0x452564\n0x452564"]
    BB31["Block 31\n0x452565\n0x45256a"]
    BB32["Block 32\n0x45256c\n0x45256c"]
    BB33["Block 33\n0x45256d\n0x452572"]
    BB34["Block 34\n0x452574\n0x452574"]
    BB35["Block 35\n0x452575\n0x452579"]
    BB36["Block 36\n0x45257f\n0x4525d9"]
    BB37["Block 37\n0x4525df\n0x4525ed"]
    BB38["Block 38\n0x4525f0\n0x452621"]
    BB39["Block 39\n0x452623\n0x45262c"]
    BB40["Block 40\n0x45262e\n0x45264d"]
    BB41["Block 41\n0x452650\n0x452654"]
    BB42["Block 42\n0x452656\n0x452675"]
    BB43["Block 43\n0x45267b\n0x452685"]
    BB44["Block 44\n0x452685\n0x452685"]
    BB45["Block 45\n0x452690\n0x4526a6"]
    BB46["Block 46\n0x4526a8\n0x4526fa"]
    BB47["Block 47\n0x452700\n0x452740"]
    BB48["Block 48\n0x452745\n0x452750"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB48
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB10
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB23
    BB36 -->|"branch false"| BB43
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB38
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452270 | 0x45227c | 0 | 2 |
| 1 | 0x45227e | 0x45227e | 1 | 1 |
| 2 | 0x452283 | 0x45228a | 2 | 2 |
| 3 | 0x452290 | 0x4522a5 | 1 | 2 |
| 4 | 0x4522a7 | 0x4522c3 | 1 | 1 |
| 5 | 0x4522c7 | 0x452301 | 2 | 2 |
| 6 | 0x452307 | 0x452309 | 1 | 1 |
| 7 | 0x452310 | 0x4524c6 | 2 | 2 |
| 8 | 0x4524cc | 0x4524d0 | 2 | 2 |
| 9 | 0x4524d2 | 0x4524da | 1 | 1 |
| 10 | 0x4524e0 | 0x4524e0 | 2 | 1 |
| 11 | 0x4524e2 | 0x4524eb | 2 | 2 |
| 12 | 0x4524ed | 0x4524f2 | 1 | 1 |
| 13 | 0x4524f5 | 0x4524fc | 2 | 2 |
| 14 | 0x4524fe | 0x452502 | 1 | 2 |
| 15 | 0x452504 | 0x452504 | 1 | 1 |
| 16 | 0x452506 | 0x45250e | 2 | 2 |
| 17 | 0x452518 | 0x45251b | 1 | 1 |
| 18 | 0x452510 | 0x452514 | 1 | 2 |
| 19 | 0x452522 | 0x452526 | 4 | 2 |
| 20 | 0x452528 | 0x452536 | 1 | 2 |
| 21 | 0x452538 | 0x452540 | 2 | 2 |
| 22 | 0x452542 | 0x452542 | 1 | 1 |
| 23 | 0x452547 | 0x45254c | 2 | 2 |
| 24 | 0x45254e | 0x45254e | 1 | 1 |
| 25 | 0x45254f | 0x452552 | 2 | 2 |
| 26 | 0x452554 | 0x452554 | 1 | 1 |
| 27 | 0x452555 | 0x45255a | 2 | 2 |
| 28 | 0x45255c | 0x45255c | 1 | 1 |
| 29 | 0x45255d | 0x452562 | 2 | 2 |
| 30 | 0x452564 | 0x452564 | 1 | 1 |
| 31 | 0x452565 | 0x45256a | 2 | 2 |
| 32 | 0x45256c | 0x45256c | 1 | 1 |
| 33 | 0x45256d | 0x452572 | 2 | 2 |
| 34 | 0x452574 | 0x452574 | 1 | 1 |
| 35 | 0x452575 | 0x452579 | 2 | 2 |
| 36 | 0x45257f | 0x4525d9 | 2 | 2 |
| 37 | 0x4525df | 0x4525ed | 1 | 1 |
| 38 | 0x4525f0 | 0x452621 | 2 | 1 |
| 39 | 0x452623 | 0x45262c | 2 | 2 |
| 40 | 0x45262e | 0x45264d | 1 | 1 |
| 41 | 0x452650 | 0x452654 | 2 | 2 |
| 42 | 0x452656 | 0x452675 | 1 | 2 |
| 43 | 0x45267b | 0x452685 | 2 | 1 |
| 44 | 0x452685 | 0x452685 | 2 | 2 |
| 45 | 0x452690 | 0x4526a6 | 1 | 1 |
| 46 | 0x4526a8 | 0x4526fa | 1 | 2 |
| 47 | 0x452700 | 0x452740 | 2 | 2 |
| 48 | 0x452745 | 0x452750 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar3` | local | 3 |
| `iStack_4` | local | 20 |
| `iStack_8` | local | 15 |
| `iVar10` | local | 27 |
| `iVar11` | local | 1 |
| `iVar6` | local | 7 |
| `iVar8` | local | 13 |
| `iVar9` | local | 17 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `pbVar1` | local | 6 |
| `pcVar7` | local | 3 |
| `uStack_c` | local | 9 |
| `uVar4` | local | 3 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00452270["FUN_00452270"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> FUN_00452270
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00452270 -->|"call"| FUN_0072f420_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00452270 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00452270 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00452270 -->|"call"| FUN_00821b40_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00452270 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00452270 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00452270 -->|"call"| FUN_0072f420_callee
    FUN_00450fb0_callee["FUN_00450fb0"]
    FUN_00452270 -->|"call"| FUN_00450fb0_callee
    thunk_FUN_01560c20_callee["thunk_FUN_01560c20"]
    FUN_00452270 -->|"call"| thunk_FUN_01560c20_callee
    thunk_FUN_01560c20_callee["thunk_FUN_01560c20"]
    FUN_00452270 -->|"call"| thunk_FUN_01560c20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4522e2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x452339` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x452348` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x452357` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x45258f` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4525a5` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4525b9` | No | No |  |
| `FUN_00450fb0` | `—` | `0x450fb0` | `0x452644` | No | No |  |
| `thunk_FUN_01560c20` | `—` | `0x44e000` | `0x45272a` | No | Yes | FUN_01560c20 |
| `thunk_FUN_01560c20` | `—` | `0x44e000` | `0x452733` | No | Yes | FUN_01560c20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5965bd` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
