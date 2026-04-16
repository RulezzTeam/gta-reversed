# Function: `FUN_005e1fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1fa0` |
| **Signature** | `undefined FUN_005e1fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1fa0\n0x5e1fcb"]
    BB1["Block 1\n0x5e2518\n0x5e2528"]
    BB2["Block 2\n0x5e1fd1\n0x5e1fda"]
    BB3["Block 3\n0x5e1fdc\n0x5e1fdf"]
    BB4["Block 4\n0x5e1fe1\n0x5e1fe3"]
    BB5["Block 5\n0x5e1fe9\n0x5e2010"]
    BB6["Block 6\n0x5e24d5\n0x5e24ee"]
    BB7["Block 7\n0x5e24f0\n0x5e2515"]
    BB8["Block 8\n0x5e2518\n0x5e2528"]
    BB9["Block 9\n0x5e2016\n0x5e201d"]
    BB10["Block 10\n0x5e201f\n0x5e2027"]
    BB11["Block 11\n0x5e2029\n0x5e2032"]
    BB12["Block 12\n0x5e2034\n0x5e203b"]
    BB13["Block 13\n0x5e203d\n0x5e2044"]
    BB14["Block 14\n0x5e2046\n0x5e205f"]
    BB15["Block 15\n0x5e2518\n0x5e2528"]
    BB16["Block 16\n0x5e2090\n0x5e2098"]
    BB17["Block 17\n0x5e209e\n0x5e20a3"]
    BB18["Block 18\n0x5e20aa\n0x5e20aa"]
    BB19["Block 19\n0x5e20a5\n0x5e20a8"]
    BB20["Block 20\n0x5e20ad\n0x5e20fb"]
    BB21["Block 21\n0x5e20fd\n0x5e210a"]
    BB22["Block 22\n0x5e210c\n0x5e2113"]
    BB23["Block 23\n0x5e2115\n0x5e211c"]
    BB24["Block 24\n0x5e211e\n0x5e2131"]
    BB25["Block 25\n0x5e2133\n0x5e214a"]
    BB26["Block 26\n0x5e214b\n0x5e216c"]
    BB27["Block 27\n0x5e2172\n0x5e2180"]
    BB28["Block 28\n0x5e2186\n0x5e21c6"]
    BB29["Block 29\n0x5e21cd\n0x5e21cd"]
    BB30["Block 30\n0x5e21c8\n0x5e21cb"]
    BB31["Block 31\n0x5e21d0\n0x5e221a"]
    BB32["Block 32\n0x5e221c\n0x5e2240"]
    BB33["Block 33\n0x5e2245\n0x5e228e"]
    BB34["Block 34\n0x5e2294\n0x5e2299"]
    BB35["Block 35\n0x5e22a0\n0x5e22a0"]
    BB36["Block 36\n0x5e229b\n0x5e229e"]
    BB37["Block 37\n0x5e22a3\n0x5e22b7"]
    BB38["Block 38\n0x5e22bd\n0x5e22c4"]
    BB39["Block 39\n0x5e22c6\n0x5e22d3"]
    BB40["Block 40\n0x5e2065\n0x5e208f"]
    BB41["Block 41\n0x5e22d9\n0x5e22e1"]
    BB42["Block 42\n0x5e22e7\n0x5e231e"]
    BB43["Block 43\n0x5e2324\n0x5e2342"]
    BB44["Block 44\n0x5e2518\n0x5e2528"]
    BB45["Block 45\n0x5e2518\n0x5e2528"]
    BB46["Block 46\n0x5e2343\n0x5e234d"]
    BB47["Block 47\n0x5e234f\n0x5e2352"]
    BB48["Block 48\n0x5e2358\n0x5e236e"]
    BB49["Block 49\n0x5e2380\n0x5e2387"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB40
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1fa0 | 0x5e1fcb | 0 | 2 |
| 1 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 2 | 0x5e1fd1 | 0x5e1fda | 1 | 2 |
| 3 | 0x5e1fdc | 0x5e1fdf | 1 | 2 |
| 4 | 0x5e1fe1 | 0x5e1fe3 | 2 | 1 |
| 5 | 0x5e1fe9 | 0x5e2010 | 2 | 2 |
| 6 | 0x5e24d5 | 0x5e24ee | 1 | 2 |
| 7 | 0x5e24f0 | 0x5e2515 | 1 | 0 |
| 8 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 9 | 0x5e2016 | 0x5e201d | 1 | 2 |
| 10 | 0x5e201f | 0x5e2027 | 1 | 2 |
| 11 | 0x5e2029 | 0x5e2032 | 1 | 2 |
| 12 | 0x5e2034 | 0x5e203b | 1 | 2 |
| 13 | 0x5e203d | 0x5e2044 | 1 | 2 |
| 14 | 0x5e2046 | 0x5e205f | 1 | 2 |
| 15 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 16 | 0x5e2090 | 0x5e2098 | 5 | 2 |
| 17 | 0x5e209e | 0x5e20a3 | 1 | 2 |
| 18 | 0x5e20aa | 0x5e20aa | 1 | 1 |
| 19 | 0x5e20a5 | 0x5e20a8 | 1 | 1 |
| 20 | 0x5e20ad | 0x5e20fb | 2 | 2 |
| 21 | 0x5e20fd | 0x5e210a | 1 | 2 |
| 22 | 0x5e210c | 0x5e2113 | 1 | 2 |
| 23 | 0x5e2115 | 0x5e211c | 1 | 2 |
| 24 | 0x5e211e | 0x5e2131 | 1 | 2 |
| 25 | 0x5e2133 | 0x5e214a | 1 | 0 |
| 26 | 0x5e214b | 0x5e216c | 6 | 2 |
| 27 | 0x5e2172 | 0x5e2180 | 1 | 2 |
| 28 | 0x5e2186 | 0x5e21c6 | 1 | 2 |
| 29 | 0x5e21cd | 0x5e21cd | 1 | 1 |
| 30 | 0x5e21c8 | 0x5e21cb | 1 | 1 |
| 31 | 0x5e21d0 | 0x5e221a | 2 | 2 |
| 32 | 0x5e221c | 0x5e2240 | 1 | 1 |
| 33 | 0x5e2245 | 0x5e228e | 4 | 2 |
| 34 | 0x5e2294 | 0x5e2299 | 1 | 2 |
| 35 | 0x5e22a0 | 0x5e22a0 | 1 | 1 |
| 36 | 0x5e229b | 0x5e229e | 1 | 1 |
| 37 | 0x5e22a3 | 0x5e22b7 | 2 | 2 |
| 38 | 0x5e22bd | 0x5e22c4 | 1 | 2 |
| 39 | 0x5e22c6 | 0x5e22d3 | 1 | 2 |
| 40 | 0x5e2065 | 0x5e208f | 2 | 0 |
| 41 | 0x5e22d9 | 0x5e22e1 | 2 | 2 |
| 42 | 0x5e22e7 | 0x5e231e | 1 | 2 |
| 43 | 0x5e2324 | 0x5e2342 | 1 | 0 |
| 44 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 45 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 46 | 0x5e2343 | 0x5e234d | 2 | 2 |
| 47 | 0x5e234f | 0x5e2352 | 1 | 2 |
| 48 | 0x5e2358 | 0x5e236e | 2 | 2 |
| 49 | 0x5e2380 | 0x5e2387 | 1 | 2 |
| 50 | 0x5e2389 | 0x5e23a3 | 1 | 2 |
| 51 | 0x5e23a5 | 0x5e23a7 | 1 | 1 |
| 52 | 0x5e23a9 | 0x5e23f8 | 2 | 1 |
| 53 | 0x5e2370 | 0x5e237e | 1 | 1 |
| 54 | 0x5e23fd | 0x5e241f | 3 | 2 |
| 55 | 0x5e2518 | 0x5e2528 | 1 | 0 |
| 56 | 0x5e2471 | 0x5e24d0 | 1 | 1 |
| 57 | 0x5e2425 | 0x5e2454 | 2 | 2 |
| 58 | 0x5e245a | 0x5e2470 | 1 | 0 |
| 59 | 0x5e2518 | 0x5e2528 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_50` | local | 37 |
| `bVar2` | local | 4 |
| `cVar3` | local | 3 |
| `fStack_54` | local | 19 |
| `fStack_64` | local | 39 |
| `fStack_68` | local | 38 |
| `fStack_6c` | local | 38 |
| `fStack_70` | local | 38 |
| `fVar1` | local | 3 |
| `fVar7` | local | 1 |
| `iVar4` | local | 14 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 6 |
| `piVar6` | local | 1 |
| `puStack_8` | local | 38 |
| `pvStack_c` | local | 38 |
| `uStack_4` | local | 42 |
| `uStack_58` | local | 13 |
| `uStack_5c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c3ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x560330, 8) |
| call_arg | callee: (ram, 0x560340, 8) |
| call_arg | callee: (ram, 0x560350, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x4a1070, 8) |
| call_arg | callee: (ram, 0x506f00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x60a8d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b1370, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e1fa0["FUN_005e1fa0"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005e1fa0
    FUN_006c3ef0_callee["FUN_006c3ef0"]
    FUN_005e1fa0 -->|"call"| FUN_006c3ef0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e1fa0 -->|"call"| FUN_00601070_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005e1fa0 -->|"call"| FUN_006819d0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005e1fa0 -->|"call"| FUN_005674e0_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_005e1fa0 -->|"call"| FUN_00411990_callee
    FUN_00560330_callee["FUN_00560330"]
    FUN_005e1fa0 -->|"call"| FUN_00560330_callee
    FUN_00560340_callee["FUN_00560340"]
    FUN_005e1fa0 -->|"call"| FUN_00560340_callee
    FUN_00560350_callee["FUN_00560350"]
    FUN_005e1fa0 -->|"call"| FUN_00560350_callee
    _rand_callee["_rand"]
    FUN_005e1fa0 -->|"call"| _rand_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_005e1fa0 -->|"call"| FUN_006eb690_callee
    FUN_004a1070_callee["FUN_004a1070"]
    FUN_005e1fa0 -->|"call"| FUN_004a1070_callee
    FUN_00506f00_callee["FUN_00506f00"]
    FUN_005e1fa0 -->|"call"| FUN_00506f00_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_005e1fa0 -->|"call"| FUN_005429f0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e1fa0 -->|"call"| FUN_00601070_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_005e1fa0 -->|"call"| FUN_005e01c0_callee
    FUN_0060a8d0_callee["FUN_0060a8d0"]
    FUN_005e1fa0 -->|"call"| FUN_0060a8d0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005e1fa0 -->|"call"| FUN_00601070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c3ef0` | `—` | `0x6c3ef0` | `0x5e2009` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e2058` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e206e` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5e20f1` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5e211e` | No | No |  |
| `FUN_00560330` | `—` | `0x560330` | `0x5e214b` | No | No |  |
| `FUN_00560340` | `—` | `0x560340` | `0x5e2152` | No | No |  |
| `FUN_00560350` | `—` | `0x560350` | `0x5e2159` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e2160` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x5e2210` | No | No |  |
| `FUN_004a1070` | `—` | `0x4a1070` | `0x5e222e` | No | No |  |
| `FUN_00506f00` | `—` | `0x506f00` | `0x5e2240` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x5e226c` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e22cc` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x5e230a` | No | No |  |
| `FUN_0060a8d0` | `—` | `0x60a8d0` | `0x5e232d` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e235e` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e2370` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e2380` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e2392` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e239b` | Yes | No |  |
| `FUN_004b1370` | `—` | `0x4b1370` | `0x5e23c7` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e23e7` | No | No |  |
| `FUN_004b13c0` | `—` | `0x4b13c0` | `0x5e23f8` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5e2431` | No | No |  |
| `FUN_004b1370` | `—` | `0x4b1370` | `0x5e249a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e24ba` | No | No |  |
| `FUN_004b13c0` | `—` | `0x4b13c0` | `0x5e24cb` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5e24e7` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5e24f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e910f` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005e1fa0 | — | READ | Yes | Yes |
