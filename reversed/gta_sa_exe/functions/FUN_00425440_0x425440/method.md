# Function: `FUN_00425440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425440` |
| **Signature** | `undefined FUN_00425440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x425440\n0x4254bd"]
    BB1["Block 1\n0x4254bf\n0x4254c8"]
    BB2["Block 2\n0x4254ca\n0x4254cd"]
    BB3["Block 3\n0x4254cf\n0x4254d2"]
    BB4["Block 4\n0x4254d4\n0x4254dc"]
    BB5["Block 5\n0x4254de\n0x4254e0"]
    BB6["Block 6\n0x4254e2\n0x4254f0"]
    BB7["Block 7\n0x4254f2\n0x4254f2"]
    BB8["Block 8\n0x4254f7\n0x425517"]
    BB9["Block 9\n0x425517\n0x425517"]
    BB10["Block 10\n0x425530\n0x425543"]
    BB11["Block 11\n0x425549\n0x42554d"]
    BB12["Block 12\n0x425553\n0x42555c"]
    BB13["Block 13\n0x425563\n0x425563"]
    BB14["Block 14\n0x42555e\n0x425561"]
    BB15["Block 15\n0x425566\n0x42558a"]
    BB16["Block 16\n0x425590\n0x4255a0"]
    BB17["Block 17\n0x4255a6\n0x4255b6"]
    BB18["Block 18\n0x4255bc\n0x4255cc"]
    BB19["Block 19\n0x4255d2\n0x4255da"]
    BB20["Block 20\n0x4255dc\n0x4255dc"]
    BB21["Block 21\n0x4255df\n0x4255f4"]
    BB22["Block 22\n0x425608\n0x42560a"]
    BB23["Block 23\n0x42560c\n0x42560c"]
    BB24["Block 24\n0x42560f\n0x425613"]
    BB25["Block 25\n0x4255f6\n0x4255f8"]
    BB26["Block 26\n0x4255fa\n0x4255fa"]
    BB27["Block 27\n0x4255fd\n0x425606"]
    BB28["Block 28\n0x425616\n0x425621"]
    BB29["Block 29\n0x425627\n0x42562c"]
    BB30["Block 30\n0x4257e3\n0x4257e6"]
    BB31["Block 31\n0x425632\n0x425635"]
    BB32["Block 32\n0x425638\n0x42565d"]
    BB33["Block 33\n0x42565f\n0x42565f"]
    BB34["Block 34\n0x425662\n0x42568a"]
    BB35["Block 35\n0x42568c\n0x42568c"]
    BB36["Block 36\n0x42568e\n0x425699"]
    BB37["Block 37\n0x42569f\n0x4256a7"]
    BB38["Block 38\n0x4256a9\n0x4256a9"]
    BB39["Block 39\n0x4256ac\n0x4256f1"]
    BB40["Block 40\n0x4256f3\n0x4256f5"]
    BB41["Block 41\n0x4256f7\n0x4256f9"]
    BB42["Block 42\n0x4256fb\n0x4256fd"]
    BB43["Block 43\n0x425703\n0x42570f"]
    BB44["Block 44\n0x425711\n0x425724"]
    BB45["Block 45\n0x42572a\n0x425737"]
    BB46["Block 46\n0x42573d\n0x425752"]
    BB47["Block 47\n0x425758\n0x42577e"]
    BB48["Block 48\n0x425780\n0x42578a"]
    BB49["Block 49\n0x42578e\n0x4257a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB9
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB9
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB9
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB9
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB9
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB9
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB9
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 47 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425440 | 0x4254bd | 0 | 2 |
| 1 | 0x4254bf | 0x4254c8 | 1 | 2 |
| 2 | 0x4254ca | 0x4254cd | 1 | 2 |
| 3 | 0x4254cf | 0x4254d2 | 1 | 2 |
| 4 | 0x4254d4 | 0x4254dc | 1 | 2 |
| 5 | 0x4254de | 0x4254e0 | 1 | 2 |
| 6 | 0x4254e2 | 0x4254f0 | 2 | 2 |
| 7 | 0x4254f2 | 0x4254f2 | 6 | 1 |
| 8 | 0x4254f7 | 0x425517 | 2 | 1 |
| 9 | 0x425517 | 0x425517 | 18 | 2 |
| 10 | 0x425530 | 0x425543 | 1 | 2 |
| 11 | 0x425549 | 0x42554d | 1 | 2 |
| 12 | 0x425553 | 0x42555c | 1 | 2 |
| 13 | 0x425563 | 0x425563 | 1 | 1 |
| 14 | 0x42555e | 0x425561 | 1 | 1 |
| 15 | 0x425566 | 0x42558a | 2 | 2 |
| 16 | 0x425590 | 0x4255a0 | 1 | 2 |
| 17 | 0x4255a6 | 0x4255b6 | 1 | 2 |
| 18 | 0x4255bc | 0x4255cc | 1 | 2 |
| 19 | 0x4255d2 | 0x4255da | 1 | 2 |
| 20 | 0x4255dc | 0x4255dc | 1 | 1 |
| 21 | 0x4255df | 0x4255f4 | 2 | 2 |
| 22 | 0x425608 | 0x42560a | 1 | 2 |
| 23 | 0x42560c | 0x42560c | 1 | 1 |
| 24 | 0x42560f | 0x425613 | 2 | 1 |
| 25 | 0x4255f6 | 0x4255f8 | 1 | 2 |
| 26 | 0x4255fa | 0x4255fa | 1 | 1 |
| 27 | 0x4255fd | 0x425606 | 2 | 1 |
| 28 | 0x425616 | 0x425621 | 2 | 2 |
| 29 | 0x425627 | 0x42562c | 1 | 2 |
| 30 | 0x4257e3 | 0x4257e6 | 1 | 1 |
| 31 | 0x425632 | 0x425635 | 1 | 1 |
| 32 | 0x425638 | 0x42565d | 2 | 2 |
| 33 | 0x42565f | 0x42565f | 1 | 1 |
| 34 | 0x425662 | 0x42568a | 2 | 2 |
| 35 | 0x42568c | 0x42568c | 1 | 1 |
| 36 | 0x42568e | 0x425699 | 2 | 2 |
| 37 | 0x42569f | 0x4256a7 | 1 | 2 |
| 38 | 0x4256a9 | 0x4256a9 | 1 | 1 |
| 39 | 0x4256ac | 0x4256f1 | 2 | 2 |
| 40 | 0x4256f3 | 0x4256f5 | 1 | 2 |
| 41 | 0x4256f7 | 0x4256f9 | 1 | 2 |
| 42 | 0x4256fb | 0x4256fd | 1 | 2 |
| 43 | 0x425703 | 0x42570f | 4 | 2 |
| 44 | 0x425711 | 0x425724 | 1 | 2 |
| 45 | 0x42572a | 0x425737 | 2 | 2 |
| 46 | 0x42573d | 0x425752 | 1 | 2 |
| 47 | 0x425758 | 0x42577e | 1 | 2 |
| 48 | 0x425780 | 0x42578a | 1 | 1 |
| 49 | 0x42578e | 0x4257a1 | 2 | 2 |
| 50 | 0x4257a7 | 0x4257b6 | 1 | 2 |
| 51 | 0x4257bc | 0x4257d9 | 1 | 2 |
| 52 | 0x4257db | 0x4257e1 | 1 | 1 |
| 53 | 0x4257ef | 0x42580d | 2 | 2 |
| 54 | 0x425817 | 0x425826 | 1 | 2 |
| 55 | 0x425828 | 0x42582e | 1 | 1 |
| 56 | 0x425834 | 0x42583a | 2 | 1 |
| 57 | 0x42580f | 0x425815 | 1 | 1 |
| 58 | 0x425841 | 0x42584f | 2 | 2 |
| 59 | 0x425855 | 0x425864 | 1 | 2 |
| 60 | 0x425866 | 0x42586c | 1 | 1 |
| 61 | 0x425872 | 0x425890 | 2 | 2 |
| 62 | 0x42589a | 0x4258a9 | 1 | 2 |
| 63 | 0x4258ab | 0x4258b1 | 1 | 1 |
| 64 | 0x4258b7 | 0x4258bd | 2 | 1 |
| 65 | 0x425892 | 0x425898 | 1 | 1 |
| 66 | 0x425851 | 0x425853 | 1 | 1 |
| 67 | 0x4258c4 | 0x4258e3 | 3 | 2 |
| 68 | 0x4258e5 | 0x4258f6 | 1 | 1 |
| 69 | 0x4258fc | 0x42590b | 2 | 2 |
| 70 | 0x42590d | 0x425920 | 1 | 1 |
| 71 | 0x425926 | 0x42592f | 8 | 2 |
| 72 | 0x425935 | 0x425945 | 1 | 2 |
| 73 | 0x42594b | 0x425953 | 1 | 2 |
| 74 | 0x425955 | 0x42595d | 1 | 2 |
| 75 | 0x42595f | 0x42595f | 1 | 1 |
| 76 | 0x425962 | 0x425967 | 2 | 2 |
| 77 | 0x42596e | 0x42596e | 1 | 1 |
| 78 | 0x425969 | 0x42596c | 1 | 1 |
| 79 | 0x425971 | 0x425995 | 2 | 2 |
| 80 | 0x425997 | 0x4259cc | 1 | 1 |
| 81 | 0x4259d1 | 0x4259d7 | 4 | 2 |
| 82 | 0x4259dd | 0x4259ec | 1 | 2 |
| 83 | 0x4259f2 | 0x425a03 | 1 | 2 |
| 84 | 0x425a05 | 0x425a05 | 1 | 1 |
| 85 | 0x425a0a | 0x425a1b | 2 | 2 |
| 86 | 0x425a1d | 0x425a1d | 1 | 1 |
| 87 | 0x425a22 | 0x425a24 | 2 | 2 |
| 88 | 0x425a2a | 0x425a3d | 1 | 2 |
| 89 | 0x425a43 | 0x425a5b | 1 | 2 |
| 90 | 0x425a61 | 0x425a72 | 1 | 2 |
| 91 | 0x425a78 | 0x425aa8 | 1 | 2 |
| 92 | 0x425aaa | 0x425adc | 1 | 2 |
| 93 | 0x425ade | 0x425ae5 | 1 | 2 |
| 94 | 0x425ae7 | 0x425aef | 1 | 1 |
| 95 | 0x425af4 | 0x425aff | 3 | 1 |
| 96 | 0x425b13 | 0x425b28 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `cVar12` | local | 2 |
| `fStack_84` | local | 5 |
| `fVar1` | local | 8 |
| `fVar10` | local | 12 |
| `fVar19` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `fVar6` | local | 2 |
| `fVar7` | local | 1 |
| `fVar8` | local | 7 |
| `fVar9` | local | 1 |
| `iVar13` | local | 10 |
| `iVar15` | local | 5 |
| `iVar17` | local | 2 |
| `iVar18` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar14` | local | 8 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 21 |
| `puVar16` | local | 3 |
| `pvStack_c` | local | 21 |
| `uStack_4` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_8 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float * |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x412a80, 8) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4ae1a0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ae270, 8) |
| call_arg | callee: (ram, 0x406d10, 8) |
| call_arg | callee: (ram, 0x4ae1a0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x421050, 8) |
| call_arg | callee: (ram, 0x4ae270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00425440["FUN_00425440"]
    FUN_0042ce40_caller["FUN_0042ce40"]
    FUN_0042ce40_caller --> FUN_00425440
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00425440 -->|"call"| FUN_0056e0d0_callee
    FUN_00412a80_callee["FUN_00412a80"]
    FUN_00425440 -->|"call"| FUN_00412a80_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00425440 -->|"call"| FUN_0041ccb0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00425440 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00425440 -->|"call"| FUN_0056e0d0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00425440 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00425440 -->|"call"| FUN_00406da0_callee
    FUN_004ae1a0_callee["FUN_004ae1a0"]
    FUN_00425440 -->|"call"| FUN_004ae1a0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00425440 -->|"call"| FUN_004ab420_callee
    FUN_004ae270_callee["FUN_004ae270"]
    FUN_00425440 -->|"call"| FUN_004ae270_callee
    FUN_00406d10_callee["FUN_00406d10"]
    FUN_00425440 -->|"call"| FUN_00406d10_callee
    FUN_004ae1a0_callee["FUN_004ae1a0"]
    FUN_00425440 -->|"call"| FUN_004ae1a0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00425440 -->|"call"| FUN_004ab420_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00425440 -->|"call"| FUN_005df8f0_callee
    thunk_FUN_0156fc20_callee["thunk_FUN_0156fc20"]
    FUN_00425440 -->|"call"| thunk_FUN_0156fc20_callee
    FUN_004ae270_callee["FUN_004ae270"]
    FUN_00425440 -->|"call"| FUN_004ae270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042ce40` | `—` | `0x42ce40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4254b3` | No | No |  |
| `FUN_00412a80` | `—` | `0x412a80` | `0x425649` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x42566c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x425705` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x42593b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x42597b` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x425985` | No | No |  |
| `FUN_004ae1a0` | `—` | `0x4ae1a0` | `0x42599c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4259bc` | No | No |  |
| `FUN_004ae270` | `—` | `0x4ae270` | `0x4259cc` | No | No |  |
| `FUN_00406d10` | `—` | `0x406d10` | `0x425a48` | No | No |  |
| `FUN_004ae1a0` | `—` | `0x4ae1a0` | `0x425aaf` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x425acf` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x425ade` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x425aef` | No | Yes | FUN_0156fc20 |
| `FUN_004ae270` | `—` | `0x4ae270` | `0x425aff` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d07f` | FUN_0042ce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4346b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
