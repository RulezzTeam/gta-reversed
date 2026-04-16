# Function: `FUN_006a7090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a7090` |
| **Signature** | `undefined FUN_006a7090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x6a7090\n0x6a70cd"]
    BB1["Block 1\n0x6a70d3\n0x6a70da"]
    BB2["Block 2\n0x6a70e0\n0x6a70e7"]
    BB3["Block 3\n0x6a75e2\n0x6a75f2"]
    BB4["Block 4\n0x6a75f4\n0x6a75f9"]
    BB5["Block 5\n0x6a70ed\n0x6a70f7"]
    BB6["Block 6\n0x6a70f9\n0x6a7102"]
    BB7["Block 7\n0x6a7104\n0x6a7107"]
    BB8["Block 8\n0x6a7109\n0x6a7109"]
    BB9["Block 9\n0x6a710e\n0x6a7117"]
    BB10["Block 10\n0x6a711d\n0x6a7120"]
    BB11["Block 11\n0x6a71cd\n0x6a71d5"]
    BB12["Block 12\n0x6a71d7\n0x6a71e5"]
    BB13["Block 13\n0x6a71eb\n0x6a71f1"]
    BB14["Block 14\n0x6a720b\n0x6a7215"]
    BB15["Block 15\n0x6a7217\n0x6a721b"]
    BB16["Block 16\n0x6a721d\n0x6a7221"]
    BB17["Block 17\n0x6a7223\n0x6a7227"]
    BB18["Block 18\n0x6a7229\n0x6a722d"]
    BB19["Block 19\n0x6a722f\n0x6a722f"]
    BB20["Block 20\n0x6a7231\n0x6a7238"]
    BB21["Block 21\n0x6a723a\n0x6a723c"]
    BB22["Block 22\n0x6a726f\n0x6a7290"]
    BB23["Block 23\n0x6a7292\n0x6a7292"]
    BB24["Block 24\n0x6a723e\n0x6a725f"]
    BB25["Block 25\n0x6a7261\n0x6a7261"]
    BB26["Block 26\n0x6a7267\n0x6a726d"]
    BB27["Block 27\n0x6a7298\n0x6a72b5"]
    BB28["Block 28\n0x6a743a\n0x6a7447"]
    BB29["Block 29\n0x6a72bb\n0x6a72e0"]
    BB30["Block 30\n0x6a72e2\n0x6a72eb"]
    BB31["Block 31\n0x6a7307\n0x6a7317"]
    BB32["Block 32\n0x6a72ed\n0x6a7305"]
    BB33["Block 33\n0x6a731f\n0x6a7326"]
    BB34["Block 34\n0x6a732c\n0x6a7331"]
    BB35["Block 35\n0x6a7338\n0x6a7338"]
    BB36["Block 36\n0x6a7333\n0x6a7336"]
    BB37["Block 37\n0x6a733b\n0x6a7351"]
    BB38["Block 38\n0x6a73a4\n0x6a73ee"]
    BB39["Block 39\n0x6a7353\n0x6a73a2"]
    BB40["Block 40\n0x6a73f3\n0x6a7438"]
    BB41["Block 41\n0x6a744d\n0x6a7455"]
    BB42["Block 42\n0x6a745b\n0x6a745d"]
    BB43["Block 43\n0x6a7463\n0x6a746b"]
    BB44["Block 44\n0x6a7471\n0x6a7475"]
    BB45["Block 45\n0x6a747b\n0x6a747f"]
    BB46["Block 46\n0x6a7485\n0x6a7489"]
    BB47["Block 47\n0x6a748f\n0x6a7493"]
    BB48["Block 48\n0x6a7499\n0x6a74ab"]
    BB49["Block 49\n0x6a74b1\n0x6a74f2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a7090 | 0x6a70cd | 0 | 2 |
| 1 | 0x6a70d3 | 0x6a70da | 1 | 2 |
| 2 | 0x6a70e0 | 0x6a70e7 | 1 | 2 |
| 3 | 0x6a75e2 | 0x6a75f2 | 3 | 2 |
| 4 | 0x6a75f4 | 0x6a75f9 | 1 | 1 |
| 5 | 0x6a70ed | 0x6a70f7 | 1 | 2 |
| 6 | 0x6a70f9 | 0x6a7102 | 1 | 2 |
| 7 | 0x6a7104 | 0x6a7107 | 1 | 2 |
| 8 | 0x6a7109 | 0x6a7109 | 1 | 1 |
| 9 | 0x6a710e | 0x6a7117 | 4 | 2 |
| 10 | 0x6a711d | 0x6a7120 | 1 | 2 |
| 11 | 0x6a71cd | 0x6a71d5 | 2 | 2 |
| 12 | 0x6a71d7 | 0x6a71e5 | 1 | 1 |
| 13 | 0x6a71eb | 0x6a71f1 | 2 | 2 |
| 14 | 0x6a720b | 0x6a7215 | 1 | 2 |
| 15 | 0x6a7217 | 0x6a721b | 1 | 2 |
| 16 | 0x6a721d | 0x6a7221 | 1 | 2 |
| 17 | 0x6a7223 | 0x6a7227 | 1 | 2 |
| 18 | 0x6a7229 | 0x6a722d | 1 | 2 |
| 19 | 0x6a722f | 0x6a722f | 5 | 1 |
| 20 | 0x6a7231 | 0x6a7238 | 2 | 2 |
| 21 | 0x6a723a | 0x6a723c | 1 | 2 |
| 22 | 0x6a726f | 0x6a7290 | 2 | 2 |
| 23 | 0x6a7292 | 0x6a7292 | 1 | 1 |
| 24 | 0x6a723e | 0x6a725f | 1 | 2 |
| 25 | 0x6a7261 | 0x6a7261 | 1 | 1 |
| 26 | 0x6a7267 | 0x6a726d | 2 | 1 |
| 27 | 0x6a7298 | 0x6a72b5 | 3 | 2 |
| 28 | 0x6a743a | 0x6a7447 | 1 | 1 |
| 29 | 0x6a72bb | 0x6a72e0 | 1 | 2 |
| 30 | 0x6a72e2 | 0x6a72eb | 1 | 2 |
| 31 | 0x6a7307 | 0x6a7317 | 1 | 1 |
| 32 | 0x6a72ed | 0x6a7305 | 1 | 1 |
| 33 | 0x6a731f | 0x6a7326 | 3 | 2 |
| 34 | 0x6a732c | 0x6a7331 | 1 | 2 |
| 35 | 0x6a7338 | 0x6a7338 | 1 | 1 |
| 36 | 0x6a7333 | 0x6a7336 | 1 | 1 |
| 37 | 0x6a733b | 0x6a7351 | 2 | 2 |
| 38 | 0x6a73a4 | 0x6a73ee | 1 | 1 |
| 39 | 0x6a7353 | 0x6a73a2 | 1 | 1 |
| 40 | 0x6a73f3 | 0x6a7438 | 2 | 1 |
| 41 | 0x6a744d | 0x6a7455 | 3 | 2 |
| 42 | 0x6a745b | 0x6a745d | 1 | 2 |
| 43 | 0x6a7463 | 0x6a746b | 1 | 2 |
| 44 | 0x6a7471 | 0x6a7475 | 1 | 2 |
| 45 | 0x6a747b | 0x6a747f | 1 | 2 |
| 46 | 0x6a7485 | 0x6a7489 | 1 | 2 |
| 47 | 0x6a748f | 0x6a7493 | 1 | 2 |
| 48 | 0x6a7499 | 0x6a74ab | 1 | 2 |
| 49 | 0x6a74b1 | 0x6a74f2 | 1 | 1 |
| 50 | 0x6a74f7 | 0x6a74ff | 2 | 2 |
| 51 | 0x6a7505 | 0x6a7516 | 1 | 2 |
| 52 | 0x6a751c | 0x6a7521 | 1 | 1 |
| 53 | 0x6a7126 | 0x6a7147 | 1 | 2 |
| 54 | 0x6a7149 | 0x6a7149 | 1 | 1 |
| 55 | 0x6a714f | 0x6a7166 | 2 | 2 |
| 56 | 0x6a71f3 | 0x6a7206 | 2 | 1 |
| 57 | 0x6a716c | 0x6a716e | 11 | 2 |
| 58 | 0x6a7174 | 0x6a719e | 2 | 2 |
| 59 | 0x6a71a4 | 0x6a71ac | 1 | 2 |
| 60 | 0x6a71b2 | 0x6a71b5 | 1 | 2 |
| 61 | 0x6a7526 | 0x6a7529 | 1 | 2 |
| 62 | 0x6a752b | 0x6a7533 | 1 | 1 |
| 63 | 0x6a71bb | 0x6a71c8 | 1 | 1 |
| 64 | 0x6a7538 | 0x6a7542 | 2 | 1 |
| 65 | 0x6a7548 | 0x6a7550 | 4 | 2 |
| 66 | 0x6a7552 | 0x6a7588 | 1 | 1 |
| 67 | 0x6a758d | 0x6a7595 | 3 | 2 |
| 68 | 0x6a7597 | 0x6a75e0 | 1 | 1 |
| 69 | 0x6a75ff | 0x6a7604 | 4 | 2 |
| 70 | 0x6a7606 | 0x6a7617 | 1 | 2 |
| 71 | 0x6a7619 | 0x6a7625 | 1 | 1 |
| 72 | 0x6a762b | 0x6a7643 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `bVar5` | local | 1 |
| `cVar6` | local | 1 |
| `fStack_2c` | local | 41 |
| `fStack_30` | local | 41 |
| `fStack_34` | local | 41 |
| `fStack_38` | local | 37 |
| `fStack_3c` | local | 39 |
| `fStack_40` | local | 41 |
| `fStack_50` | local | 41 |
| `fStack_54` | local | 42 |
| `fStack_58` | local | 42 |
| `fVar1` | local | 1 |
| `fVar10` | local | 10 |
| `fVar3` | local | 10 |
| `iVar7` | local | 6 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar12` | local | 3 |
| `pfVar8` | local | 5 |
| `puStack_8` | local | 40 |
| `pvStack_c` | local | 40 |
| `sVar2` | local | 2 |
| `uStack_10` | local | 43 |
| `uStack_18` | local | 43 |
| `uStack_1c` | local | 43 |
| `uStack_4` | local | 42 |
| `uVar11` | local | 3 |
| `uVar13` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c22c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6a6140, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x736a50, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4b10c0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b1170, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a7090["FUN_006a7090"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a7090
    FUN_006c22c0_callee["FUN_006c22c0"]
    FUN_006a7090 -->|"call"| FUN_006c22c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a7090 -->|"call"| FUN_00821b40_callee
    FUN_006a6140_callee["FUN_006a6140"]
    FUN_006a7090 -->|"call"| FUN_006a6140_callee
    None_callee[""]
    FUN_006a7090 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a7090 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a7090 -->|"call"| FUN_00821b40_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006a7090 -->|"call"| FUN_004ab290_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006a7090 -->|"call"| FUN_0041bd90_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006a7090 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c22c0` | `—` | `0x6c22c0` | `0x6a70b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a7138` | No | No |  |
| `FUN_006a6140` | `—` | `0x6a6140` | `0x6a71d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a7200` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a7250` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a7281` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6a72d9` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a735d` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a7370` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a7380` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a7393` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a73ae` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a73c1` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a73d1` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a73e4` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6a73fb` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6a7433` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a7447` | Yes | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6a74a0` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x6a74ea` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6a753d` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6a7552` | No | No |  |
| `FUN_004b10c0` | `—` | `0x4b10c0` | `0x6a755c` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x6a7570` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a7577` | No | No |  |
| `FUN_004b1170` | `—` | `0x4b1170` | `0x6a7588` | No | No |  |
| `FUN_004aa730` | `—` | `0x4aa730` | `0x6a75db` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6a75f4` | No | No |  |
| `FUN_006d1340` | `—` | `0x6d1340` | `0x6a762d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2bac` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
