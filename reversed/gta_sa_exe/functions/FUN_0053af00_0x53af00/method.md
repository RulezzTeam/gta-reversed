# Function: `FUN_0053af00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53af00` |
| **Signature** | `undefined FUN_0053af00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x53af00\n0x53af1d"]
    BB1["Block 1\n0x53af23\n0x53af2a"]
    BB2["Block 2\n0x53af30\n0x53af33"]
    BB3["Block 3\n0x53af35\n0x53af37"]
    BB4["Block 4\n0x53af3c\n0x53af40"]
    BB5["Block 5\n0x53af42\n0x53af49"]
    BB6["Block 6\n0x53af4f\n0x53af6f"]
    BB7["Block 7\n0x53af75\n0x53afda"]
    BB8["Block 8\n0x53afe1\n0x53afe1"]
    BB9["Block 9\n0x53afdc\n0x53afdf"]
    BB10["Block 10\n0x53afe6\n0x53b034"]
    BB11["Block 11\n0x53b03b\n0x53b03b"]
    BB12["Block 12\n0x53b036\n0x53b039"]
    BB13["Block 13\n0x53b040\n0x53b070"]
    BB14["Block 14\n0x53b08b\n0x53b0a9"]
    BB15["Block 15\n0x53b072\n0x53b089"]
    BB16["Block 16\n0x53b0ad\n0x53b0b3"]
    BB17["Block 17\n0x53b0b9\n0x53b0bd"]
    BB18["Block 18\n0x53b0c3\n0x53b0c9"]
    BB19["Block 19\n0x53b0cf\n0x53b0de"]
    BB20["Block 20\n0x53b0e4\n0x53b10b"]
    BB21["Block 21\n0x53b10d\n0x53b117"]
    BB22["Block 22\n0x53b119\n0x53b159"]
    BB23["Block 23\n0x53b15b\n0x53b175"]
    BB24["Block 24\n0x53b177\n0x53b179"]
    BB25["Block 25\n0x53b17e\n0x53b187"]
    BB26["Block 26\n0x53b18e\n0x53b18e"]
    BB27["Block 27\n0x53b18e\n0x53b18e"]
    BB28["Block 28\n0x53b190\n0x53b19b"]
    BB29["Block 29\n0x53b1a0\n0x53b1a3"]
    BB30["Block 30\n0x53b1a5\n0x53b1a5"]
    BB31["Block 31\n0x53b1a6\n0x53b1aa"]
    BB32["Block 32\n0x53b1ac\n0x53b1b2"]
    BB33["Block 33\n0x53b1b8\n0x53b26f"]
    BB34["Block 34\n0x53b280\n0x53b28e"]
    BB35["Block 35\n0x53b290\n0x53b2a0"]
    BB36["Block 36\n0x53b2a2\n0x53b2a6"]
    BB37["Block 37\n0x53b2a8\n0x53b2af"]
    BB38["Block 38\n0x53b2b1\n0x53b2b5"]
    BB39["Block 39\n0x53b2b7\n0x53b2ba"]
    BB40["Block 40\n0x53b2bc\n0x53b2c0"]
    BB41["Block 41\n0x53b2c2\n0x53b2ca"]
    BB42["Block 42\n0x53b2cc\n0x53b2d1"]
    BB43["Block 43\n0x53b2d4\n0x53b2d9"]
    BB44["Block 44\n0x53b2db\n0x53b2df"]
    BB45["Block 45\n0x53b2e1\n0x53b2e9"]
    BB46["Block 46\n0x53b2eb\n0x53b2f0"]
    BB47["Block 47\n0x53b2f3\n0x53b2f8"]
    BB48["Block 48\n0x53b2fa\n0x53b2fe"]
    BB49["Block 49\n0x53b300\n0x53b308"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53af00 | 0x53af1d | 0 | 2 |
| 1 | 0x53af23 | 0x53af2a | 1 | 1 |
| 2 | 0x53af30 | 0x53af33 | 2 | 2 |
| 3 | 0x53af35 | 0x53af37 | 1 | 1 |
| 4 | 0x53af3c | 0x53af40 | 2 | 2 |
| 5 | 0x53af42 | 0x53af49 | 1 | 2 |
| 6 | 0x53af4f | 0x53af6f | 1 | 2 |
| 7 | 0x53af75 | 0x53afda | 1 | 2 |
| 8 | 0x53afe1 | 0x53afe1 | 1 | 1 |
| 9 | 0x53afdc | 0x53afdf | 1 | 1 |
| 10 | 0x53afe6 | 0x53b034 | 2 | 2 |
| 11 | 0x53b03b | 0x53b03b | 1 | 1 |
| 12 | 0x53b036 | 0x53b039 | 1 | 1 |
| 13 | 0x53b040 | 0x53b070 | 2 | 2 |
| 14 | 0x53b08b | 0x53b0a9 | 1 | 1 |
| 15 | 0x53b072 | 0x53b089 | 1 | 1 |
| 16 | 0x53b0ad | 0x53b0b3 | 2 | 2 |
| 17 | 0x53b0b9 | 0x53b0bd | 1 | 2 |
| 18 | 0x53b0c3 | 0x53b0c9 | 1 | 2 |
| 19 | 0x53b0cf | 0x53b0de | 1 | 2 |
| 20 | 0x53b0e4 | 0x53b10b | 1 | 2 |
| 21 | 0x53b10d | 0x53b117 | 1 | 2 |
| 22 | 0x53b119 | 0x53b159 | 1 | 1 |
| 23 | 0x53b15b | 0x53b175 | 2 | 2 |
| 24 | 0x53b177 | 0x53b179 | 1 | 1 |
| 25 | 0x53b17e | 0x53b187 | 9 | 1 |
| 26 | 0x53b18e | 0x53b18e | 2 | 2 |
| 27 | 0x53b18e | 0x53b18e | 1 | 1 |
| 28 | 0x53b190 | 0x53b19b | 1 | 1 |
| 29 | 0x53b1a0 | 0x53b1a3 | 2 | 2 |
| 30 | 0x53b1a5 | 0x53b1a5 | 1 | 1 |
| 31 | 0x53b1a6 | 0x53b1aa | 2 | 2 |
| 32 | 0x53b1ac | 0x53b1b2 | 1 | 2 |
| 33 | 0x53b1b8 | 0x53b26f | 1 | 1 |
| 34 | 0x53b280 | 0x53b28e | 2 | 1 |
| 35 | 0x53b290 | 0x53b2a0 | 2 | 2 |
| 36 | 0x53b2a2 | 0x53b2a6 | 1 | 2 |
| 37 | 0x53b2a8 | 0x53b2af | 1 | 2 |
| 38 | 0x53b2b1 | 0x53b2b5 | 1 | 1 |
| 39 | 0x53b2b7 | 0x53b2ba | 4 | 2 |
| 40 | 0x53b2bc | 0x53b2c0 | 1 | 2 |
| 41 | 0x53b2c2 | 0x53b2ca | 1 | 2 |
| 42 | 0x53b2cc | 0x53b2d1 | 1 | 1 |
| 43 | 0x53b2d4 | 0x53b2d9 | 4 | 2 |
| 44 | 0x53b2db | 0x53b2df | 1 | 2 |
| 45 | 0x53b2e1 | 0x53b2e9 | 1 | 2 |
| 46 | 0x53b2eb | 0x53b2f0 | 1 | 1 |
| 47 | 0x53b2f3 | 0x53b2f8 | 4 | 2 |
| 48 | 0x53b2fa | 0x53b2fe | 1 | 2 |
| 49 | 0x53b300 | 0x53b308 | 1 | 2 |
| 50 | 0x53b30a | 0x53b316 | 1 | 1 |
| 51 | 0x53b319 | 0x53b31e | 4 | 2 |
| 52 | 0x53b320 | 0x53b327 | 1 | 2 |
| 53 | 0x53b329 | 0x53b334 | 1 | 2 |
| 54 | 0x53b336 | 0x53b345 | 1 | 1 |
| 55 | 0x53b348 | 0x53b34d | 4 | 2 |
| 56 | 0x53b34f | 0x53b356 | 1 | 2 |
| 57 | 0x53b358 | 0x53b363 | 1 | 2 |
| 58 | 0x53b365 | 0x53b374 | 1 | 1 |
| 59 | 0x53b377 | 0x53b37c | 4 | 2 |
| 60 | 0x53b37e | 0x53b385 | 1 | 2 |
| 61 | 0x53b387 | 0x53b392 | 1 | 2 |
| 62 | 0x53b394 | 0x53b3a3 | 1 | 1 |
| 63 | 0x53b3a6 | 0x53b3ab | 4 | 2 |
| 64 | 0x53b3ad | 0x53b3b4 | 1 | 2 |
| 65 | 0x53b3b6 | 0x53b3c1 | 1 | 2 |
| 66 | 0x53b3c3 | 0x53b3cf | 1 | 1 |
| 67 | 0x53b3d2 | 0x53b3d7 | 4 | 2 |
| 68 | 0x53b3d9 | 0x53b3e0 | 1 | 2 |
| 69 | 0x53b3e2 | 0x53b3ed | 1 | 2 |
| 70 | 0x53b3ef | 0x53b3fb | 1 | 1 |
| 71 | 0x53b3fe | 0x53b403 | 4 | 2 |
| 72 | 0x53b405 | 0x53b40c | 1 | 2 |
| 73 | 0x53b40e | 0x53b419 | 1 | 2 |
| 74 | 0x53b41b | 0x53b427 | 1 | 1 |
| 75 | 0x53b42a | 0x53b436 | 4 | 2 |
| 76 | 0x53b43c | 0x53b469 | 1 | 1 |
| 77 | 0x53b470 | 0x53b479 | 2 | 2 |
| 78 | 0x53b47f | 0x53b483 | 1 | 2 |
| 79 | 0x53b489 | 0x53b4bb | 1 | 2 |
| 80 | 0x53b4bd | 0x53b537 | 1 | 1 |
| 81 | 0x53b53b | 0x53b542 | 4 | 2 |
| 82 | 0x53b548 | 0x53b557 | 1 | 2 |
| 83 | 0x53b55d | 0x53b55f | 1 | 2 |
| 84 | 0x53b565 | 0x53b582 | 1 | 2 |
| 85 | 0x53b584 | 0x53b58e | 1 | 1 |
| 86 | 0x53b594 | 0x53b69a | 2 | 2 |
| 87 | 0x53b6a0 | 0x53b6d7 | 1 | 2 |
| 88 | 0x53b6de | 0x53b6de | 1 | 1 |
| 89 | 0x53b6d9 | 0x53b6dc | 1 | 1 |
| 90 | 0x53b6e3 | 0x53baaa | 2 | 1 |
| 91 | 0x53bab0 | 0x53bab6 | 4 | 2 |
| 92 | 0x53babc | 0x53bac3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_d9` | local | 9 |
| `cVar3` | local | 1 |
| `fStack_18` | local | 48 |
| `fStack_24` | local | 48 |
| `fStack_6c` | local | 46 |
| `fStack_70` | local | 46 |
| `fStack_8c` | local | 46 |
| `fStack_94` | local | 46 |
| `fStack_9c` | local | 30 |
| `fStack_a0` | local | 30 |
| `fStack_a4` | local | 30 |
| `fStack_b0` | local | 46 |
| `fStack_b4` | local | 46 |
| `fStack_b8` | local | 46 |
| `fStack_c` | local | 48 |
| `fStack_c0` | local | 37 |
| `fStack_c4` | local | 37 |
| `fStack_c8` | local | 37 |
| `fStack_cc` | local | 45 |
| `fStack_d0` | local | 45 |
| `fStack_d4` | local | 45 |
| `fStack_d8` | local | 47 |
| `fStack_e0` | local | 38 |
| `fStack_e4` | local | 44 |
| `fStack_e8` | local | 51 |
| `fStack_ec` | local | 48 |
| `fStack_f0` | local | 48 |
| `fVar11` | local | 5 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar2` | local | 24 |
| `iStack_78` | local | 30 |
| `iStack_7c` | local | 30 |
| `iStack_80` | local | 30 |
| `iStack_84` | local | 30 |
| `iStack_88` | local | 30 |
| `iStack_98` | local | 30 |
| `iStack_a8` | local | 30 |
| `iStack_ac` | local | 30 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `iVar9` | local | 16 |
| `in_ECX` | local | 3 |
| `pbStack_bc` | local | 45 |
| `pbVar7` | local | 7 |
| `pcVar1` | local | 1 |
| `pcVar10` | local | 28 |
| `pcVar8` | local | 3 |
| `pfVar4` | local | 15 |
| `uStack_90` | local | 46 |
| `uVar14` | local | 17 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar17` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53a570, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x5696c0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x539f00, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| global_write | addr: (unique, 0x10000a9a, 4) |
| global_write | addr: (unique, 0x10000a9e, 4) |
| global_write | addr: (unique, 0x10000aa2, 4) |
| global_write | addr: (unique, 0x10000aa6, 4) |
| call_arg | callee: (ram, 0x823820, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053af00["FUN_0053af00"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0053af00
    FUN_0053a570_callee["FUN_0053a570"]
    FUN_0053af00 -->|"call"| FUN_0053a570_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0053af00 -->|"call"| FUN_00441c10_callee
    _rand_callee["_rand"]
    FUN_0053af00 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0053af00 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0053af00 -->|"call"| None_callee
    None_callee[""]
    FUN_0053af00 -->|"call"| None_callee
    FUN_005696c0_callee["FUN_005696c0"]
    FUN_0053af00 -->|"call"| FUN_005696c0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0053af00 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0053af00 -->|"call"| None_callee
    None_callee[""]
    FUN_0053af00 -->|"call"| None_callee
    _rand_callee["_rand"]
    FUN_0053af00 -->|"call"| _rand_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_0053af00 -->|"call"| FUN_0041bd90_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_0053af00 -->|"call"| FUN_00539f00_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0053af00 -->|"call"| FUN_004a9be0_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_0053af00 -->|"call"| FUN_004aa3d0_callee
    FUN_00823820_callee["FUN_00823820"]
    FUN_0053af00 -->|"call"| FUN_00823820_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0053af00 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` | `0x53af37` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x53af42` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53af75` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53af92` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x53afc4` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x53afd0` | No | No |  |
| `FUN_005696c0` | `—` | `0x5696c0` | `0x53b021` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x53b064` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x53b099` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x53b0a7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53b10d` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x53b130` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x53b154` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x53b16e` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x53b179` | No | No |  |
| `FUN_00823820` | `—` | `0x823820` | `0x53b4d1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b4d9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x53b594` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b617` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b630` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b649` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x53b683` | No | Yes | FUN_00401efa |
| `FUN_0059c910` | `—` | `0x59c910` | `0x53b707` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b7a5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b7be` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b7d7` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x53b7e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b843` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b865` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b887` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x53b893` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x53b8de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b95e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b977` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53b990` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x53b99c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ba55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ba77` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53ba99` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x53baa5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c00a` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
