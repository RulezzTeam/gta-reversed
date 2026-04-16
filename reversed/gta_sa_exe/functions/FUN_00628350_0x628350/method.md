# Function: `FUN_00628350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628350` |
| **Signature** | `undefined FUN_00628350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x628350\n0x628394"]
    BB1["Block 1\n0x628473\n0x628478"]
    BB2["Block 2\n0x628520\n0x62852e"]
    BB3["Block 3\n0x628530\n0x62853e"]
    BB4["Block 4\n0x628540\n0x62854e"]
    BB5["Block 5\n0x628550\n0x62855d"]
    BB6["Block 6\n0x62847e\n0x62848f"]
    BB7["Block 7\n0x628491\n0x62849f"]
    BB8["Block 8\n0x6284a1\n0x6284af"]
    BB9["Block 9\n0x6284e2\n0x6284e7"]
    BB10["Block 10\n0x6284e9\n0x6284f7"]
    BB11["Block 11\n0x6284fc\n0x62850b"]
    BB12["Block 12\n0x6284b1\n0x6284ba"]
    BB13["Block 13\n0x6284bc\n0x6284cc"]
    BB14["Block 14\n0x6284d1\n0x6284d6"]
    BB15["Block 15\n0x6284dd\n0x6284e0"]
    BB16["Block 16\n0x6284d8\n0x6284db"]
    BB17["Block 17\n0x62850e\n0x62851e"]
    BB18["Block 18\n0x62839a\n0x6283ba"]
    BB19["Block 19\n0x628409\n0x62840d"]
    BB20["Block 20\n0x628772\n0x628779"]
    BB21["Block 21\n0x6283bc\n0x6283c1"]
    BB22["Block 22\n0x6283c8\n0x6283c8"]
    BB23["Block 23\n0x6283c3\n0x6283c6"]
    BB24["Block 24\n0x6283cb\n0x628407"]
    BB25["Block 25\n0x628413\n0x628418"]
    BB26["Block 26\n0x62841f\n0x62841f"]
    BB27["Block 27\n0x62841a\n0x62841d"]
    BB28["Block 28\n0x628422\n0x62846e"]
    BB29["Block 29\n0x628565\n0x628595"]
    BB30["Block 30\n0x628597\n0x628597"]
    BB31["Block 31\n0x62859a\n0x6285a2"]
    BB32["Block 32\n0x6285a9\n0x6285a9"]
    BB33["Block 33\n0x6285a4\n0x6285a7"]
    BB34["Block 34\n0x6285ac\n0x6285e1"]
    BB35["Block 35\n0x6285e7\n0x6285ee"]
    BB36["Block 36\n0x6285f4\n0x628637"]
    BB37["Block 37\n0x628645\n0x628645"]
    BB38["Block 38\n0x628639\n0x628643"]
    BB39["Block 39\n0x628648\n0x628661"]
    BB40["Block 40\n0x62866f\n0x62866f"]
    BB41["Block 41\n0x628663\n0x62866d"]
    BB42["Block 42\n0x628672\n0x6286df"]
    BB43["Block 43\n0x6286e3\n0x6286f3"]
    BB44["Block 44\n0x6286f5\n0x6286f9"]
    BB45["Block 45\n0x628734\n0x62873d"]
    BB46["Block 46\n0x6286fb\n0x6286ff"]
    BB47["Block 47\n0x628701\n0x628705"]
    BB48["Block 48\n0x62871f\n0x628732"]
    BB49["Block 49\n0x628707\n0x62870b"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB29
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628350 | 0x628394 | 0 | 2 |
| 1 | 0x628473 | 0x628478 | 1 | 2 |
| 2 | 0x628520 | 0x62852e | 1 | 2 |
| 3 | 0x628530 | 0x62853e | 1 | 2 |
| 4 | 0x628540 | 0x62854e | 1 | 2 |
| 5 | 0x628550 | 0x62855d | 3 | 1 |
| 6 | 0x62847e | 0x62848f | 1 | 2 |
| 7 | 0x628491 | 0x62849f | 1 | 2 |
| 8 | 0x6284a1 | 0x6284af | 1 | 2 |
| 9 | 0x6284e2 | 0x6284e7 | 3 | 2 |
| 10 | 0x6284e9 | 0x6284f7 | 1 | 1 |
| 11 | 0x6284fc | 0x62850b | 2 | 1 |
| 12 | 0x6284b1 | 0x6284ba | 1 | 2 |
| 13 | 0x6284bc | 0x6284cc | 1 | 1 |
| 14 | 0x6284d1 | 0x6284d6 | 1 | 2 |
| 15 | 0x6284dd | 0x6284e0 | 1 | 1 |
| 16 | 0x6284d8 | 0x6284db | 1 | 1 |
| 17 | 0x62850e | 0x62851e | 3 | 1 |
| 18 | 0x62839a | 0x6283ba | 1 | 2 |
| 19 | 0x628409 | 0x62840d | 1 | 2 |
| 20 | 0x628772 | 0x628779 | 1 | 0 |
| 21 | 0x6283bc | 0x6283c1 | 1 | 2 |
| 22 | 0x6283c8 | 0x6283c8 | 1 | 1 |
| 23 | 0x6283c3 | 0x6283c6 | 1 | 1 |
| 24 | 0x6283cb | 0x628407 | 2 | 1 |
| 25 | 0x628413 | 0x628418 | 2 | 2 |
| 26 | 0x62841f | 0x62841f | 1 | 1 |
| 27 | 0x62841a | 0x62841d | 1 | 1 |
| 28 | 0x628422 | 0x62846e | 2 | 1 |
| 29 | 0x628565 | 0x628595 | 5 | 2 |
| 30 | 0x628597 | 0x628597 | 1 | 1 |
| 31 | 0x62859a | 0x6285a2 | 2 | 2 |
| 32 | 0x6285a9 | 0x6285a9 | 1 | 1 |
| 33 | 0x6285a4 | 0x6285a7 | 1 | 1 |
| 34 | 0x6285ac | 0x6285e1 | 2 | 2 |
| 35 | 0x6285e7 | 0x6285ee | 1 | 2 |
| 36 | 0x6285f4 | 0x628637 | 1 | 2 |
| 37 | 0x628645 | 0x628645 | 1 | 1 |
| 38 | 0x628639 | 0x628643 | 1 | 1 |
| 39 | 0x628648 | 0x628661 | 2 | 2 |
| 40 | 0x62866f | 0x62866f | 1 | 1 |
| 41 | 0x628663 | 0x62866d | 1 | 1 |
| 42 | 0x628672 | 0x6286df | 2 | 1 |
| 43 | 0x6286e3 | 0x6286f3 | 3 | 2 |
| 44 | 0x6286f5 | 0x6286f9 | 1 | 2 |
| 45 | 0x628734 | 0x62873d | 2 | 1 |
| 46 | 0x6286fb | 0x6286ff | 1 | 2 |
| 47 | 0x628701 | 0x628705 | 1 | 2 |
| 48 | 0x62871f | 0x628732 | 2 | 1 |
| 49 | 0x628707 | 0x62870b | 1 | 2 |
| 50 | 0x62870d | 0x628711 | 1 | 2 |
| 51 | 0x628713 | 0x62871d | 2 | 1 |
| 52 | 0x628743 | 0x628751 | 2 | 1 |
| 53 | 0x628755 | 0x628779 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_14` | local | 8 |
| `fStack_18` | local | 8 |
| `fStack_1c` | local | 17 |
| `fStack_20` | local | 17 |
| `fStack_24` | local | 17 |
| `fStack_34` | local | 5 |
| `fStack_4` | local | 17 |
| `fVar1` | local | 1 |
| `fVar10` | local | 4 |
| `fVar11` | local | 4 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
| `pfVar7` | local | 10 |
| `puVar6` | local | 3 |
| `sVar2` | local | 1 |
| `uStack_10` | local | 7 |
| `uStack_30` | local | 5 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x514970, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x5fdc00, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00628350["FUN_00628350"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00628350
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00628350 -->|"call"| FUN_005df8f0_callee
    FUN_00514970_callee["FUN_00514970"]
    FUN_00628350 -->|"call"| FUN_00514970_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00628350 -->|"call"| FUN_005e4280_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00628350 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00628350 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00628350 -->|"call"| FUN_0059c890_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00628350 -->|"call"| FUN_005e4280_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00628350 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00628350 -->|"call"| FUN_0053cbe0_callee
    None_callee[""]
    FUN_00628350 -->|"call"| None_callee
    None_callee[""]
    FUN_00628350 -->|"call"| None_callee
    None_callee[""]
    FUN_00628350 -->|"call"| None_callee
    None_callee[""]
    FUN_00628350 -->|"call"| None_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_00628350 -->|"call"| FUN_00821e70_callee
    FUN_005fdc00_callee["FUN_005fdc00"]
    FUN_00628350 -->|"call"| FUN_005fdc00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62838d` | No | No |  |
| `FUN_00514970` | `—` | `0x514970` | `0x628469` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x6284c7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6284eb` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6284f7` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x628506` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x628588` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6285c5` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x628624` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x628641` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x628651` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x62866b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x628679` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6286d2` | No | No |  |
| `FUN_005fdc00` | `—` | `0x5fdc00` | `0x62876d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62d813` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
