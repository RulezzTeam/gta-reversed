# Function: `FUN_004df210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df210` |
| **Signature** | `undefined FUN_004df210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x4df210\n0x4df23e"]
    BB1["Block 1\n0x4df240\n0x4df250"]
    BB2["Block 2\n0x4df258\n0x4df267"]
    BB3["Block 3\n0x4df269\n0x4df285"]
    BB4["Block 4\n0x4df28f\n0x4df296"]
    BB5["Block 5\n0x4df298\n0x4df2b3"]
    BB6["Block 6\n0x4df2bd\n0x4df2bf"]
    BB7["Block 7\n0x4df2c1\n0x4df2dd"]
    BB8["Block 8\n0x4df2e7\n0x4df2e9"]
    BB9["Block 9\n0x4df2eb\n0x4df307"]
    BB10["Block 10\n0x4df311\n0x4df313"]
    BB11["Block 11\n0x4df315\n0x4df331"]
    BB12["Block 12\n0x4df33b\n0x4df349"]
    BB13["Block 13\n0x4df9d1\n0x4df9d8"]
    BB14["Block 14\n0x4df9df\n0x4df9df"]
    BB15["Block 15\n0x4df9da\n0x4df9dd"]
    BB16["Block 16\n0x4df9e4\n0x4dfa1c"]
    BB17["Block 17\n0x4dfa1e\n0x4dfa29"]
    BB18["Block 18\n0x4dfa2f\n0x4dfa2f"]
    BB19["Block 19\n0x4dfa34\n0x4dfa38"]
    BB20["Block 20\n0x4dfa3a\n0x4dfa3a"]
    BB21["Block 21\n0x4dfa3f\n0x4dfa47"]
    BB22["Block 22\n0x4df981\n0x4df98a"]
    BB23["Block 23\n0x4df98c\n0x4df994"]
    BB24["Block 24\n0x4df99a\n0x4df99f"]
    BB25["Block 25\n0x4dfa49\n0x4dfa49"]
    BB26["Block 26\n0x4df8c8\n0x4df8d1"]
    BB27["Block 27\n0x4df8d7\n0x4df8e6"]
    BB28["Block 28\n0x4df8ec\n0x4df8f2"]
    BB29["Block 29\n0x4df8f8\n0x4df97c"]
    BB30["Block 30\n0x4df89b\n0x4df8a4"]
    BB31["Block 31\n0x4df8aa\n0x4df8b2"]
    BB32["Block 32\n0x4df8b4\n0x4df8b4"]
    BB33["Block 33\n0x4df8b9\n0x4df8c3"]
    BB34["Block 34\n0x4df9a4\n0x4df9ad"]
    BB35["Block 35\n0x4df9b3\n0x4df9ba"]
    BB36["Block 36\n0x4df9c0\n0x4df9cc"]
    BB37["Block 37\n0x4df764\n0x4df76d"]
    BB38["Block 38\n0x4df773\n0x4df7a4"]
    BB39["Block 39\n0x4df7ab\n0x4df7ab"]
    BB40["Block 40\n0x4df7a6\n0x4df7a9"]
    BB41["Block 41\n0x4df7ae\n0x4df7e2"]
    BB42["Block 42\n0x4df7f9\n0x4df826"]
    BB43["Block 43\n0x4df85d\n0x4df865"]
    BB44["Block 44\n0x4df875\n0x4df87a"]
    BB45["Block 45\n0x4df867\n0x4df86a"]
    BB46["Block 46\n0x4df86c\n0x4df873"]
    BB47["Block 47\n0x4df87f\n0x4df887"]
    BB48["Block 48\n0x4df88c\n0x4df896"]
    BB49["Block 49\n0x4df828\n0x4df836"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB37
    BB12 -->|"switch case"| BB30
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB22
    BB12 -->|"switch case"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df210 | 0x4df23e | 0 | 2 |
| 1 | 0x4df240 | 0x4df250 | 1 | 1 |
| 2 | 0x4df258 | 0x4df267 | 2 | 2 |
| 3 | 0x4df269 | 0x4df285 | 1 | 1 |
| 4 | 0x4df28f | 0x4df296 | 2 | 2 |
| 5 | 0x4df298 | 0x4df2b3 | 1 | 1 |
| 6 | 0x4df2bd | 0x4df2bf | 2 | 2 |
| 7 | 0x4df2c1 | 0x4df2dd | 1 | 1 |
| 8 | 0x4df2e7 | 0x4df2e9 | 2 | 2 |
| 9 | 0x4df2eb | 0x4df307 | 1 | 1 |
| 10 | 0x4df311 | 0x4df313 | 2 | 2 |
| 11 | 0x4df315 | 0x4df331 | 1 | 1 |
| 12 | 0x4df33b | 0x4df349 | 2 | 7 |
| 13 | 0x4df9d1 | 0x4df9d8 | 1 | 2 |
| 14 | 0x4df9df | 0x4df9df | 1 | 1 |
| 15 | 0x4df9da | 0x4df9dd | 1 | 1 |
| 16 | 0x4df9e4 | 0x4dfa1c | 2 | 2 |
| 17 | 0x4dfa1e | 0x4dfa29 | 1 | 2 |
| 18 | 0x4dfa2f | 0x4dfa2f | 2 | 1 |
| 19 | 0x4dfa34 | 0x4dfa38 | 2 | 2 |
| 20 | 0x4dfa3a | 0x4dfa3a | 1 | 1 |
| 21 | 0x4dfa3f | 0x4dfa47 | 2 | 2 |
| 22 | 0x4df981 | 0x4df98a | 1 | 2 |
| 23 | 0x4df98c | 0x4df994 | 1 | 2 |
| 24 | 0x4df99a | 0x4df99f | 1 | 1 |
| 25 | 0x4dfa49 | 0x4dfa49 | 3 | 1 |
| 26 | 0x4df8c8 | 0x4df8d1 | 1 | 2 |
| 27 | 0x4df8d7 | 0x4df8e6 | 1 | 2 |
| 28 | 0x4df8ec | 0x4df8f2 | 1 | 2 |
| 29 | 0x4df8f8 | 0x4df97c | 1 | 1 |
| 30 | 0x4df89b | 0x4df8a4 | 1 | 2 |
| 31 | 0x4df8aa | 0x4df8b2 | 1 | 2 |
| 32 | 0x4df8b4 | 0x4df8b4 | 1 | 1 |
| 33 | 0x4df8b9 | 0x4df8c3 | 2 | 1 |
| 34 | 0x4df9a4 | 0x4df9ad | 2 | 2 |
| 35 | 0x4df9b3 | 0x4df9ba | 1 | 2 |
| 36 | 0x4df9c0 | 0x4df9cc | 1 | 1 |
| 37 | 0x4df764 | 0x4df76d | 1 | 2 |
| 38 | 0x4df773 | 0x4df7a4 | 1 | 2 |
| 39 | 0x4df7ab | 0x4df7ab | 1 | 1 |
| 40 | 0x4df7a6 | 0x4df7a9 | 1 | 1 |
| 41 | 0x4df7ae | 0x4df7e2 | 2 | 2 |
| 42 | 0x4df7f9 | 0x4df826 | 1 | 2 |
| 43 | 0x4df85d | 0x4df865 | 1 | 2 |
| 44 | 0x4df875 | 0x4df87a | 1 | 1 |
| 45 | 0x4df867 | 0x4df86a | 1 | 2 |
| 46 | 0x4df86c | 0x4df873 | 1 | 1 |
| 47 | 0x4df87f | 0x4df887 | 2 | 1 |
| 48 | 0x4df88c | 0x4df896 | 2 | 1 |
| 49 | 0x4df828 | 0x4df836 | 1 | 2 |
| 50 | 0x4df838 | 0x4df858 | 1 | 1 |
| 51 | 0x4df7e4 | 0x4df7f4 | 2 | 1 |
| 52 | 0x4df350 | 0x4df35a | 1 | 2 |
| 53 | 0x4df44f | 0x4df453 | 1 | 2 |
| 54 | 0x4df579 | 0x4df580 | 1 | 2 |
| 55 | 0x4df587 | 0x4df587 | 1 | 1 |
| 56 | 0x4df582 | 0x4df585 | 1 | 1 |
| 57 | 0x4df58c | 0x4df5b4 | 2 | 2 |
| 58 | 0x4df5ba | 0x4df5ca | 1 | 2 |
| 59 | 0x4df5d0 | 0x4df5d6 | 1 | 2 |
| 60 | 0x4df5dc | 0x4df5e2 | 1 | 2 |
| 61 | 0x4df5e8 | 0x4df5ee | 1 | 2 |
| 62 | 0x4df5f4 | 0x4df75f | 1 | 1 |
| 63 | 0x4df459 | 0x4df45c | 1 | 2 |
| 64 | 0x4df462 | 0x4df473 | 1 | 2 |
| 65 | 0x4df479 | 0x4df483 | 1 | 2 |
| 66 | 0x4df489 | 0x4df490 | 1 | 2 |
| 67 | 0x4df497 | 0x4df497 | 1 | 1 |
| 68 | 0x4df492 | 0x4df495 | 1 | 1 |
| 69 | 0x4df49c | 0x4df4c4 | 2 | 2 |
| 70 | 0x4df4ca | 0x4df4d9 | 1 | 2 |
| 71 | 0x4df4df | 0x4df4e5 | 1 | 2 |
| 72 | 0x4df4eb | 0x4df574 | 1 | 1 |
| 73 | 0x4df360 | 0x4df36a | 1 | 2 |
| 74 | 0x4df370 | 0x4df377 | 1 | 2 |
| 75 | 0x4df37e | 0x4df37e | 1 | 1 |
| 76 | 0x4df379 | 0x4df37c | 1 | 1 |
| 77 | 0x4df383 | 0x4df3bb | 2 | 2 |
| 78 | 0x4df3c2 | 0x4df3c2 | 1 | 1 |
| 79 | 0x4df3bd | 0x4df3c0 | 1 | 1 |
| 80 | 0x4df3c5 | 0x4df3dc | 2 | 2 |
| 81 | 0x4df3e3 | 0x4df3e3 | 1 | 1 |
| 82 | 0x4df3de | 0x4df3e1 | 1 | 1 |
| 83 | 0x4df3e6 | 0x4df404 | 2 | 2 |
| 84 | 0x4df406 | 0x4df406 | 1 | 1 |
| 85 | 0x4df409 | 0x4df411 | 2 | 2 |
| 86 | 0x4df413 | 0x4df413 | 1 | 1 |
| 87 | 0x4df416 | 0x4df44a | 2 | 1 |
| 88 | 0x4dfa4f | 0x4dfa59 | 30 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fStack_88` | local | 40 |
| `fStack_8c` | local | 41 |
| `fStack_90` | local | 39 |
| `fStack_a8` | local | 39 |
| `fStack_ac` | local | 40 |
| `fVar8` | local | 2 |
| `fVar9` | local | 6 |
| `iVar3` | local | 2 |
| `iVar4` | local | 6 |
| `iVar5` | local | 10 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 6 |
| `piVar7` | local | 3 |
| `puStack_8` | local | 40 |
| `puVar2` | local | 9 |
| `pvStack_c` | local | 40 |
| `uStack_4` | local | 40 |
| `uStack_4e` | local | 40 |
| `uStack_52` | local | 38 |
| `uStack_56` | local | 36 |
| `uStack_94` | local | 36 |
| `uStack_9c` | local | 40 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4defe0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506f40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4defe0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004df210["FUN_004df210"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004df210
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_004df210 -->|"call"| FUN_004241c0_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004df210 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004df210 -->|"call"| FUN_0041bd90_callee
    None_callee[""]
    FUN_004df210 -->|"call"| None_callee
    None_callee[""]
    FUN_004df210 -->|"call"| None_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_004df210 -->|"call"| FUN_00404330_callee
    FUN_004defe0_callee["FUN_004defe0"]
    FUN_004df210 -->|"call"| FUN_004defe0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004df210 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004df210 -->|"call"| FUN_00406da0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004df210 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004df210 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004df210 -->|"call"| FUN_004efb10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004df210 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004df210 -->|"call"| FUN_00406da0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004df210 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004df210 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004df210 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x4df38a` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4df395` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4df3a8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4df3c9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4df3ea` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x4df41f` | No | No |  |
| `FUN_004defe0` | `—` | `0x4defe0` | `0x4df445` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4df4aa` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4df4b4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4df4d2` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df52d` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df554` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4df59a` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4df5a4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4df5c3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df634` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df65c` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df6a6` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df6d4` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df71e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df74b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x4df77d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4df7d2` | No | No |  |
| `FUN_00506f40` | `—` | `0x506f40` | `0x4df81b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4df82b` | No | No |  |
| `FUN_004defe0` | `—` | `0x4defe0` | `0x4df849` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4df87f` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4df8b4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4df8df` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df938` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df960` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4df99a` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4dfa3a` | No | No |  |
| `FUN_00402002` | `—` | `0x402002` | `0x4dfa59` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50781e` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
