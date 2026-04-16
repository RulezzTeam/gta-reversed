# Function: `FUN_00424f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424f80` |
| **Signature** | `undefined FUN_00424f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 95 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x424f80\n0x424f90"]
    BB1["Block 1\n0x42542f\n0x425433"]
    BB2["Block 2\n0x424f96\n0x424f9d"]
    BB3["Block 3\n0x424f9f\n0x424fa7"]
    BB4["Block 4\n0x42542f\n0x425433"]
    BB5["Block 5\n0x424fad\n0x424fb4"]
    BB6["Block 6\n0x424fba\n0x424fc3"]
    BB7["Block 7\n0x424fc9\n0x424fd4"]
    BB8["Block 8\n0x424fda\n0x424fe1"]
    BB9["Block 9\n0x424fe3\n0x424ff1"]
    BB10["Block 10\n0x424ff7\n0x425023"]
    BB11["Block 11\n0x425025\n0x425025"]
    BB12["Block 12\n0x425028\n0x425030"]
    BB13["Block 13\n0x425037\n0x425037"]
    BB14["Block 14\n0x425032\n0x425035"]
    BB15["Block 15\n0x42503a\n0x42505e"]
    BB16["Block 16\n0x425064\n0x425079"]
    BB17["Block 17\n0x42507b\n0x425083"]
    BB18["Block 18\n0x425085\n0x42508d"]
    BB19["Block 19\n0x42508f\n0x42509b"]
    BB20["Block 20\n0x42509d\n0x4250a4"]
    BB21["Block 21\n0x4250a6\n0x4250ae"]
    BB22["Block 22\n0x4250b0\n0x4250b4"]
    BB23["Block 23\n0x4250b6\n0x4250bd"]
    BB24["Block 24\n0x4250bf\n0x4250c6"]
    BB25["Block 25\n0x4250c8\n0x4250d3"]
    BB26["Block 26\n0x4250d5\n0x4250dc"]
    BB27["Block 27\n0x4250e8\n0x4250f4"]
    BB28["Block 28\n0x4250de\n0x4250e6"]
    BB29["Block 29\n0x4250f8\n0x425109"]
    BB30["Block 30\n0x42510b\n0x42510b"]
    BB31["Block 31\n0x425113\n0x425146"]
    BB32["Block 32\n0x425148\n0x42514f"]
    BB33["Block 33\n0x425151\n0x425156"]
    BB34["Block 34\n0x42515d\n0x42515d"]
    BB35["Block 35\n0x425158\n0x42515b"]
    BB36["Block 36\n0x425160\n0x425183"]
    BB37["Block 37\n0x425185\n0x425190"]
    BB38["Block 38\n0x425192\n0x42519d"]
    BB39["Block 39\n0x42519e\n0x4251a7"]
    BB40["Block 40\n0x4251a9\n0x4251b4"]
    BB41["Block 41\n0x4251b5\n0x4251be"]
    BB42["Block 42\n0x4251c0\n0x4251d4"]
    BB43["Block 43\n0x4251d6\n0x4251d6"]
    BB44["Block 44\n0x4251d8\n0x4251e3"]
    BB45["Block 45\n0x4251e5\n0x4251fa"]
    BB46["Block 46\n0x4251fb\n0x4251fe"]
    BB47["Block 47\n0x425200\n0x425203"]
    BB48["Block 48\n0x425205\n0x42520e"]
    BB49["Block 49\n0x425210\n0x425213"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB45
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 45 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424f80 | 0x424f90 | 0 | 2 |
| 1 | 0x42542f | 0x425433 | 1 | 0 |
| 2 | 0x424f96 | 0x424f9d | 1 | 2 |
| 3 | 0x424f9f | 0x424fa7 | 1 | 2 |
| 4 | 0x42542f | 0x425433 | 1 | 0 |
| 5 | 0x424fad | 0x424fb4 | 2 | 2 |
| 6 | 0x424fba | 0x424fc3 | 1 | 2 |
| 7 | 0x424fc9 | 0x424fd4 | 1 | 2 |
| 8 | 0x424fda | 0x424fe1 | 1 | 2 |
| 9 | 0x424fe3 | 0x424ff1 | 1 | 2 |
| 10 | 0x424ff7 | 0x425023 | 2 | 2 |
| 11 | 0x425025 | 0x425025 | 1 | 1 |
| 12 | 0x425028 | 0x425030 | 2 | 2 |
| 13 | 0x425037 | 0x425037 | 1 | 1 |
| 14 | 0x425032 | 0x425035 | 1 | 1 |
| 15 | 0x42503a | 0x42505e | 2 | 2 |
| 16 | 0x425064 | 0x425079 | 1 | 2 |
| 17 | 0x42507b | 0x425083 | 1 | 2 |
| 18 | 0x425085 | 0x42508d | 1 | 2 |
| 19 | 0x42508f | 0x42509b | 1 | 2 |
| 20 | 0x42509d | 0x4250a4 | 1 | 2 |
| 21 | 0x4250a6 | 0x4250ae | 1 | 2 |
| 22 | 0x4250b0 | 0x4250b4 | 1 | 2 |
| 23 | 0x4250b6 | 0x4250bd | 1 | 2 |
| 24 | 0x4250bf | 0x4250c6 | 1 | 2 |
| 25 | 0x4250c8 | 0x4250d3 | 1 | 2 |
| 26 | 0x4250d5 | 0x4250dc | 1 | 2 |
| 27 | 0x4250e8 | 0x4250f4 | 12 | 1 |
| 28 | 0x4250de | 0x4250e6 | 1 | 1 |
| 29 | 0x4250f8 | 0x425109 | 2 | 2 |
| 30 | 0x42510b | 0x42510b | 1 | 1 |
| 31 | 0x425113 | 0x425146 | 2 | 2 |
| 32 | 0x425148 | 0x42514f | 1 | 2 |
| 33 | 0x425151 | 0x425156 | 1 | 2 |
| 34 | 0x42515d | 0x42515d | 1 | 1 |
| 35 | 0x425158 | 0x42515b | 1 | 1 |
| 36 | 0x425160 | 0x425183 | 2 | 2 |
| 37 | 0x425185 | 0x425190 | 1 | 2 |
| 38 | 0x425192 | 0x42519d | 1 | 0 |
| 39 | 0x42519e | 0x4251a7 | 1 | 2 |
| 40 | 0x4251a9 | 0x4251b4 | 1 | 0 |
| 41 | 0x4251b5 | 0x4251be | 3 | 2 |
| 42 | 0x4251c0 | 0x4251d4 | 1 | 2 |
| 43 | 0x4251d6 | 0x4251d6 | 1 | 1 |
| 44 | 0x4251d8 | 0x4251e3 | 2 | 2 |
| 45 | 0x4251e5 | 0x4251fa | 2 | 0 |
| 46 | 0x4251fb | 0x4251fe | 2 | 2 |
| 47 | 0x425200 | 0x425203 | 1 | 2 |
| 48 | 0x425205 | 0x42520e | 2 | 2 |
| 49 | 0x425210 | 0x425213 | 1 | 2 |
| 50 | 0x425215 | 0x42521e | 2 | 2 |
| 51 | 0x425220 | 0x425235 | 2 | 0 |
| 52 | 0x425236 | 0x425240 | 6 | 2 |
| 53 | 0x425246 | 0x425249 | 1 | 2 |
| 54 | 0x42524f | 0x425256 | 1 | 2 |
| 55 | 0x42525c | 0x425264 | 1 | 2 |
| 56 | 0x425266 | 0x425268 | 1 | 2 |
| 57 | 0x42526e | 0x425276 | 1 | 2 |
| 58 | 0x425278 | 0x42527a | 1 | 2 |
| 59 | 0x425280 | 0x425295 | 3 | 2 |
| 60 | 0x42529b | 0x4252a3 | 1 | 2 |
| 61 | 0x4252a9 | 0x4252ab | 1 | 2 |
| 62 | 0x4252b1 | 0x4252ba | 1 | 2 |
| 63 | 0x4252c0 | 0x4252c5 | 1 | 2 |
| 64 | 0x4252cc | 0x4252cc | 1 | 1 |
| 65 | 0x4252c7 | 0x4252ca | 1 | 1 |
| 66 | 0x4252cf | 0x425302 | 2 | 2 |
| 67 | 0x425304 | 0x42530f | 1 | 2 |
| 68 | 0x425311 | 0x425318 | 1 | 2 |
| 69 | 0x42531a | 0x425323 | 1 | 2 |
| 70 | 0x425325 | 0x425332 | 1 | 2 |
| 71 | 0x425334 | 0x42533f | 1 | 2 |
| 72 | 0x425341 | 0x425346 | 1 | 2 |
| 73 | 0x42534d | 0x42534d | 1 | 1 |
| 74 | 0x425348 | 0x42534b | 1 | 1 |
| 75 | 0x425350 | 0x425373 | 2 | 2 |
| 76 | 0x425379 | 0x425380 | 16 | 2 |
| 77 | 0x42542f | 0x425433 | 1 | 0 |
| 78 | 0x425386 | 0x42538e | 1 | 2 |
| 79 | 0x42542f | 0x425433 | 1 | 0 |
| 80 | 0x425394 | 0x4253a1 | 1 | 2 |
| 81 | 0x42542f | 0x425433 | 1 | 0 |
| 82 | 0x4253a7 | 0x4253ad | 1 | 2 |
| 83 | 0x42542f | 0x425433 | 1 | 0 |
| 84 | 0x4253af | 0x4253b8 | 1 | 2 |
| 85 | 0x42542f | 0x425433 | 1 | 0 |
| 86 | 0x4253ba | 0x4253c2 | 1 | 2 |
| 87 | 0x4253c4 | 0x4253c4 | 1 | 1 |
| 88 | 0x4253c7 | 0x4253ec | 2 | 2 |
| 89 | 0x42542f | 0x425433 | 1 | 0 |
| 90 | 0x4253ee | 0x4253f3 | 1 | 2 |
| 91 | 0x4253f5 | 0x4253f5 | 1 | 1 |
| 92 | 0x4253f8 | 0x42541b | 2 | 2 |
| 93 | 0x42542f | 0x425433 | 1 | 0 |
| 94 | 0x42541d | 0x425433 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 2 |
| `cVar4` | local | 14 |
| `fStack_10` | local | 36 |
| `fStack_14` | local | 36 |
| `fStack_18` | local | 36 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar9` | local | 2 |
| `iVar5` | local | 5 |
| `param_1` | param | 6 |
| `pfVar6` | local | 5 |
| `puVar3` | local | 1 |
| `puVar7` | local | 18 |
| `uStack_1c` | local | 40 |
| `uStack_20` | local | 40 |
| `uStack_24` | local | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x6f4000, 8) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x448900, 8) |
| call_arg | callee: (ram, 0x423ea0, 8) |
| global_write | addr: (unique, 0x1000041a, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x534540, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x423ea0, 8) |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x49d610, 8) |
| call_arg | callee: (ram, 0x49d420, 8) |
| call_arg | callee: (ram, 0x448900, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00424f80["FUN_00424f80"]
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_00424f80
    FUN_0042cd10_caller["FUN_0042cd10"]
    FUN_0042cd10_caller --> FUN_00424f80
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_00424f80 -->|"call"| FUN_006d1180_callee
    FUN_006f4000_callee["FUN_006f4000"]
    FUN_00424f80 -->|"call"| FUN_006f4000_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_00424f80 -->|"call"| FUN_00732b20_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00424f80 -->|"call"| FUN_0056e250_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00424f80 -->|"call"| FUN_00534540_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00424f80 -->|"call"| FUN_0050ae90_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00424f80 -->|"call"| FUN_00420800_callee
    FUN_00448900_callee["FUN_00448900"]
    FUN_00424f80 -->|"call"| FUN_00448900_callee
    FUN_00423ea0_callee["FUN_00423ea0"]
    FUN_00424f80 -->|"call"| FUN_00423ea0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00424f80 -->|"call"| FUN_00534540_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00424f80 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00424f80 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00424f80 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00424f80 --->|"indirect"| None_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00424f80 -->|"call"| FUN_00534540_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00424f80 -->|"call"| FUN_0040fe60_callee
    FUN_00423ea0_callee["FUN_00423ea0"]
    FUN_00424f80 -->|"call"| FUN_00423ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_0042cd10` | `—` | `0x42cd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x424fbc` | No | No |  |
| `FUN_006f4000` | `—` | `0x6f4000` | `0x424fca` | No | No |  |
| `FUN_00732b20` | `—` | `0x732b20` | `0x424fe7` | No | No |  |
| `FUN_0056e250` | `—` | `0x56e250` | `0x424fff` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x425057` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x425094` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x42512b` | No | No |  |
| `FUN_00448900` | `—` | `0x448900` | `0x425179` | No | No |  |
| `FUN_00423ea0` | `—` | `0x423ea0` | `0x425186` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x4251a0` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x4251e6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4251f4` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x425221` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42522f` | Yes | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x4252b3` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4252da` | No | No |  |
| `FUN_00423ea0` | `—` | `0x423ea0` | `0x425305` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x42531c` | No | No |  |
| `FUN_0049d610` | `—` | `0x49d610` | `0x425328` | No | No |  |
| `FUN_0049d420` | `—` | `0x49d420` | `0x425335` | No | No |  |
| `FUN_00448900` | `—` | `0x448900` | `0x425369` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x4253b1` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4253d2` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4253dc` | No | No |  |
| `FUN_00448900` | `—` | `0x448900` | `0x425411` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x42541e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42542c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c4e8` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cd55` | FUN_0042cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
