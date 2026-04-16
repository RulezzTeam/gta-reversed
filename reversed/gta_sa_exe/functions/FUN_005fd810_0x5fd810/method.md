# Function: `FUN_005fd810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fd810` |
| **Signature** | `undefined FUN_005fd810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 109 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x5fd810\n0x5fd819"]
    BB1["Block 1\n0x5fd330\n0x5fd83a"]
    BB2["Block 2\n0x5fd35f\n0x5fd36a"]
    BB3["Block 3\n0x5fd358\n0x5fd80a"]
    BB4["Block 4\n0x5fd36c\n0x5fd3ad"]
    BB5["Block 5\n0x5fd3af\n0x5fd3be"]
    BB6["Block 6\n0x5fd3c5\n0x5fd3c5"]
    BB7["Block 7\n0x5fd3c0\n0x5fd3c3"]
    BB8["Block 8\n0x5fd3c8\n0x5fd3fb"]
    BB9["Block 9\n0x5fd6b6\n0x5fd80a"]
    BB10["Block 10\n0x5fd401\n0x5fd417"]
    BB11["Block 11\n0x5fd41d\n0x5fd42b"]
    BB12["Block 12\n0x5fd431\n0x5fd4e9"]
    BB13["Block 13\n0x5fd4ef\n0x5fd4f7"]
    BB14["Block 14\n0x5fd4f9\n0x5fd4fb"]
    BB15["Block 15\n0x5fd4fe\n0x5fd51a"]
    BB16["Block 16\n0x5fd51c\n0x5fd530"]
    BB17["Block 17\n0x5fd534\n0x5fd555"]
    BB18["Block 18\n0x5fd55b\n0x5fd566"]
    BB19["Block 19\n0x5fd56a\n0x5fd56a"]
    BB20["Block 20\n0x5fd56a\n0x5fd56a"]
    BB21["Block 21\n0x5fd56c\n0x5fd594"]
    BB22["Block 22\n0x5fd596\n0x5fd59c"]
    BB23["Block 23\n0x5fd59e\n0x5fd5a2"]
    BB24["Block 24\n0x5fd5a4\n0x5fd5a8"]
    BB25["Block 25\n0x5fd5aa\n0x5fd5ad"]
    BB26["Block 26\n0x5fd5af\n0x5fd5af"]
    BB27["Block 27\n0x5fd5c2\n0x5fd5c6"]
    BB28["Block 28\n0x5fd5b4\n0x5fd5ba"]
    BB29["Block 29\n0x5fd5ca\n0x5fd601"]
    BB30["Block 30\n0x5fd607\n0x5fd607"]
    BB31["Block 31\n0x5fd603\n0x5fd605"]
    BB32["Block 32\n0x5fd5bc\n0x5fd5c0"]
    BB33["Block 33\n0x5fd609\n0x5fd60f"]
    BB34["Block 34\n0x5fd611\n0x5fd613"]
    BB35["Block 35\n0x5fd615\n0x5fd617"]
    BB36["Block 36\n0x5fd619\n0x5fd635"]
    BB37["Block 37\n0x5fd673\n0x5fd67d"]
    BB38["Block 38\n0x5fd637\n0x5fd671"]
    BB39["Block 39\n0x5fd681\n0x5fd693"]
    BB40["Block 40\n0x5fd699\n0x5fd69c"]
    BB41["Block 41\n0x5fd6bd\n0x5fd6e4"]
    BB42["Block 42\n0x5fd6f0\n0x5fd6f2"]
    BB43["Block 43\n0x5fd702\n0x5fd709"]
    BB44["Block 44\n0x5fd6f4\n0x5fd700"]
    BB45["Block 45\n0x5fd70e\n0x5fd737"]
    BB46["Block 46\n0x5fd739\n0x5fd76f"]
    BB47["Block 47\n0x5fd774\n0x5fd7b1"]
    BB48["Block 48\n0x5fd7c3\n0x5fd7c3"]
    BB49["Block 49\n0x5fd7b3\n0x5fd7c1"]
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB24
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB22
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB12
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 59 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fd810 | 0x5fd819 | 0 | 4 |
| 1 | 0x5fd330 | 0x5fd83a | 1 | 2 |
| 2 | 0x5fd35f | 0x5fd36a | 1 | 2 |
| 3 | 0x5fd358 | 0x5fd80a | 2 | 0 |
| 4 | 0x5fd36c | 0x5fd3ad | 1 | 2 |
| 5 | 0x5fd3af | 0x5fd3be | 1 | 2 |
| 6 | 0x5fd3c5 | 0x5fd3c5 | 1 | 1 |
| 7 | 0x5fd3c0 | 0x5fd3c3 | 1 | 1 |
| 8 | 0x5fd3c8 | 0x5fd3fb | 2 | 2 |
| 9 | 0x5fd6b6 | 0x5fd80a | 1 | 0 |
| 10 | 0x5fd401 | 0x5fd417 | 2 | 2 |
| 11 | 0x5fd41d | 0x5fd42b | 1 | 2 |
| 12 | 0x5fd431 | 0x5fd4e9 | 2 | 2 |
| 13 | 0x5fd4ef | 0x5fd4f7 | 1 | 2 |
| 14 | 0x5fd4f9 | 0x5fd4fb | 1 | 1 |
| 15 | 0x5fd4fe | 0x5fd51a | 2 | 2 |
| 16 | 0x5fd51c | 0x5fd530 | 1 | 1 |
| 17 | 0x5fd534 | 0x5fd555 | 2 | 2 |
| 18 | 0x5fd55b | 0x5fd566 | 1 | 1 |
| 19 | 0x5fd56a | 0x5fd56a | 2 | 2 |
| 20 | 0x5fd56a | 0x5fd56a | 1 | 1 |
| 21 | 0x5fd56c | 0x5fd594 | 1 | 1 |
| 22 | 0x5fd596 | 0x5fd59c | 2 | 2 |
| 23 | 0x5fd59e | 0x5fd5a2 | 1 | 2 |
| 24 | 0x5fd5a4 | 0x5fd5a8 | 2 | 2 |
| 25 | 0x5fd5aa | 0x5fd5ad | 1 | 2 |
| 26 | 0x5fd5af | 0x5fd5af | 2 | 1 |
| 27 | 0x5fd5c2 | 0x5fd5c6 | 2 | 2 |
| 28 | 0x5fd5b4 | 0x5fd5ba | 2 | 2 |
| 29 | 0x5fd5ca | 0x5fd601 | 1 | 2 |
| 30 | 0x5fd607 | 0x5fd607 | 1 | 1 |
| 31 | 0x5fd603 | 0x5fd605 | 1 | 1 |
| 32 | 0x5fd5bc | 0x5fd5c0 | 1 | 1 |
| 33 | 0x5fd609 | 0x5fd60f | 3 | 2 |
| 34 | 0x5fd611 | 0x5fd613 | 1 | 2 |
| 35 | 0x5fd615 | 0x5fd617 | 1 | 2 |
| 36 | 0x5fd619 | 0x5fd635 | 1 | 2 |
| 37 | 0x5fd673 | 0x5fd67d | 1 | 1 |
| 38 | 0x5fd637 | 0x5fd671 | 1 | 1 |
| 39 | 0x5fd681 | 0x5fd693 | 7 | 2 |
| 40 | 0x5fd699 | 0x5fd69c | 1 | 2 |
| 41 | 0x5fd6bd | 0x5fd6e4 | 1 | 2 |
| 42 | 0x5fd6f0 | 0x5fd6f2 | 2 | 2 |
| 43 | 0x5fd702 | 0x5fd709 | 1 | 1 |
| 44 | 0x5fd6f4 | 0x5fd700 | 1 | 1 |
| 45 | 0x5fd70e | 0x5fd737 | 2 | 2 |
| 46 | 0x5fd739 | 0x5fd76f | 1 | 1 |
| 47 | 0x5fd774 | 0x5fd7b1 | 2 | 2 |
| 48 | 0x5fd7c3 | 0x5fd7c3 | 1 | 1 |
| 49 | 0x5fd7b3 | 0x5fd7c1 | 1 | 1 |
| 50 | 0x5fd7c5 | 0x5fd7ea | 2 | 2 |
| 51 | 0x5fd7f0 | 0x5fd80a | 2 | 0 |
| 52 | 0x5fd69e | 0x5fd6a2 | 2 | 2 |
| 53 | 0x5fd6a4 | 0x5fd6b4 | 2 | 2 |
| 54 | 0x5fd6b6 | 0x5fd80a | 3 | 0 |
| 55 | 0x5fd83f | 0x5fd843 | 1 | 0 |
| 56 | 0x5fce80 | 0x5fd82d | 1 | 2 |
| 57 | 0x5fceaf | 0x5fceba | 1 | 2 |
| 58 | 0x5fcea8 | 0x5fd32a | 2 | 0 |
| 59 | 0x5fcebc | 0x5fcefd | 1 | 2 |
| 60 | 0x5fceff | 0x5fcf0e | 1 | 2 |
| 61 | 0x5fcf15 | 0x5fcf15 | 1 | 1 |
| 62 | 0x5fcf10 | 0x5fcf13 | 1 | 1 |
| 63 | 0x5fcf18 | 0x5fcf4a | 2 | 2 |
| 64 | 0x5fd202 | 0x5fd32a | 1 | 0 |
| 65 | 0x5fcf50 | 0x5fcf66 | 2 | 2 |
| 66 | 0x5fcf6c | 0x5fcf7a | 1 | 2 |
| 67 | 0x5fcf80 | 0x5fd037 | 2 | 2 |
| 68 | 0x5fd03d | 0x5fd045 | 1 | 2 |
| 69 | 0x5fd047 | 0x5fd049 | 1 | 1 |
| 70 | 0x5fd04c | 0x5fd067 | 2 | 2 |
| 71 | 0x5fd069 | 0x5fd07d | 1 | 1 |
| 72 | 0x5fd081 | 0x5fd0a2 | 2 | 2 |
| 73 | 0x5fd0a8 | 0x5fd0b3 | 1 | 1 |
| 74 | 0x5fd0b7 | 0x5fd0b7 | 2 | 2 |
| 75 | 0x5fd0b7 | 0x5fd0b7 | 1 | 1 |
| 76 | 0x5fd0b9 | 0x5fd0e1 | 1 | 1 |
| 77 | 0x5fd0e3 | 0x5fd0e9 | 2 | 2 |
| 78 | 0x5fd0eb | 0x5fd0ef | 1 | 2 |
| 79 | 0x5fd0f1 | 0x5fd0f5 | 2 | 2 |
| 80 | 0x5fd0f7 | 0x5fd0fa | 1 | 2 |
| 81 | 0x5fd0fc | 0x5fd0fc | 2 | 1 |
| 82 | 0x5fd10f | 0x5fd113 | 2 | 2 |
| 83 | 0x5fd101 | 0x5fd107 | 2 | 2 |
| 84 | 0x5fd117 | 0x5fd14e | 1 | 2 |
| 85 | 0x5fd154 | 0x5fd154 | 1 | 1 |
| 86 | 0x5fd150 | 0x5fd152 | 1 | 1 |
| 87 | 0x5fd109 | 0x5fd10d | 1 | 1 |
| 88 | 0x5fd156 | 0x5fd15c | 3 | 2 |
| 89 | 0x5fd15e | 0x5fd160 | 1 | 2 |
| 90 | 0x5fd162 | 0x5fd164 | 1 | 2 |
| 91 | 0x5fd166 | 0x5fd182 | 1 | 2 |
| 92 | 0x5fd1bf | 0x5fd1c9 | 1 | 1 |
| 93 | 0x5fd184 | 0x5fd1bd | 1 | 1 |
| 94 | 0x5fd1cd | 0x5fd1df | 7 | 2 |
| 95 | 0x5fd1e5 | 0x5fd1e8 | 1 | 2 |
| 96 | 0x5fd209 | 0x5fd260 | 1 | 2 |
| 97 | 0x5fd272 | 0x5fd272 | 1 | 1 |
| 98 | 0x5fd262 | 0x5fd270 | 1 | 1 |
| 99 | 0x5fd274 | 0x5fd29d | 2 | 2 |
| 100 | 0x5fd2a0 | 0x5fd2d5 | 2 | 2 |
| 101 | 0x5fd2e7 | 0x5fd2e7 | 1 | 1 |
| 102 | 0x5fd2d7 | 0x5fd2e5 | 1 | 1 |
| 103 | 0x5fd2e9 | 0x5fd30e | 2 | 2 |
| 104 | 0x5fd310 | 0x5fd32a | 2 | 0 |
| 105 | 0x5fd1ea | 0x5fd1ee | 2 | 2 |
| 106 | 0x5fd1f0 | 0x5fd200 | 2 | 2 |
| 107 | 0x5fd202 | 0x5fd32a | 3 | 0 |
| 108 | 0x5fd820 | 0x5fd824 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_50` | local | 38 |
| `bVar3` | local | 8 |
| `bVar4` | local | 6 |
| `cStack_89` | local | 39 |
| `cVar5` | local | 10 |
| `fStack_54` | local | 82 |
| `fStack_58` | local | 82 |
| `fStack_5c` | local | 82 |
| `fStack_60` | local | 80 |
| `fStack_64` | local | 80 |
| `fStack_68` | local | 80 |
| `fStack_70` | local | 80 |
| `fStack_74` | local | 83 |
| `fStack_78` | local | 76 |
| `fStack_80` | local | 77 |
| `fStack_84` | local | 77 |
| `fVar1` | local | 4 |
| `fVar14` | local | 18 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar2` | local | 2 |
| `iStack_7c` | local | 73 |
| `iStack_88` | local | 69 |
| `iVar11` | local | 12 |
| `iVar12` | local | 18 |
| `iVar6` | local | 18 |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar7` | local | 6 |
| `piVar13` | local | 6 |
| `puStack_8` | local | 85 |
| `pvStack_c` | local | 91 |
| `uStack_4` | local | 89 |
| `uStack_6c` | local | 85 |
| `uVar10` | local | 1 |
| `uVar17` | local | 2 |
| `uVar18` | local | 2 |
| `uVar19` | local | 2 |
| `uVar9` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fb800, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x420d40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6116c0, 8) |
| call_arg | callee: (ram, 0x616860, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x611550, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x616860, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x732b00, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x5fb280, 8) |
| call_arg | callee: (ram, 0x5fb9c0, 8) |
| call_arg | callee: (ram, 0x5fba60, 8) |
| call_arg | callee: (ram, 0x5fc4a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632e50, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fd810["FUN_005fd810"]
    FUN_006117d0_caller["FUN_006117d0"]
    FUN_006117d0_caller --> FUN_005fd810
    FUN_005fb800_callee["FUN_005fb800"]
    FUN_005fd810 -->|"call"| FUN_005fb800_callee
    None_callee[""]
    FUN_005fd810 -->|"call"| None_callee
    FUN_00420d40_callee["FUN_00420d40"]
    FUN_005fd810 -->|"call"| FUN_00420d40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005fd810 -->|"call"| FUN_0056e210_callee
    FUN_006116c0_callee["FUN_006116c0"]
    FUN_005fd810 -->|"call"| FUN_006116c0_callee
    FUN_00616860_callee["FUN_00616860"]
    FUN_005fd810 -->|"call"| FUN_00616860_callee
    _rand_callee["_rand"]
    FUN_005fd810 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005fd810 -->|"call"| _rand_callee
    None_callee[""]
    FUN_005fd810 -->|"call"| None_callee
    None_callee[""]
    FUN_005fd810 -->|"call"| None_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_005fd810 -->|"call"| FUN_005696c0_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_005fd810 -->|"call"| thunk_FUN_005de5a0_callee
    FUN_00616860_callee["FUN_00616860"]
    FUN_005fd810 -->|"call"| FUN_00616860_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005fd810 -->|"call"| FUN_0056a490_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_005fd810 -->|"call"| thunk_FUN_004018c3_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_005fd810 -->|"call"| FUN_0053cbe0_callee
    FUN_00732b00_callee["FUN_00732b00"]
    FUN_005fd810 -->|"call"| FUN_00732b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006117d0` | `—` | `0x6117d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fb800` | `—` | `0x5fb800` | `0x5fceaf` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fcedc` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x5fcef6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fcf01` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x5fcf36` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x5fcf5c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5fcf80` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5fcfa7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fcfee` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fcff8` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x5fd023` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x5fd08c` | No | Yes | FUN_005de5a0 |
| `FUN_00616860` | `—` | `0x616860` | `0x5fd0d4` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5fd12f` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x5fd176` | No | Yes | FUN_004018c3 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5fd19e` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x5fd1b5` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fd1c1` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fd1f5` | No | No |  |
| `FUN_005fb280` | `—` | `0x5fb280` | `0x5fd223` | No | No |  |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` | `0x5fd232` | No | No |  |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fd239` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fd240` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fd247` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x5fd26b` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fd28d` | No | No |  |
| `FUN_005f8020` | `—` | `0x5f8020` | `0x5fd2a7` | No | No |  |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fd2ae` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fd2b5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fd2bc` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x5fd2e0` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fd302` | No | No |  |
| `FUN_005fb800` | `—` | `0x5fb800` | `0x5fd35f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fd38c` | No | No |  |
| `FUN_00420d40` | `—` | `0x420d40` | `0x5fd3a6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5fd3b1` | No | No |  |
| `FUN_006116c0` | `—` | `0x6116c0` | `0x5fd3e7` | No | No |  |
| `FUN_00616860` | `—` | `0x616860` | `0x5fd40d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5fd431` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5fd458` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fd49f` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fd4a9` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x5fd4d5` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x5fd53f` | No | Yes | FUN_005de5a0 |
| `FUN_00616860` | `—` | `0x616860` | `0x5fd587` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5fd5e2` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x5fd629` | No | Yes | FUN_004018c3 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5fd652` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x5fd669` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fd675` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x5fd6a9` | No | No |  |
| `FUN_005fb280` | `—` | `0x5fb280` | `0x5fd6d7` | No | No |  |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` | `0x5fd6fb` | No | No |  |
| `FUN_005f8020` | `—` | `0x5f8020` | `0x5fd709` | No | No |  |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fd710` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fd717` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fd71e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5fd739` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5fd765` | No | No |  |
| `FUN_0066f5c0` | `—` | `0x66f5c0` | `0x5fd76f` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fd791` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5fd798` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x5fd7bc` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5fd7de` | No | No |  |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` | `0x5fd824` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6117e6` | FUN_006117d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
