# Function: `FUN_00694390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694390` |
| **Signature** | `undefined FUN_00694390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x694390\n0x69439f"]
    BB1["Block 1\n0x6943a5\n0x6943b6"]
    BB2["Block 2\n0x694605\n0x69460a"]
    BB3["Block 3\n0x69460c\n0x694615"]
    BB4["Block 4\n0x694618\n0x69461d"]
    BB5["Block 5\n0x6943bc\n0x6943c1"]
    BB6["Block 6\n0x694471\n0x69447b"]
    BB7["Block 7\n0x69447d\n0x69447d"]
    BB8["Block 8\n0x6943c7\n0x6943d9"]
    BB9["Block 9\n0x6943db\n0x6943e7"]
    BB10["Block 10\n0x6943e9\n0x6943e9"]
    BB11["Block 11\n0x6943eb\n0x6943ff"]
    BB12["Block 12\n0x694401\n0x69440e"]
    BB13["Block 13\n0x694410\n0x694410"]
    BB14["Block 14\n0x694412\n0x694414"]
    BB15["Block 15\n0x694416\n0x694418"]
    BB16["Block 16\n0x694454\n0x694456"]
    BB17["Block 17\n0x694458\n0x69445a"]
    BB18["Block 18\n0x69445c\n0x69446e"]
    BB19["Block 19\n0x69441a\n0x69441d"]
    BB20["Block 20\n0x694422\n0x69442f"]
    BB21["Block 21\n0x694431\n0x69443f"]
    BB22["Block 22\n0x694444\n0x694452"]
    BB23["Block 23\n0x694481\n0x694486"]
    BB24["Block 24\n0x69448c\n0x694491"]
    BB25["Block 25\n0x6945de\n0x6945ea"]
    BB26["Block 26\n0x6945ec\n0x6945fa"]
    BB27["Block 27\n0x69461f\n0x69461f"]
    BB28["Block 28\n0x694629\n0x69462f"]
    BB29["Block 29\n0x6945fc\n0x694602"]
    BB30["Block 30\n0x694497\n0x6944a2"]
    BB31["Block 31\n0x6944a4\n0x6944b3"]
    BB32["Block 32\n0x6944b5\n0x6944be"]
    BB33["Block 33\n0x6944c1\n0x6944c6"]
    BB34["Block 34\n0x6944c8\n0x6944e6"]
    BB35["Block 35\n0x6944ea\n0x6944ef"]
    BB36["Block 36\n0x6945a8\n0x6945b6"]
    BB37["Block 37\n0x6945b8\n0x6945bd"]
    BB38["Block 38\n0x6945bf\n0x6945c1"]
    BB39["Block 39\n0x6945c3\n0x6945c6"]
    BB40["Block 40\n0x6944f5\n0x694505"]
    BB41["Block 41\n0x694507\n0x694507"]
    BB42["Block 42\n0x69450e\n0x69451d"]
    BB43["Block 43\n0x69451f\n0x694521"]
    BB44["Block 44\n0x694526\n0x69455b"]
    BB45["Block 45\n0x69455d\n0x69456b"]
    BB46["Block 46\n0x69456d\n0x69457b"]
    BB47["Block 47\n0x69457d\n0x694586"]
    BB48["Block 48\n0x694591\n0x6945a6"]
    BB49["Block 49\n0x694588\n0x69458f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694390 | 0x69439f | 0 | 2 |
| 1 | 0x6943a5 | 0x6943b6 | 1 | 2 |
| 2 | 0x694605 | 0x69460a | 2 | 2 |
| 3 | 0x69460c | 0x694615 | 1 | 1 |
| 4 | 0x694618 | 0x69461d | 2 | 2 |
| 5 | 0x6943bc | 0x6943c1 | 1 | 2 |
| 6 | 0x694471 | 0x69447b | 1 | 2 |
| 7 | 0x69447d | 0x69447d | 1 | 1 |
| 8 | 0x6943c7 | 0x6943d9 | 1 | 2 |
| 9 | 0x6943db | 0x6943e7 | 1 | 2 |
| 10 | 0x6943e9 | 0x6943e9 | 1 | 1 |
| 11 | 0x6943eb | 0x6943ff | 3 | 2 |
| 12 | 0x694401 | 0x69440e | 1 | 2 |
| 13 | 0x694410 | 0x694410 | 1 | 1 |
| 14 | 0x694412 | 0x694414 | 3 | 2 |
| 15 | 0x694416 | 0x694418 | 1 | 2 |
| 16 | 0x694454 | 0x694456 | 2 | 2 |
| 17 | 0x694458 | 0x69445a | 1 | 2 |
| 18 | 0x69445c | 0x69446e | 1 | 0 |
| 19 | 0x69441a | 0x69441d | 1 | 1 |
| 20 | 0x694422 | 0x69442f | 3 | 2 |
| 21 | 0x694431 | 0x69443f | 1 | 1 |
| 22 | 0x694444 | 0x694452 | 2 | 1 |
| 23 | 0x694481 | 0x694486 | 3 | 2 |
| 24 | 0x69448c | 0x694491 | 1 | 2 |
| 25 | 0x6945de | 0x6945ea | 1 | 2 |
| 26 | 0x6945ec | 0x6945fa | 1 | 2 |
| 27 | 0x69461f | 0x69461f | 2 | 1 |
| 28 | 0x694629 | 0x69462f | 2 | 0 |
| 29 | 0x6945fc | 0x694602 | 2 | 0 |
| 30 | 0x694497 | 0x6944a2 | 1 | 2 |
| 31 | 0x6944a4 | 0x6944b3 | 1 | 2 |
| 32 | 0x6944b5 | 0x6944be | 1 | 1 |
| 33 | 0x6944c1 | 0x6944c6 | 3 | 2 |
| 34 | 0x6944c8 | 0x6944e6 | 1 | 1 |
| 35 | 0x6944ea | 0x6944ef | 2 | 2 |
| 36 | 0x6945a8 | 0x6945b6 | 1 | 2 |
| 37 | 0x6945b8 | 0x6945bd | 1 | 2 |
| 38 | 0x6945bf | 0x6945c1 | 1 | 2 |
| 39 | 0x6945c3 | 0x6945c6 | 2 | 1 |
| 40 | 0x6944f5 | 0x694505 | 1 | 2 |
| 41 | 0x694507 | 0x694507 | 1 | 1 |
| 42 | 0x69450e | 0x69451d | 2 | 2 |
| 43 | 0x69451f | 0x694521 | 1 | 1 |
| 44 | 0x694526 | 0x69455b | 2 | 2 |
| 45 | 0x69455d | 0x69456b | 1 | 2 |
| 46 | 0x69456d | 0x69457b | 1 | 2 |
| 47 | 0x69457d | 0x694586 | 1 | 2 |
| 48 | 0x694591 | 0x6945a6 | 1 | 1 |
| 49 | 0x694588 | 0x69458f | 1 | 1 |
| 50 | 0x6945cb | 0x6945cf | 8 | 2 |
| 51 | 0x6945d1 | 0x6945d1 | 1 | 1 |
| 52 | 0x6945d5 | 0x6945db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `extraout_AL` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `fVar1` | local | 4 |
| `iVar5` | local | 9 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `piVar6` | local | 3 |
| `sVar3` | local | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar7` | local | 6 |
| `uVar8` | local | 11 |
| `uVar9` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x692340, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x61e190, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000291, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x6939f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00694390["FUN_00694390"]
    FUN_00694640_caller["FUN_00694640"]
    FUN_00694640_caller --> FUN_00694390
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00694390 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00694390 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_00694390 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00694390 --->|"indirect"| None_callee
    FUN_00692340_callee["FUN_00692340"]
    FUN_00694390 -->|"call"| FUN_00692340_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00694390 -->|"call"| FUN_00600f70_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_00694390 -->|"call"| FUN_00600f70_callee
    FUN_0061e190_callee["FUN_0061e190"]
    FUN_00694390 -->|"call"| FUN_0061e190_callee
    None_callee[""]
    FUN_00694390 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694390 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00694390 -->|"call"| FUN_00821b40_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00694390 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00694390 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00694390 -->|"call"| FUN_004cebc0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00694390 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00694390 -->|"call"| FUN_004d4610_callee
    FUN_006939f0_callee["FUN_006939f0"]
    FUN_00694390 -->|"call"| FUN_006939f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00694640` | `—` | `0x694640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6943d0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6943df` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x6943f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694406` | Yes | No |  |
| `FUN_00692340` | `—` | `0x692340` | `0x69441d` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x694428` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x694438` | No | No |  |
| `FUN_0061e190` | `—` | `0x61e190` | `0x69443f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694465` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6944be` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6944da` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6944fb` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x694532` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x694545` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x69454f` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x69459e` | No | No |  |
| `FUN_006939f0` | `—` | `0x6939f0` | `0x6945c6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6945f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694615` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69467a` | FUN_00694640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x870be0` | — | — | DATA | No | Yes |
