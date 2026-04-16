# Function: `FUN_005fc9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc9b0` |
| **Signature** | `undefined FUN_005fc9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc9b0\n0x5fc9d6"]
    BB1["Block 1\n0x5fc9d8\n0x5fc9ee"]
    BB2["Block 2\n0x5fc9f1\n0x5fca0e"]
    BB3["Block 3\n0x5fca10\n0x5fca1f"]
    BB4["Block 4\n0x5fca26\n0x5fca26"]
    BB5["Block 5\n0x5fca21\n0x5fca24"]
    BB6["Block 6\n0x5fca29\n0x5fca5b"]
    BB7["Block 7\n0x5fcaae\n0x5fce70"]
    BB8["Block 8\n0x5fca5d\n0x5fca79"]
    BB9["Block 9\n0x5fca7b\n0x5fcaaa"]
    BB10["Block 10\n0x5fcab5\n0x5fcabd"]
    BB11["Block 11\n0x5fcaca\n0x5fcaca"]
    BB12["Block 12\n0x5fcabf\n0x5fcac8"]
    BB13["Block 13\n0x5fcace\n0x5fcaed"]
    BB14["Block 14\n0x5fcaef\n0x5fcb19"]
    BB15["Block 15\n0x5fcb1b\n0x5fcb2f"]
    BB16["Block 16\n0x5fcbb0\n0x5fcbc8"]
    BB17["Block 17\n0x5fcbce\n0x5fcbf8"]
    BB18["Block 18\n0x5fcbfe\n0x5fcc21"]
    BB19["Block 19\n0x5fcc28\n0x5fcc28"]
    BB20["Block 20\n0x5fcc23\n0x5fcc26"]
    BB21["Block 21\n0x5fcc2b\n0x5fcc4b"]
    BB22["Block 22\n0x5fcc52\n0x5fcc52"]
    BB23["Block 23\n0x5fcc4d\n0x5fcc50"]
    BB24["Block 24\n0x5fcc55\n0x5fcc99"]
    BB25["Block 25\n0x5fcca7\n0x5fcca7"]
    BB26["Block 26\n0x5fcc9b\n0x5fcca5"]
    BB27["Block 27\n0x5fccab\n0x5fccb1"]
    BB28["Block 28\n0x5fccc1\n0x5fccc9"]
    BB29["Block 29\n0x5fcccb\n0x5fcccb"]
    BB30["Block 30\n0x5fccce\n0x5fcce2"]
    BB31["Block 31\n0x5fccef\n0x5fccf1"]
    BB32["Block 32\n0x5fccf8\n0x5fccf8"]
    BB33["Block 33\n0x5fccf3\n0x5fccf6"]
    BB34["Block 34\n0x5fccfb\n0x5fcd37"]
    BB35["Block 35\n0x5fcd44\n0x5fcd6a"]
    BB36["Block 36\n0x5fcd39\n0x5fcd42"]
    BB37["Block 37\n0x5fcce4\n0x5fcced"]
    BB38["Block 38\n0x5fccb3\n0x5fccbc"]
    BB39["Block 39\n0x5fcd74\n0x5fcd86"]
    BB40["Block 40\n0x5fcd8c\n0x5fcd93"]
    BB41["Block 41\n0x5fcd99\n0x5fcd9d"]
    BB42["Block 42\n0x5fcda0\n0x5fcdb0"]
    BB43["Block 43\n0x5fcdb2\n0x5fce70"]
    BB44["Block 44\n0x5fcb31\n0x5fcb88"]
    BB45["Block 45\n0x5fcdb9\n0x5fcdb9"]
    BB46["Block 46\n0x5fcb8e\n0x5fcb9c"]
    BB47["Block 47\n0x5fcdbb\n0x5fcde4"]
    BB48["Block 48\n0x5fcde6\n0x5fce1b"]
    BB49["Block 49\n0x5fce2d\n0x5fce2d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB16
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc9b0 | 0x5fc9d6 | 0 | 2 |
| 1 | 0x5fc9d8 | 0x5fc9ee | 1 | 0 |
| 2 | 0x5fc9f1 | 0x5fca0e | 1 | 2 |
| 3 | 0x5fca10 | 0x5fca1f | 1 | 2 |
| 4 | 0x5fca26 | 0x5fca26 | 1 | 1 |
| 5 | 0x5fca21 | 0x5fca24 | 1 | 1 |
| 6 | 0x5fca29 | 0x5fca5b | 2 | 2 |
| 7 | 0x5fcaae | 0x5fce70 | 1 | 0 |
| 8 | 0x5fca5d | 0x5fca79 | 2 | 2 |
| 9 | 0x5fca7b | 0x5fcaaa | 1 | 2 |
| 10 | 0x5fcab5 | 0x5fcabd | 1 | 2 |
| 11 | 0x5fcaca | 0x5fcaca | 1 | 1 |
| 12 | 0x5fcabf | 0x5fcac8 | 1 | 1 |
| 13 | 0x5fcace | 0x5fcaed | 2 | 2 |
| 14 | 0x5fcaef | 0x5fcb19 | 1 | 2 |
| 15 | 0x5fcb1b | 0x5fcb2f | 1 | 2 |
| 16 | 0x5fcbb0 | 0x5fcbc8 | 2 | 2 |
| 17 | 0x5fcbce | 0x5fcbf8 | 1 | 2 |
| 18 | 0x5fcbfe | 0x5fcc21 | 1 | 2 |
| 19 | 0x5fcc28 | 0x5fcc28 | 1 | 1 |
| 20 | 0x5fcc23 | 0x5fcc26 | 1 | 1 |
| 21 | 0x5fcc2b | 0x5fcc4b | 2 | 2 |
| 22 | 0x5fcc52 | 0x5fcc52 | 1 | 1 |
| 23 | 0x5fcc4d | 0x5fcc50 | 1 | 1 |
| 24 | 0x5fcc55 | 0x5fcc99 | 2 | 2 |
| 25 | 0x5fcca7 | 0x5fcca7 | 1 | 1 |
| 26 | 0x5fcc9b | 0x5fcca5 | 1 | 1 |
| 27 | 0x5fccab | 0x5fccb1 | 2 | 2 |
| 28 | 0x5fccc1 | 0x5fccc9 | 1 | 2 |
| 29 | 0x5fcccb | 0x5fcccb | 1 | 1 |
| 30 | 0x5fccce | 0x5fcce2 | 2 | 2 |
| 31 | 0x5fccef | 0x5fccf1 | 1 | 2 |
| 32 | 0x5fccf8 | 0x5fccf8 | 1 | 1 |
| 33 | 0x5fccf3 | 0x5fccf6 | 1 | 1 |
| 34 | 0x5fccfb | 0x5fcd37 | 2 | 2 |
| 35 | 0x5fcd44 | 0x5fcd6a | 1 | 1 |
| 36 | 0x5fcd39 | 0x5fcd42 | 1 | 1 |
| 37 | 0x5fcce4 | 0x5fcced | 1 | 1 |
| 38 | 0x5fccb3 | 0x5fccbc | 1 | 1 |
| 39 | 0x5fcd74 | 0x5fcd86 | 6 | 2 |
| 40 | 0x5fcd8c | 0x5fcd93 | 1 | 2 |
| 41 | 0x5fcd99 | 0x5fcd9d | 1 | 2 |
| 42 | 0x5fcda0 | 0x5fcdb0 | 2 | 2 |
| 43 | 0x5fcdb2 | 0x5fce70 | 2 | 0 |
| 44 | 0x5fcb31 | 0x5fcb88 | 2 | 2 |
| 45 | 0x5fcdb9 | 0x5fcdb9 | 1 | 1 |
| 46 | 0x5fcb8e | 0x5fcb9c | 1 | 1 |
| 47 | 0x5fcdbb | 0x5fcde4 | 2 | 2 |
| 48 | 0x5fcde6 | 0x5fce1b | 2 | 2 |
| 49 | 0x5fce2d | 0x5fce2d | 1 | 1 |
| 50 | 0x5fce1d | 0x5fce2b | 1 | 1 |
| 51 | 0x5fce2f | 0x5fce54 | 2 | 2 |
| 52 | 0x5fce56 | 0x5fce70 | 2 | 0 |
| 53 | 0x5fcaae | 0x5fce70 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_2c` | local | 34 |
| `cStack_89` | local | 23 |
| `cStack_8a` | local | 8 |
| `cVar3` | local | 3 |
| `extraout_ST0` | local | 1 |
| `fStack_3c` | local | 43 |
| `fStack_54` | local | 43 |
| `fStack_58` | local | 43 |
| `fStack_5c` | local | 43 |
| `fStack_60` | local | 34 |
| `fStack_64` | local | 34 |
| `fStack_68` | local | 34 |
| `fStack_6c` | local | 43 |
| `fStack_78` | local | 46 |
| `fStack_80` | local | 37 |
| `fStack_84` | local | 45 |
| `fVar11` | local | 2 |
| `fVar2` | local | 1 |
| `iStack_7c` | local | 41 |
| `iStack_88` | local | 34 |
| `iVar10` | local | 4 |
| `iVar4` | local | 9 |
| `iVar7` | local | 3 |
| `iVar8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 43 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 46 |
| `uStack_30` | local | 25 |
| `uStack_4` | local | 45 |
| `uStack_40` | local | 43 |
| `uStack_44` | local | 43 |
| `uStack_48` | local | 43 |
| `uStack_4c` | local | 43 |
| `uStack_50` | local | 43 |
| `uStack_70` | local | 43 |
| `uStack_74` | local | 43 |
| `uVar1` | local | 1 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x616860, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x611550, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x5fb280, 8) |
| call_arg | callee: (ram, 0x5fb9c0, 8) |
| call_arg | callee: (ram, 0x5fba60, 8) |
| call_arg | callee: (ram, 0x5fc4a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632e50, 8) |
| call_arg | callee: (ram, 0x611550, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x420b80, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x732b00, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x5f8020, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc9b0["FUN_005fc9b0"]
    FUN_005fd810_caller["FUN_005fd810"]
    FUN_005fd810_caller --> FUN_005fc9b0
    FUN_005fb800_callee["FUN_005fb800"]
    FUN_005fc9b0 -->|"call"| FUN_005fb800_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_005fc9b0 -->|"call"| FUN_00420d40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fc9b0 -->|"call"| FUN_0056e210_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_005fc9b0 -->|"call"| FUN_006116c0_callee
    FUN_00616860_callee["FUN_00616860"]
    FUN_005fc9b0 -->|"call"| FUN_00616860_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_005fc9b0 -->|"call"| FUN_005696c0_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_005fc9b0 -->|"call"| thunk_FUN_005de5a0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_005fc9b0 -->|"call"| thunk_FUN_004018c3_callee
    FUN_005fb280_callee["FUN_005fb280"]
    FUN_005fc9b0 -->|"call"| FUN_005fb280_callee
    FUN_005fb9c0_callee["FUN_005fb9c0"]
    FUN_005fc9b0 -->|"call"| FUN_005fb9c0_callee
    FUN_005fba60_callee["FUN_005fba60"]
    FUN_005fc9b0 -->|"call"| FUN_005fba60_callee
    FUN_005fc4a0_callee["FUN_005fc4a0"]
    FUN_005fc9b0 -->|"call"| FUN_005fc4a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005fc9b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632e50_callee["FUN_00632e50"]
    FUN_005fc9b0 -->|"call"| FUN_00632e50_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_005fc9b0 -->|"call"| thunk_FUN_005de5a0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_005fc9b0 -->|"call"| thunk_FUN_004018c3_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_005fc9b0 -->|"call"| FUN_0040fe30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fd810` | `—` | `0x5fd810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fb800` | `—` | `0x5fb800` | `0x5fc9cb` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x5fca07` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fca12` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x5fca47` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x5fca6f` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x5fca96` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x5fcad9` | No | Yes | FUN_005de5a0 |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x5fcb0d` | No | Yes | FUN_004018c3 |
| `FUN_005fb280` | `—` | `0x5fb280` | `0x5fcb4b` | No | No |  |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` | `0x5fcb5a` | No | No |  |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fcb61` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fcb68` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fcb6f` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x5fcb97` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x5fcbb4` | No | Yes | FUN_005de5a0 |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x5fcbec` | No | Yes | FUN_004018c3 |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5fcc36` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x5fcc41` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x5fcc80` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fccb4` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fcce5` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5fcd2d` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fcd3a` | No | No |  |
| `thunk_FUN_01566e30` | `—` | `0x420b80` | `0x5fcd4d` | No | Yes | FUN_01566e30 |
| `FUN_00732b00` | `—` | `0x732b00` | `0x5fcd65` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fcda5` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fcdd4` | No | No |  |
| `FUN_005f8020` | `—` | `0x5f8020` | `0x5fcded` | No | No |  |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fcdf4` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fcdfb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fce02` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x5fce26` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fce48` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fd824` | FUN_005fd810 | — | UNCONDITIONAL_CALL | Yes | Yes |
