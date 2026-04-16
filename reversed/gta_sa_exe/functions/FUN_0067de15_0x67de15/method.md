# Function: `FUN_0067de15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67de15` |
| **Signature** | `undefined FUN_0067de15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x67de15\n0x67de20"]
    BB1["Block 1\n0x67de22\n0x67de47"]
    BB2["Block 2\n0x67de4a\n0x67de76"]
    BB3["Block 3\n0x67de78\n0x67de85"]
    BB4["Block 4\n0x67de87\n0x67de95"]
    BB5["Block 5\n0x67de99\n0x67deab"]
    BB6["Block 6\n0x67deb4\n0x67debd"]
    BB7["Block 7\n0x67debf\n0x67debf"]
    BB8["Block 8\n0x67dead\n0x67deb2"]
    BB9["Block 9\n0x67dec8\n0x67df03"]
    BB10["Block 10\n0x67df03\n0x67df03"]
    BB11["Block 11\n0x67e58e\n0x67e599"]
    BB12["Block 12\n0x67df09\n0x67df22"]
    BB13["Block 13\n0x67df28\n0x67df30"]
    BB14["Block 14\n0x67df36\n0x67df3d"]
    BB15["Block 15\n0x67df3f\n0x67df41"]
    BB16["Block 16\n0x67df43\n0x67df48"]
    BB17["Block 17\n0x67df4a\n0x67df50"]
    BB18["Block 18\n0x67df52\n0x67df55"]
    BB19["Block 19\n0x67df57\n0x67df5b"]
    BB20["Block 20\n0x67df5d\n0x67df5f"]
    BB21["Block 21\n0x67df65\n0x67df6e"]
    BB22["Block 22\n0x67df70\n0x67df79"]
    BB23["Block 23\n0x67df7b\n0x67df84"]
    BB24["Block 24\n0x67df86\n0x67df8c"]
    BB25["Block 25\n0x67df8e\n0x67df95"]
    BB26["Block 26\n0x67df9b\n0x67dfae"]
    BB27["Block 27\n0x67dfb4\n0x67e008"]
    BB28["Block 28\n0x67e00e\n0x67e01f"]
    BB29["Block 29\n0x67e021\n0x67e027"]
    BB30["Block 30\n0x67e029\n0x67e045"]
    BB31["Block 31\n0x67e048\n0x67e04b"]
    BB32["Block 32\n0x67e04d\n0x67e05b"]
    BB33["Block 33\n0x67e060\n0x67e08a"]
    BB34["Block 34\n0x67e090\n0x67e099"]
    BB35["Block 35\n0x67e09f\n0x67e0a8"]
    BB36["Block 36\n0x67e5c9\n0x67e5d2"]
    BB37["Block 37\n0x67e5d4\n0x67e5dc"]
    BB38["Block 38\n0x67e5de\n0x67e5e8"]
    BB39["Block 39\n0x67e5eb\n0x67e5f4"]
    BB40["Block 40\n0x67e0ae\n0x67e0e9"]
    BB41["Block 41\n0x67e0ef\n0x67e0f2"]
    BB42["Block 42\n0x67e0f8\n0x67e0fb"]
    BB43["Block 43\n0x67e101\n0x67e104"]
    BB44["Block 44\n0x67e10a\n0x67e118"]
    BB45["Block 45\n0x67e11a\n0x67e13d"]
    BB46["Block 46\n0x67e143\n0x67e15d"]
    BB47["Block 47\n0x67e163\n0x67e166"]
    BB48["Block 48\n0x67e16c\n0x67e16f"]
    BB49["Block 49\n0x67e175\n0x67e178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB10
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB10
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB10
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB10
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 48 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67de15 | 0x67de20 | 0 | 2 |
| 1 | 0x67de22 | 0x67de47 | 1 | 1 |
| 2 | 0x67de4a | 0x67de76 | 2 | 2 |
| 3 | 0x67de78 | 0x67de85 | 1 | 2 |
| 4 | 0x67de87 | 0x67de95 | 1 | 1 |
| 5 | 0x67de99 | 0x67deab | 3 | 2 |
| 6 | 0x67deb4 | 0x67debd | 1 | 2 |
| 7 | 0x67debf | 0x67debf | 1 | 1 |
| 8 | 0x67dead | 0x67deb2 | 1 | 1 |
| 9 | 0x67dec8 | 0x67df03 | 3 | 1 |
| 10 | 0x67df03 | 0x67df03 | 10 | 2 |
| 11 | 0x67e58e | 0x67e599 | 1 | 0 |
| 12 | 0x67df09 | 0x67df22 | 1 | 2 |
| 13 | 0x67df28 | 0x67df30 | 1 | 2 |
| 14 | 0x67df36 | 0x67df3d | 1 | 2 |
| 15 | 0x67df3f | 0x67df41 | 1 | 2 |
| 16 | 0x67df43 | 0x67df48 | 1 | 2 |
| 17 | 0x67df4a | 0x67df50 | 1 | 2 |
| 18 | 0x67df52 | 0x67df55 | 1 | 2 |
| 19 | 0x67df57 | 0x67df5b | 3 | 2 |
| 20 | 0x67df5d | 0x67df5f | 3 | 2 |
| 21 | 0x67df65 | 0x67df6e | 1 | 2 |
| 22 | 0x67df70 | 0x67df79 | 1 | 2 |
| 23 | 0x67df7b | 0x67df84 | 1 | 2 |
| 24 | 0x67df86 | 0x67df8c | 1 | 2 |
| 25 | 0x67df8e | 0x67df95 | 2 | 2 |
| 26 | 0x67df9b | 0x67dfae | 1 | 2 |
| 27 | 0x67dfb4 | 0x67e008 | 6 | 2 |
| 28 | 0x67e00e | 0x67e01f | 1 | 2 |
| 29 | 0x67e021 | 0x67e027 | 1 | 2 |
| 30 | 0x67e029 | 0x67e045 | 1 | 1 |
| 31 | 0x67e048 | 0x67e04b | 3 | 2 |
| 32 | 0x67e04d | 0x67e05b | 1 | 1 |
| 33 | 0x67e060 | 0x67e08a | 2 | 2 |
| 34 | 0x67e090 | 0x67e099 | 1 | 2 |
| 35 | 0x67e09f | 0x67e0a8 | 1 | 2 |
| 36 | 0x67e5c9 | 0x67e5d2 | 2 | 2 |
| 37 | 0x67e5d4 | 0x67e5dc | 1 | 2 |
| 38 | 0x67e5de | 0x67e5e8 | 1 | 1 |
| 39 | 0x67e5eb | 0x67e5f4 | 3 | 0 |
| 40 | 0x67e0ae | 0x67e0e9 | 1 | 2 |
| 41 | 0x67e0ef | 0x67e0f2 | 1 | 2 |
| 42 | 0x67e0f8 | 0x67e0fb | 1 | 2 |
| 43 | 0x67e101 | 0x67e104 | 1 | 2 |
| 44 | 0x67e10a | 0x67e118 | 1 | 2 |
| 45 | 0x67e11a | 0x67e13d | 1 | 2 |
| 46 | 0x67e143 | 0x67e15d | 2 | 2 |
| 47 | 0x67e163 | 0x67e166 | 1 | 2 |
| 48 | 0x67e16c | 0x67e16f | 1 | 2 |
| 49 | 0x67e175 | 0x67e178 | 1 | 2 |
| 50 | 0x67e17e | 0x67e18b | 1 | 2 |
| 51 | 0x67e18d | 0x67e190 | 1 | 2 |
| 52 | 0x67e192 | 0x67e195 | 2 | 2 |
| 53 | 0x67e19b | 0x67e19e | 1 | 2 |
| 54 | 0x67e1a4 | 0x67e1a7 | 1 | 2 |
| 55 | 0x67e1ad | 0x67e1b0 | 1 | 2 |
| 56 | 0x67e1b2 | 0x67e1bb | 1 | 2 |
| 57 | 0x67e1bd | 0x67e1c0 | 1 | 2 |
| 58 | 0x67e1c2 | 0x67e1c5 | 2 | 2 |
| 59 | 0x67e1cb | 0x67e1ce | 1 | 2 |
| 60 | 0x67e1d4 | 0x67e1d7 | 1 | 2 |
| 61 | 0x67e53e | 0x67e540 | 14 | 2 |
| 62 | 0x67e542 | 0x67e545 | 1 | 2 |
| 63 | 0x67e547 | 0x67e54a | 1 | 2 |
| 64 | 0x67e54c | 0x67e54f | 1 | 2 |
| 65 | 0x67e551 | 0x67e554 | 1 | 2 |
| 66 | 0x67e556 | 0x67e559 | 1 | 2 |
| 67 | 0x67e59a | 0x67e5a3 | 7 | 2 |
| 68 | 0x67e5a5 | 0x67e5ad | 1 | 2 |
| 69 | 0x67e5af | 0x67e5b9 | 1 | 1 |
| 70 | 0x67e5bc | 0x67e5c8 | 3 | 0 |
| 71 | 0x67e1dd | 0x67e209 | 4 | 2 |
| 72 | 0x67e20b | 0x67e21a | 1 | 2 |
| 73 | 0x67e21c | 0x67e22b | 1 | 2 |
| 74 | 0x67e22d | 0x67e23c | 1 | 2 |
| 75 | 0x67e272 | 0x67e27a | 4 | 2 |
| 76 | 0x67e27c | 0x67e27c | 1 | 1 |
| 77 | 0x67e27f | 0x67e2d1 | 2 | 2 |
| 78 | 0x67e2d3 | 0x67e2ef | 1 | 1 |
| 79 | 0x67e2f5 | 0x67e31e | 2 | 2 |
| 80 | 0x67e320 | 0x67e353 | 1 | 1 |
| 81 | 0x67e23e | 0x67e26d | 1 | 1 |
| 82 | 0x67e355 | 0x67e35e | 2 | 1 |
| 83 | 0x67e362 | 0x67e3bd | 2 | 2 |
| 84 | 0x67e3c3 | 0x67e3ef | 1 | 2 |
| 85 | 0x67e3f1 | 0x67e400 | 1 | 2 |
| 86 | 0x67e402 | 0x67e411 | 1 | 2 |
| 87 | 0x67e413 | 0x67e422 | 1 | 2 |
| 88 | 0x67e453 | 0x67e45b | 4 | 2 |
| 89 | 0x67e45d | 0x67e45d | 1 | 1 |
| 90 | 0x67e460 | 0x67e4b2 | 2 | 2 |
| 91 | 0x67e4b4 | 0x67e4d0 | 1 | 1 |
| 92 | 0x67e4d6 | 0x67e4f8 | 2 | 2 |
| 93 | 0x67e4fa | 0x67e53c | 1 | 1 |
| 94 | 0x67e424 | 0x67e44e | 1 | 1 |
| 95 | 0x67e55b | 0x67e564 | 6 | 2 |
| 96 | 0x67e566 | 0x67e56c | 1 | 2 |
| 97 | 0x67e56e | 0x67e57d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 1 |
| `cVar10` | local | 1 |
| `fStack_28` | local | 38 |
| `fStack_2c` | local | 38 |
| `fStack_30` | local | 38 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 8 |
| `fVar1` | local | 1 |
| `fVar17` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `fVar8` | local | 6 |
| `iStack_60` | local | 3 |
| `iStack_68` | local | 10 |
| `iVar11` | local | 3 |
| `iVar12` | local | 3 |
| `iVar14` | local | 11 |
| `iVar7` | local | 2 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar13` | local | 4 |
| `piVar4` | local | 3 |
| `puStack_64` | local | 4 |
| `uVar15` | local | 1 |
| `uVar16` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_6 | char |
| parameter | param_5 | undefined1 * |
| parameter | param_8 | char |
| parameter | param_7 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d1e, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| call_arg | callee: (ram, 0x55ea10, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59af80, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0067de15["FUN_0067de15"]
    thunk_FUN_0067de15_caller["thunk_FUN_0067de15"]
    thunk_FUN_0067de15_caller --> FUN_0067de15
    _atexit_callee["_atexit"]
    FUN_0067de15 -->|"call"| _atexit_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_0067de15 -->|"call"| FUN_00601070_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_0067de15 -->|"call"| FUN_00601070_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0067de15 -->|"call"| FUN_00559af0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067de15 -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0067de15 -->|"call"| FUN_0059c890_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0067de15 -->|"call"| FUN_004082c0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0067de15 -->|"call"| FUN_00534250_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0067de15 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0067de15 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0067de15 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0067de15 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0067de15 -->|"call"| FUN_00535300_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_0067de15 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_0055ea10_callee["FUN_0055ea10"]
    FUN_0067de15 -->|"call"| FUN_0055ea10_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0067de15 -->|"call"| FUN_0040fe60_callee
    None_callee[""]
    FUN_0067de15 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0067de15` | `—` | `0x4022e7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_atexit` | `—` | `0x821d1e` | `0x67de42` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x67de5b` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x67de7e` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x67de88` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67de90` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x67ded5` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x67df9e` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x67dfbb` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e02b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e03d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x67e04f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x67e05b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e073` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x67e080` | No | Yes | FUN_00401c9d |
| `FUN_0055ea10` | `—` | `0x55ea10` | `0x67e150` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x67e28a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67e337` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x67e36b` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x67e389` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e39b` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x67e3a3` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x67e3b3` | No | Yes | FUN_00401c9d |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x67e46b` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x67e511` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e570` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e5b1` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x67e5e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4022ec` | thunk_FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
