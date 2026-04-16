# Function: `FUN_00538090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538090` |
| **Signature** | `undefined FUN_00538090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x538090\n0x5380c1"]
    BB1["Block 1\n0x5380c3\n0x5380d6"]
    BB2["Block 2\n0x5380d7\n0x5380df"]
    BB3["Block 3\n0x538146\n0x538150"]
    BB4["Block 4\n0x538152\n0x538156"]
    BB5["Block 5\n0x53817b\n0x538193"]
    BB6["Block 6\n0x538195\n0x53819c"]
    BB7["Block 7\n0x538158\n0x538170"]
    BB8["Block 8\n0x53819e\n0x53819e"]
    BB9["Block 9\n0x538172\n0x538179"]
    BB10["Block 10\n0x5381a0\n0x5381b5"]
    BB11["Block 11\n0x5381b7\n0x5381b7"]
    BB12["Block 12\n0x5381be\n0x5381cc"]
    BB13["Block 13\n0x5380e1\n0x5380f5"]
    BB14["Block 14\n0x5380f7\n0x5380fe"]
    BB15["Block 15\n0x538100\n0x53811a"]
    BB16["Block 16\n0x538120\n0x53813b"]
    BB17["Block 17\n0x5381ce\n0x5381ce"]
    BB18["Block 18\n0x5381d5\n0x5381e5"]
    BB19["Block 19\n0x5381eb\n0x5381fb"]
    BB20["Block 20\n0x538201\n0x538207"]
    BB21["Block 21\n0x538209\n0x538217"]
    BB22["Block 22\n0x538219\n0x538227"]
    BB23["Block 23\n0x53828b\n0x5382cb"]
    BB24["Block 24\n0x5382cd\n0x5382db"]
    BB25["Block 25\n0x5382e0\n0x5382e8"]
    BB26["Block 26\n0x538229\n0x53823a"]
    BB27["Block 27\n0x538269\n0x53827d"]
    BB28["Block 28\n0x53827f\n0x538289"]
    BB29["Block 29\n0x53823c\n0x53824c"]
    BB30["Block 30\n0x53824e\n0x538258"]
    BB31["Block 31\n0x53825d\n0x538264"]
    BB32["Block 32\n0x5382ed\n0x5382fa"]
    BB33["Block 33\n0x53830d\n0x538313"]
    BB34["Block 34\n0x5382fc\n0x53830b"]
    BB35["Block 35\n0x538316\n0x538321"]
    BB36["Block 36\n0x538323\n0x538323"]
    BB37["Block 37\n0x538326\n0x53832c"]
    BB38["Block 38\n0x53832e\n0x53832e"]
    BB39["Block 39\n0x538335\n0x53833b"]
    BB40["Block 40\n0x53833d\n0x53833d"]
    BB41["Block 41\n0x538344\n0x53834a"]
    BB42["Block 42\n0x53834c\n0x53834c"]
    BB43["Block 43\n0x538353\n0x538369"]
    BB44["Block 44\n0x53836b\n0x538370"]
    BB45["Block 45\n0x538372\n0x538380"]
    BB46["Block 46\n0x538385\n0x538391"]
    BB47["Block 47\n0x538393\n0x5383a1"]
    BB48["Block 48\n0x5383a6\n0x5383b4"]
    BB49["Block 49\n0x5383b7\n0x5383c7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538090 | 0x5380c1 | 0 | 2 |
| 1 | 0x5380c3 | 0x5380d6 | 1 | 0 |
| 2 | 0x5380d7 | 0x5380df | 1 | 2 |
| 3 | 0x538146 | 0x538150 | 1 | 2 |
| 4 | 0x538152 | 0x538156 | 1 | 2 |
| 5 | 0x53817b | 0x538193 | 2 | 2 |
| 6 | 0x538195 | 0x53819c | 1 | 1 |
| 7 | 0x538158 | 0x538170 | 1 | 2 |
| 8 | 0x53819e | 0x53819e | 2 | 1 |
| 9 | 0x538172 | 0x538179 | 1 | 1 |
| 10 | 0x5381a0 | 0x5381b5 | 3 | 2 |
| 11 | 0x5381b7 | 0x5381b7 | 1 | 1 |
| 12 | 0x5381be | 0x5381cc | 2 | 2 |
| 13 | 0x5380e1 | 0x5380f5 | 1 | 2 |
| 14 | 0x5380f7 | 0x5380fe | 1 | 1 |
| 15 | 0x538100 | 0x53811a | 2 | 2 |
| 16 | 0x538120 | 0x53813b | 1 | 2 |
| 17 | 0x5381ce | 0x5381ce | 2 | 1 |
| 18 | 0x5381d5 | 0x5381e5 | 4 | 2 |
| 19 | 0x5381eb | 0x5381fb | 1 | 2 |
| 20 | 0x538201 | 0x538207 | 1 | 2 |
| 21 | 0x538209 | 0x538217 | 1 | 2 |
| 22 | 0x538219 | 0x538227 | 1 | 2 |
| 23 | 0x53828b | 0x5382cb | 3 | 2 |
| 24 | 0x5382cd | 0x5382db | 1 | 1 |
| 25 | 0x5382e0 | 0x5382e8 | 2 | 1 |
| 26 | 0x538229 | 0x53823a | 3 | 2 |
| 27 | 0x538269 | 0x53827d | 1 | 2 |
| 28 | 0x53827f | 0x538289 | 1 | 1 |
| 29 | 0x53823c | 0x53824c | 1 | 2 |
| 30 | 0x53824e | 0x538258 | 1 | 1 |
| 31 | 0x53825d | 0x538264 | 2 | 1 |
| 32 | 0x5382ed | 0x5382fa | 4 | 2 |
| 33 | 0x53830d | 0x538313 | 1 | 1 |
| 34 | 0x5382fc | 0x53830b | 1 | 1 |
| 35 | 0x538316 | 0x538321 | 2 | 2 |
| 36 | 0x538323 | 0x538323 | 1 | 1 |
| 37 | 0x538326 | 0x53832c | 2 | 2 |
| 38 | 0x53832e | 0x53832e | 1 | 1 |
| 39 | 0x538335 | 0x53833b | 2 | 2 |
| 40 | 0x53833d | 0x53833d | 1 | 1 |
| 41 | 0x538344 | 0x53834a | 2 | 2 |
| 42 | 0x53834c | 0x53834c | 1 | 1 |
| 43 | 0x538353 | 0x538369 | 2 | 2 |
| 44 | 0x53836b | 0x538370 | 1 | 2 |
| 45 | 0x538372 | 0x538380 | 1 | 1 |
| 46 | 0x538385 | 0x538391 | 2 | 2 |
| 47 | 0x538393 | 0x5383a1 | 1 | 1 |
| 48 | 0x5383a6 | 0x5383b4 | 2 | 1 |
| 49 | 0x5383b7 | 0x5383c7 | 2 | 2 |
| 50 | 0x5383c9 | 0x5383cd | 1 | 2 |
| 51 | 0x5383d5 | 0x5383da | 1 | 2 |
| 52 | 0x5383dc | 0x5383f7 | 1 | 1 |
| 53 | 0x5383cf | 0x5383d3 | 1 | 1 |
| 54 | 0x5383fc | 0x538401 | 3 | 2 |
| 55 | 0x538408 | 0x538408 | 1 | 1 |
| 56 | 0x538403 | 0x538406 | 1 | 1 |
| 57 | 0x53840b | 0x538423 | 2 | 2 |
| 58 | 0x538425 | 0x538425 | 1 | 1 |
| 59 | 0x538428 | 0x53843c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar7` | local | 2 |
| `fVar8` | local | 3 |
| `iStack_24` | local | 39 |
| `iStack_28` | local | 39 |
| `iStack_2c` | local | 39 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `piStack_30` | local | 40 |
| `piVar5` | local | 4 |
| `piVar6` | local | 9 |
| `puStack_8` | local | 39 |
| `pvStack_10` | local | 41 |
| `pvStack_c` | local | 39 |
| `uStack_4` | local | 41 |
| `uVar4` | local | 2 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5326e0, 8) |
| call_arg | callee: (ram, 0x59ea00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x46a760, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404090, 8) |
| call_arg | callee: (ram, 0x537a10, 8) |
| call_arg | callee: (ram, 0x404090, 8) |
| call_arg | callee: (ram, 0x403e00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822380, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f4c0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bbf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00538090["FUN_00538090"]
    FUN_00405c00_caller["FUN_00405c00"]
    FUN_00405c00_caller --> FUN_00538090
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00538090
    FUN_00538690_caller["FUN_00538690"]
    FUN_00538690_caller --> FUN_00538090
    FUN_005326e0_callee["FUN_005326e0"]
    FUN_00538090 -->|"call"| FUN_005326e0_callee
    FUN_0059ea00_callee["FUN_0059ea00"]
    FUN_00538090 -->|"call"| FUN_0059ea00_callee
    None_callee[""]
    FUN_00538090 --->|"indirect"| None_callee
    FUN_0046a760_callee["FUN_0046a760"]
    FUN_00538090 -->|"call"| FUN_0046a760_callee
    None_callee[""]
    FUN_00538090 --->|"indirect"| None_callee
    FUN_00404090_callee["FUN_00404090"]
    FUN_00538090 -->|"call"| FUN_00404090_callee
    FUN_00537a10_callee["FUN_00537a10"]
    FUN_00538090 -->|"call"| FUN_00537a10_callee
    FUN_00404090_callee["FUN_00404090"]
    FUN_00538090 -->|"call"| FUN_00404090_callee
    thunk_FUN_0156cfd0_callee["thunk_FUN_0156cfd0"]
    FUN_00538090 -->|"call"| thunk_FUN_0156cfd0_callee
    None_callee[""]
    FUN_00538090 --->|"indirect"| None_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_00538090 -->|"call"| FUN_00822380_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_00538090 -->|"call"| FUN_0059b020_callee
    FUN_00822380_callee["FUN_00822380"]
    FUN_00538090 -->|"call"| FUN_00822380_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_00538090 -->|"call"| FUN_0059b020_callee
    FUN_0054f4c0_callee["FUN_0054f4c0"]
    FUN_00538090 -->|"call"| FUN_0054f4c0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00538090 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00538090 -->|"call"| FUN_0054f1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_00406080` | `—` | `0x406080` |
| `FUN_00538690` | `—` | `0x538690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005326e0` | `—` | `0x5326e0` | `0x5380e3` | No | No |  |
| `FUN_0059ea00` | `—` | `0x59ea00` | `0x5380f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53810c` | Yes | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x538110` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53814b` | Yes | No |  |
| `FUN_00404090` | `—` | `0x404090` | `0x53815a` | No | No |  |
| `FUN_00537a10` | `—` | `0x537a10` | `0x538174` | No | No |  |
| `FUN_00404090` | `—` | `0x404090` | `0x53817d` | No | No |  |
| `thunk_FUN_0156cfd0` | `—` | `0x403e00` | `0x538197` | No | Yes | FUN_0156cfd0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5381ae` | Yes | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x53823c` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x538253` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x538269` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x538284` | No | No |  |
| `FUN_0054f4c0` | `—` | `0x54f4c0` | `0x5382a5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5382cf` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5382db` | No | No |  |
| `FUN_0059bbf0` | `—` | `0x59bbf0` | `0x5382e8` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x538374` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x538380` | No | No |  |
| `FUN_0054f4c0` | `—` | `0x54f4c0` | `0x538387` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x538395` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5383a1` | No | No |  |
| `FUN_0059f200` | `—` | `0x59f200` | `0x5383af` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5383e5` | Yes | No |  |
| `thunk_FUN_01565240` | `—` | `0x410800` | `0x5383ed` | No | Yes | FUN_01565240 |
| `FUN_00404200` | `—` | `0x404200` | `0x5383f7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4061e8` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405c99` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5386e3` | FUN_00538690 | — | UNCONDITIONAL_CALL | Yes | Yes |
