# Function: `FUN_004fd290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fd290` |
| **Signature** | `undefined FUN_004fd290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x4fd290\n0x4fd2e2"]
    BB1["Block 1\n0x4fd2e4\n0x4fd2f7"]
    BB2["Block 2\n0x4fd2f9\n0x4fd8e5"]
    BB3["Block 3\n0x4fd312\n0x4fd325"]
    BB4["Block 4\n0x4fd344\n0x4fd363"]
    BB5["Block 5\n0x4fd380\n0x4fd380"]
    BB6["Block 6\n0x4fd365\n0x4fd374"]
    BB7["Block 7\n0x4fd376\n0x4fd37e"]
    BB8["Block 8\n0x4fd388\n0x4fd3c0"]
    BB9["Block 9\n0x4fd3c2\n0x4fd3c2"]
    BB10["Block 10\n0x4fd3c7\n0x4fd3cf"]
    BB11["Block 11\n0x4fd3d6\n0x4fd3d6"]
    BB12["Block 12\n0x4fd3d1\n0x4fd3d4"]
    BB13["Block 13\n0x4fd3d9\n0x4fd46b"]
    BB14["Block 14\n0x4fd46d\n0x4fd477"]
    BB15["Block 15\n0x4fd47b\n0x4fd48f"]
    BB16["Block 16\n0x4fd491\n0x4fd491"]
    BB17["Block 17\n0x4fd499\n0x4fd49d"]
    BB18["Block 18\n0x4fd49f\n0x4fd4a9"]
    BB19["Block 19\n0x4fd4ad\n0x4fd538"]
    BB20["Block 20\n0x4fd53a\n0x4fd53a"]
    BB21["Block 21\n0x4fd53f\n0x4fd547"]
    BB22["Block 22\n0x4fd54e\n0x4fd54e"]
    BB23["Block 23\n0x4fd549\n0x4fd54c"]
    BB24["Block 24\n0x4fd551\n0x4fd588"]
    BB25["Block 25\n0x4fd5e2\n0x4fd5ee"]
    BB26["Block 26\n0x4fd58a\n0x4fd599"]
    BB27["Block 27\n0x4fd5a5\n0x4fd5e0"]
    BB28["Block 28\n0x4fd5f1\n0x4fd5f7"]
    BB29["Block 29\n0x4fd59b\n0x4fd5a3"]
    BB30["Block 30\n0x4fd5fb\n0x4fd600"]
    BB31["Block 31\n0x4fd602\n0x4fd608"]
    BB32["Block 32\n0x4fd60f\n0x4fd61f"]
    BB33["Block 33\n0x4fd621\n0x4fd629"]
    BB34["Block 34\n0x4fd644\n0x4fd658"]
    BB35["Block 35\n0x4fd667\n0x4fd678"]
    BB36["Block 36\n0x4fd67a\n0x4fd68d"]
    BB37["Block 37\n0x4fd68f\n0x4fd6a0"]
    BB38["Block 38\n0x4fd6a2\n0x4fd6b6"]
    BB39["Block 39\n0x4fd6b8\n0x4fd6c9"]
    BB40["Block 40\n0x4fd62b\n0x4fd63f"]
    BB41["Block 41\n0x4fd6e2\n0x4fd6ee"]
    BB42["Block 42\n0x4fd6f4\n0x4fd6fc"]
    BB43["Block 43\n0x4fd73c\n0x4fd75a"]
    BB44["Block 44\n0x4fd75c\n0x4fd769"]
    BB45["Block 45\n0x4fd6fe\n0x4fd71b"]
    BB46["Block 46\n0x4fd71d\n0x4fd72b"]
    BB47["Block 47\n0x4fd778\n0x4fd782"]
    BB48["Block 48\n0x4fd788\n0x4fd7a9"]
    BB49["Block 49\n0x4fd7ab\n0x4fd7ab"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fd290 | 0x4fd2e2 | 0 | 2 |
| 1 | 0x4fd2e4 | 0x4fd2f7 | 1 | 2 |
| 2 | 0x4fd2f9 | 0x4fd8e5 | 2 | 0 |
| 3 | 0x4fd312 | 0x4fd325 | 1 | 2 |
| 4 | 0x4fd344 | 0x4fd363 | 1 | 2 |
| 5 | 0x4fd380 | 0x4fd380 | 1 | 1 |
| 6 | 0x4fd365 | 0x4fd374 | 1 | 2 |
| 7 | 0x4fd376 | 0x4fd37e | 1 | 1 |
| 8 | 0x4fd388 | 0x4fd3c0 | 3 | 2 |
| 9 | 0x4fd3c2 | 0x4fd3c2 | 1 | 1 |
| 10 | 0x4fd3c7 | 0x4fd3cf | 2 | 2 |
| 11 | 0x4fd3d6 | 0x4fd3d6 | 1 | 1 |
| 12 | 0x4fd3d1 | 0x4fd3d4 | 1 | 1 |
| 13 | 0x4fd3d9 | 0x4fd46b | 2 | 2 |
| 14 | 0x4fd46d | 0x4fd477 | 1 | 1 |
| 15 | 0x4fd47b | 0x4fd48f | 2 | 2 |
| 16 | 0x4fd491 | 0x4fd491 | 1 | 1 |
| 17 | 0x4fd499 | 0x4fd49d | 2 | 2 |
| 18 | 0x4fd49f | 0x4fd4a9 | 1 | 1 |
| 19 | 0x4fd4ad | 0x4fd538 | 2 | 2 |
| 20 | 0x4fd53a | 0x4fd53a | 1 | 1 |
| 21 | 0x4fd53f | 0x4fd547 | 2 | 2 |
| 22 | 0x4fd54e | 0x4fd54e | 1 | 1 |
| 23 | 0x4fd549 | 0x4fd54c | 1 | 1 |
| 24 | 0x4fd551 | 0x4fd588 | 2 | 2 |
| 25 | 0x4fd5e2 | 0x4fd5ee | 1 | 1 |
| 26 | 0x4fd58a | 0x4fd599 | 1 | 2 |
| 27 | 0x4fd5a5 | 0x4fd5e0 | 1 | 1 |
| 28 | 0x4fd5f1 | 0x4fd5f7 | 2 | 1 |
| 29 | 0x4fd59b | 0x4fd5a3 | 1 | 1 |
| 30 | 0x4fd5fb | 0x4fd600 | 2 | 2 |
| 31 | 0x4fd602 | 0x4fd608 | 1 | 1 |
| 32 | 0x4fd60f | 0x4fd61f | 2 | 2 |
| 33 | 0x4fd621 | 0x4fd629 | 1 | 2 |
| 34 | 0x4fd644 | 0x4fd658 | 2 | 2 |
| 35 | 0x4fd667 | 0x4fd678 | 1 | 2 |
| 36 | 0x4fd67a | 0x4fd68d | 1 | 1 |
| 37 | 0x4fd68f | 0x4fd6a0 | 1 | 2 |
| 38 | 0x4fd6a2 | 0x4fd6b6 | 1 | 1 |
| 39 | 0x4fd6b8 | 0x4fd6c9 | 1 | 2 |
| 40 | 0x4fd62b | 0x4fd63f | 1 | 1 |
| 41 | 0x4fd6e2 | 0x4fd6ee | 5 | 2 |
| 42 | 0x4fd6f4 | 0x4fd6fc | 1 | 2 |
| 43 | 0x4fd73c | 0x4fd75a | 1 | 2 |
| 44 | 0x4fd75c | 0x4fd769 | 1 | 1 |
| 45 | 0x4fd6fe | 0x4fd71b | 1 | 2 |
| 46 | 0x4fd71d | 0x4fd72b | 1 | 1 |
| 47 | 0x4fd778 | 0x4fd782 | 4 | 1 |
| 48 | 0x4fd788 | 0x4fd7a9 | 2 | 2 |
| 49 | 0x4fd7ab | 0x4fd7ab | 2 | 1 |
| 50 | 0x4fd7b3 | 0x4fd7ec | 2 | 2 |
| 51 | 0x4fd7ee | 0x4fd7f2 | 1 | 1 |
| 52 | 0x4fd7f8 | 0x4fd80d | 2 | 2 |
| 53 | 0x4fd828 | 0x4fd839 | 1 | 2 |
| 54 | 0x4fd80f | 0x4fd820 | 1 | 2 |
| 55 | 0x4fd83b | 0x4fd83b | 2 | 1 |
| 56 | 0x4fd83d | 0x4fd8b4 | 3 | 1 |
| 57 | 0x4fd327 | 0x4fd329 | 1 | 1 |
| 58 | 0x4fd330 | 0x4fd33d | 2 | 2 |
| 59 | 0x4fd8b9 | 0x4fd8e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar11` | local | 4 |
| `fStack_88` | local | 5 |
| `fStack_8c` | local | 3 |
| `fStack_90` | local | 8 |
| `fVar1` | local | 1 |
| `fVar15` | local | 2 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 5 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar22` | local | 8 |
| `fVar23` | local | 8 |
| `fVar24` | local | 11 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_4` | local | 32 |
| `iVar14` | local | 7 |
| `iVar8` | local | 1 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar12` | local | 6 |
| `pfVar13` | local | 7 |
| `puStack_8` | local | 32 |
| `pvStack_c` | local | 32 |
| `uVar10` | local | 1 |
| `uVar20` | local | 6 |
| `uVar21` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4f5080, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fd290["FUN_004fd290"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fd290
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fd290 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fd290 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fd290 -->|"call"| FUN_0059acd0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fd290 -->|"call"| FUN_004f55c0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fd290 -->|"call"| FUN_004d9d90_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004fd290 -->|"call"| FUN_004f5080_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004fd290 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004fd290 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fd290 -->|"call"| FUN_004d9e50_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004fd290 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004fd290 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004fd290 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fd2db` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fd2f0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fd308` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fd333` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fd394` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4fd3a3` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4fd3b1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4fd411` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd4ca` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd4fc` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd516` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd5be` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd5ce` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fd5e3` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4fd70b` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4fd74a` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4fd778` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fd85e` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fd878` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fd896` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fd8b4` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fd8c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d08` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
