# Function: `FUN_006133f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6133f0` |
| **Signature** | `undefined FUN_006133f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x6133f0\n0x61342e"]
    BB1["Block 1\n0x613434\n0x613434"]
    BB2["Block 2\n0x613430\n0x613432"]
    BB3["Block 3\n0x613436\n0x613443"]
    BB4["Block 4\n0x61348c\n0x61348c"]
    BB5["Block 5\n0x613482\n0x61348a"]
    BB6["Block 6\n0x613494\n0x613494"]
    BB7["Block 7\n0x613473\n0x613480"]
    BB8["Block 8\n0x613464\n0x613471"]
    BB9["Block 9\n0x613499\n0x6134a7"]
    BB10["Block 10\n0x6134ad\n0x61350d"]
    BB11["Block 11\n0x613510\n0x613514"]
    BB12["Block 12\n0x61351a\n0x613521"]
    BB13["Block 13\n0x613527\n0x613541"]
    BB14["Block 14\n0x613543\n0x61354f"]
    BB15["Block 15\n0x613551\n0x6135bc"]
    BB16["Block 16\n0x6135cf\n0x6135d5"]
    BB17["Block 17\n0x6135be\n0x6135cd"]
    BB18["Block 18\n0x6135d8\n0x6135dd"]
    BB19["Block 19\n0x6135e4\n0x6135e4"]
    BB20["Block 20\n0x6135df\n0x6135e2"]
    BB21["Block 21\n0x6135e7\n0x613673"]
    BB22["Block 22\n0x613675\n0x613681"]
    BB23["Block 23\n0x61368a\n0x61368d"]
    BB24["Block 24\n0x613683\n0x613688"]
    BB25["Block 25\n0x613692\n0x6136a4"]
    BB26["Block 26\n0x6136a6\n0x6136ad"]
    BB27["Block 27\n0x6136af\n0x6136af"]
    BB28["Block 28\n0x6136b6\n0x6136bf"]
    BB29["Block 29\n0x6136c0\n0x6136c4"]
    BB30["Block 30\n0x613457\n0x61345f"]
    BB31["Block 31\n0x61344a\n0x613452"]
    BB32["Block 32\n0x6136ce\n0x6136d4"]
    BB33["Block 33\n0x6136d8\n0x6136da"]
    BB34["Block 34\n0x6136e0\n0x6137a4"]
    BB35["Block 35\n0x6137aa\n0x6137d6"]
    BB36["Block 36\n0x6137dc\n0x61380a"]
    BB37["Block 37\n0x613810\n0x61382a"]
    BB38["Block 38\n0x613839\n0x613839"]
    BB39["Block 39\n0x61382c\n0x613837"]
    BB40["Block 40\n0x61383b\n0x613856"]
    BB41["Block 41\n0x613869\n0x61386f"]
    BB42["Block 42\n0x613858\n0x613867"]
    BB43["Block 43\n0x613872\n0x6138c9"]
    BB44["Block 44\n0x6138d7\n0x6138db"]
    BB45["Block 45\n0x6138cb\n0x6138d5"]
    BB46["Block 46\n0x6138de\n0x6138f5"]
    BB47["Block 47\n0x6138fb\n0x6138fb"]
    BB48["Block 48\n0x6138f7\n0x6138f9"]
    BB49["Block 49\n0x6138fd\n0x613900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB31
    BB3 -->|"switch case"| BB30
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB32
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB11
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6133f0 | 0x61342e | 0 | 2 |
| 1 | 0x613434 | 0x613434 | 1 | 1 |
| 2 | 0x613430 | 0x613432 | 1 | 1 |
| 3 | 0x613436 | 0x613443 | 2 | 7 |
| 4 | 0x61348c | 0x61348c | 1 | 1 |
| 5 | 0x613482 | 0x61348a | 1 | 1 |
| 6 | 0x613494 | 0x613494 | 2 | 1 |
| 7 | 0x613473 | 0x613480 | 1 | 1 |
| 8 | 0x613464 | 0x613471 | 1 | 1 |
| 9 | 0x613499 | 0x6134a7 | 3 | 2 |
| 10 | 0x6134ad | 0x61350d | 1 | 1 |
| 11 | 0x613510 | 0x613514 | 2 | 2 |
| 12 | 0x61351a | 0x613521 | 1 | 2 |
| 13 | 0x613527 | 0x613541 | 1 | 2 |
| 14 | 0x613543 | 0x61354f | 1 | 1 |
| 15 | 0x613551 | 0x6135bc | 2 | 2 |
| 16 | 0x6135cf | 0x6135d5 | 1 | 1 |
| 17 | 0x6135be | 0x6135cd | 1 | 1 |
| 18 | 0x6135d8 | 0x6135dd | 2 | 2 |
| 19 | 0x6135e4 | 0x6135e4 | 1 | 1 |
| 20 | 0x6135df | 0x6135e2 | 1 | 1 |
| 21 | 0x6135e7 | 0x613673 | 2 | 2 |
| 22 | 0x613675 | 0x613681 | 1 | 2 |
| 23 | 0x61368a | 0x61368d | 1 | 1 |
| 24 | 0x613683 | 0x613688 | 1 | 1 |
| 25 | 0x613692 | 0x6136a4 | 3 | 2 |
| 26 | 0x6136a6 | 0x6136ad | 1 | 2 |
| 27 | 0x6136af | 0x6136af | 1 | 1 |
| 28 | 0x6136b6 | 0x6136bf | 3 | 1 |
| 29 | 0x6136c0 | 0x6136c4 | 3 | 2 |
| 30 | 0x613457 | 0x61345f | 1 | 1 |
| 31 | 0x61344a | 0x613452 | 1 | 1 |
| 32 | 0x6136ce | 0x6136d4 | 5 | 1 |
| 33 | 0x6136d8 | 0x6136da | 2 | 2 |
| 34 | 0x6136e0 | 0x6137a4 | 1 | 2 |
| 35 | 0x6137aa | 0x6137d6 | 1 | 2 |
| 36 | 0x6137dc | 0x61380a | 1 | 2 |
| 37 | 0x613810 | 0x61382a | 1 | 2 |
| 38 | 0x613839 | 0x613839 | 1 | 1 |
| 39 | 0x61382c | 0x613837 | 1 | 1 |
| 40 | 0x61383b | 0x613856 | 2 | 2 |
| 41 | 0x613869 | 0x61386f | 1 | 1 |
| 42 | 0x613858 | 0x613867 | 1 | 1 |
| 43 | 0x613872 | 0x6138c9 | 2 | 2 |
| 44 | 0x6138d7 | 0x6138db | 1 | 1 |
| 45 | 0x6138cb | 0x6138d5 | 1 | 1 |
| 46 | 0x6138de | 0x6138f5 | 2 | 2 |
| 47 | 0x6138fb | 0x6138fb | 1 | 1 |
| 48 | 0x6138f7 | 0x6138f9 | 1 | 1 |
| 49 | 0x6138fd | 0x613900 | 2 | 2 |
| 50 | 0x613902 | 0x613915 | 1 | 1 |
| 51 | 0x61391a | 0x61393d | 2 | 2 |
| 52 | 0x613952 | 0x613952 | 1 | 1 |
| 53 | 0x61393f | 0x613950 | 1 | 1 |
| 54 | 0x613954 | 0x6139a9 | 2 | 1 |
| 55 | 0x6139ae | 0x6139c3 | 5 | 2 |
| 56 | 0x6139c9 | 0x6139e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_7d` | local | 48 |
| `cVar3` | local | 2 |
| `fStack_34` | local | 48 |
| `fStack_38` | local | 48 |
| `fStack_3c` | local | 48 |
| `fStack_44` | local | 49 |
| `fStack_48` | local | 49 |
| `fStack_50` | local | 48 |
| `fStack_54` | local | 48 |
| `fStack_58` | local | 50 |
| `fStack_5c` | local | 49 |
| `fStack_60` | local | 49 |
| `fStack_6c` | local | 50 |
| `fStack_70` | local | 49 |
| `fVar1` | local | 1 |
| `fVar14` | local | 4 |
| `fVar15` | local | 1 |
| `fVar2` | local | 1 |
| `iStack_68` | local | 52 |
| `iStack_74` | local | 28 |
| `iStack_78` | local | 28 |
| `iStack_7c` | local | 56 |
| `iVar11` | local | 12 |
| `iVar13` | local | 3 |
| `iVar4` | local | 22 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 48 |
| `param_2` | param | 48 |
| `param_3` | param | 49 |
| `param_4` | param | 48 |
| `pfVar8` | local | 4 |
| `piVar12` | local | 3 |
| `puStack_8` | local | 48 |
| `puVar6` | local | 1 |
| `pvStack_c` | local | 48 |
| `uStack_30` | local | 47 |
| `uStack_4` | local | 53 |
| `uStack_40` | local | 49 |
| `uStack_4c` | local | 48 |
| `uVar10` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x407c50, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x44f8c0, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6af420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| call_arg | callee: (ram, 0x6d8470, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006133f0["FUN_006133f0"]
    FUN_0043e8b0_caller["FUN_0043e8b0"]
    FUN_0043e8b0_caller --> FUN_006133f0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006133f0 -->|"call"| FUN_0056e210_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_006133f0 -->|"call"| FUN_00407c50_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_006133f0 -->|"call"| FUN_00403d60_callee
    FUN_0044f8c0_callee["FUN_0044f8c0"]
    FUN_006133f0 -->|"call"| FUN_0044f8c0_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_006133f0 -->|"call"| FUN_006e2d50_callee
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006133f0 -->|"call"| FUN_006b0a90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006133f0 -->|"call"| FUN_0059c910_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_006133f0 -->|"call"| thunk_FUN_00401c57_callee
    None_callee[""]
    FUN_006133f0 --->|"indirect"| None_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006133f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_006133f0 -->|"call"| FUN_0054ef40_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_006133f0 -->|"call"| FUN_0042f5a0_callee
    FUN_006d8470_callee["FUN_006d8470"]
    FUN_006133f0 -->|"call"| FUN_006d8470_callee
    _rand_callee["_rand"]
    FUN_006133f0 -->|"call"| _rand_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_006133f0 -->|"call"| FUN_00563220_callee
    _rand_callee["_rand"]
    FUN_006133f0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006133f0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043e8b0` | `—` | `0x43e8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x61341e` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x61349b` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x6134bb` | No | No |  |
| `FUN_0044f8c0` | `—` | `0x44f8c0` | `0x613502` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x61352c` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x61354a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x61360e` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x613660` | No | Yes | FUN_00401c57 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61366b` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x613683` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x61368d` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x613693` | No | No |  |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x61369d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6136a6` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6136b7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6136e0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61370d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x61377b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x61378c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x61379a` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x6137c8` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x6137f2` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x613815` | No | No |  |
| `FUN_005ddc60` | `—` | `0x5ddc60` | `0x613830` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6138a3` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6138b7` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x6138d0` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x6138df` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6138e5` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x61390c` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x613915` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x61391b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x613924` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x61394b` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x61396d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x61398d` | No | No |  |
| `FUN_00608260` | `—` | `0x608260` | `0x613998` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x6139a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e8f8` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006133f0 | — | READ | Yes | Yes |
