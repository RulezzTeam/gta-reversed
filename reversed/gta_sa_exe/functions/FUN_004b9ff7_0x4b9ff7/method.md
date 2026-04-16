# Function: `FUN_004b9ff7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9ff7` |
| **Signature** | `undefined FUN_004b9ff7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9ff7\n0x4ba034"]
    BB1["Block 1\n0x4ba0d7\n0x4ba0e1"]
    BB2["Block 2\n0x4ba205\n0x4ba20f"]
    BB3["Block 3\n0x4ba211\n0x4ba21b"]
    BB4["Block 4\n0x4ba221\n0x4ba27e"]
    BB5["Block 5\n0x4ba2c1\n0x4ba2c4"]
    BB6["Block 6\n0x4ba2c6\n0x4ba2c9"]
    BB7["Block 7\n0x4ba2cb\n0x4ba2e2"]
    BB8["Block 8\n0x4ba2e4\n0x4ba2f4"]
    BB9["Block 9\n0x4ba2f7\n0x4ba307"]
    BB10["Block 10\n0x4ba280\n0x4ba2bf"]
    BB11["Block 11\n0x4ba30b\n0x4ba33a"]
    BB12["Block 12\n0x4ba0e7\n0x4ba120"]
    BB13["Block 13\n0x4ba15f\n0x4ba162"]
    BB14["Block 14\n0x4ba17a\n0x4ba17d"]
    BB15["Block 15\n0x4ba198\n0x4ba1b8"]
    BB16["Block 16\n0x4ba17f\n0x4ba196"]
    BB17["Block 17\n0x4ba164\n0x4ba178"]
    BB18["Block 18\n0x4ba122\n0x4ba15d"]
    BB19["Block 19\n0x4ba1bf\n0x4ba200"]
    BB20["Block 20\n0x4ba342\n0x4ba360"]
    BB21["Block 21\n0x4ba03a\n0x4ba076"]
    BB22["Block 22\n0x4ba078\n0x4ba0b9"]
    BB23["Block 23\n0x4ba0be\n0x4ba0d2"]
    BB24["Block 24\n0x4ba364\n0x4ba374"]
    BB25["Block 25\n0x4ba37a\n0x4ba382"]
    BB26["Block 26\n0x4ba384\n0x4ba38a"]
    BB27["Block 27\n0x4ba38c\n0x4ba392"]
    BB28["Block 28\n0x4ba394\n0x4ba39a"]
    BB29["Block 29\n0x4ba3a0\n0x4ba3b9"]
    BB30["Block 30\n0x4ba765\n0x4ba770"]
    BB31["Block 31\n0x4ba772\n0x4ba772"]
    BB32["Block 32\n0x4ba3bf\n0x4ba3dd"]
    BB33["Block 33\n0x4ba4b4\n0x4ba4c5"]
    BB34["Block 34\n0x4ba557\n0x4ba559"]
    BB35["Block 35\n0x4ba55f\n0x4ba577"]
    BB36["Block 36\n0x4ba58a\n0x4ba58a"]
    BB37["Block 37\n0x4ba579\n0x4ba588"]
    BB38["Block 38\n0x4ba58c\n0x4ba5a6"]
    BB39["Block 39\n0x4ba5ac\n0x4ba5bb"]
    BB40["Block 40\n0x4ba5c1\n0x4ba5c5"]
    BB41["Block 41\n0x4ba67e\n0x4ba68a"]
    BB42["Block 42\n0x4ba68c\n0x4ba6a4"]
    BB43["Block 43\n0x4ba6af\n0x4ba6af"]
    BB44["Block 44\n0x4ba6a6\n0x4ba6ad"]
    BB45["Block 45\n0x4ba6b1\n0x4ba6e7"]
    BB46["Block 46\n0x4ba5cb\n0x4ba5d4"]
    BB47["Block 47\n0x4ba5da\n0x4ba5e3"]
    BB48["Block 48\n0x4ba5e9\n0x4ba5fb"]
    BB49["Block 49\n0x4ba601\n0x4ba619"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9ff7 | 0x4ba034 | 0 | 2 |
| 1 | 0x4ba0d7 | 0x4ba0e1 | 1 | 2 |
| 2 | 0x4ba205 | 0x4ba20f | 1 | 2 |
| 3 | 0x4ba211 | 0x4ba21b | 1 | 2 |
| 4 | 0x4ba221 | 0x4ba27e | 2 | 2 |
| 5 | 0x4ba2c1 | 0x4ba2c4 | 1 | 2 |
| 6 | 0x4ba2c6 | 0x4ba2c9 | 1 | 2 |
| 7 | 0x4ba2cb | 0x4ba2e2 | 1 | 1 |
| 8 | 0x4ba2e4 | 0x4ba2f4 | 1 | 1 |
| 9 | 0x4ba2f7 | 0x4ba307 | 2 | 1 |
| 10 | 0x4ba280 | 0x4ba2bf | 1 | 1 |
| 11 | 0x4ba30b | 0x4ba33a | 3 | 1 |
| 12 | 0x4ba0e7 | 0x4ba120 | 1 | 2 |
| 13 | 0x4ba15f | 0x4ba162 | 1 | 2 |
| 14 | 0x4ba17a | 0x4ba17d | 1 | 2 |
| 15 | 0x4ba198 | 0x4ba1b8 | 1 | 1 |
| 16 | 0x4ba17f | 0x4ba196 | 1 | 1 |
| 17 | 0x4ba164 | 0x4ba178 | 1 | 1 |
| 18 | 0x4ba122 | 0x4ba15d | 1 | 1 |
| 19 | 0x4ba1bf | 0x4ba200 | 4 | 1 |
| 20 | 0x4ba342 | 0x4ba360 | 2 | 1 |
| 21 | 0x4ba03a | 0x4ba076 | 1 | 2 |
| 22 | 0x4ba078 | 0x4ba0b9 | 1 | 1 |
| 23 | 0x4ba0be | 0x4ba0d2 | 2 | 1 |
| 24 | 0x4ba364 | 0x4ba374 | 3 | 2 |
| 25 | 0x4ba37a | 0x4ba382 | 1 | 2 |
| 26 | 0x4ba384 | 0x4ba38a | 1 | 2 |
| 27 | 0x4ba38c | 0x4ba392 | 1 | 2 |
| 28 | 0x4ba394 | 0x4ba39a | 1 | 2 |
| 29 | 0x4ba3a0 | 0x4ba3b9 | 4 | 2 |
| 30 | 0x4ba765 | 0x4ba770 | 1 | 2 |
| 31 | 0x4ba772 | 0x4ba772 | 1 | 1 |
| 32 | 0x4ba3bf | 0x4ba3dd | 1 | 2 |
| 33 | 0x4ba4b4 | 0x4ba4c5 | 1 | 2 |
| 34 | 0x4ba557 | 0x4ba559 | 1 | 2 |
| 35 | 0x4ba55f | 0x4ba577 | 1 | 2 |
| 36 | 0x4ba58a | 0x4ba58a | 1 | 1 |
| 37 | 0x4ba579 | 0x4ba588 | 1 | 1 |
| 38 | 0x4ba58c | 0x4ba5a6 | 2 | 2 |
| 39 | 0x4ba5ac | 0x4ba5bb | 1 | 2 |
| 40 | 0x4ba5c1 | 0x4ba5c5 | 1 | 2 |
| 41 | 0x4ba67e | 0x4ba68a | 2 | 2 |
| 42 | 0x4ba68c | 0x4ba6a4 | 1 | 2 |
| 43 | 0x4ba6af | 0x4ba6af | 1 | 1 |
| 44 | 0x4ba6a6 | 0x4ba6ad | 1 | 1 |
| 45 | 0x4ba6b1 | 0x4ba6e7 | 2 | 1 |
| 46 | 0x4ba5cb | 0x4ba5d4 | 1 | 2 |
| 47 | 0x4ba5da | 0x4ba5e3 | 1 | 2 |
| 48 | 0x4ba5e9 | 0x4ba5fb | 1 | 2 |
| 49 | 0x4ba601 | 0x4ba619 | 1 | 2 |
| 50 | 0x4ba626 | 0x4ba626 | 1 | 1 |
| 51 | 0x4ba61b | 0x4ba624 | 1 | 1 |
| 52 | 0x4ba628 | 0x4ba653 | 2 | 2 |
| 53 | 0x4ba667 | 0x4ba667 | 1 | 1 |
| 54 | 0x4ba655 | 0x4ba665 | 1 | 1 |
| 55 | 0x4ba669 | 0x4ba67c | 2 | 1 |
| 56 | 0x4ba6ec | 0x4ba6fb | 7 | 1 |
| 57 | 0x4ba4cb | 0x4ba4d1 | 1 | 2 |
| 58 | 0x4ba4d3 | 0x4ba4dc | 1 | 4 |
| 59 | 0x4ba4f1 | 0x4ba4f1 | 1 | 1 |
| 60 | 0x4ba4ea | 0x4ba4ef | 1 | 1 |
| 61 | 0x4ba4e3 | 0x4ba4e8 | 1 | 1 |
| 62 | 0x4ba4f6 | 0x4ba50e | 5 | 2 |
| 63 | 0x4ba530 | 0x4ba530 | 1 | 1 |
| 64 | 0x4ba510 | 0x4ba52e | 1 | 1 |
| 65 | 0x4ba532 | 0x4ba537 | 2 | 1 |
| 66 | 0x4ba3e3 | 0x4ba424 | 1 | 2 |
| 67 | 0x4ba45b | 0x4ba473 | 1 | 2 |
| 68 | 0x4ba475 | 0x4ba49e | 1 | 1 |
| 69 | 0x4ba426 | 0x4ba43e | 1 | 2 |
| 70 | 0x4ba4a3 | 0x4ba4af | 2 | 1 |
| 71 | 0x4ba440 | 0x4ba456 | 1 | 1 |
| 72 | 0x4ba701 | 0x4ba706 | 5 | 2 |
| 73 | 0x4ba70c | 0x4ba749 | 1 | 2 |
| 74 | 0x4ba74b | 0x4ba74b | 1 | 1 |
| 75 | 0x4ba752 | 0x4ba763 | 2 | 1 |
| 76 | 0x4ba53e | 0x4ba545 | 2 | 2 |
| 77 | 0x4ba54b | 0x4ba552 | 1 | 1 |
| 78 | 0x4ba776 | 0x4ba7a2 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 5 |
| `fStack_9c` | local | 70 |
| `fStack_a0` | local | 70 |
| `fStack_a4` | local | 70 |
| `fStack_ac` | local | 70 |
| `fStack_b0` | local | 70 |
| `fStack_b4` | local | 70 |
| `fStack_b8` | local | 69 |
| `fStack_bc` | local | 70 |
| `fStack_c0` | local | 72 |
| `fStack_c4` | local | 76 |
| `fStack_c8` | local | 73 |
| `fStack_e0` | local | 69 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_18` | local | 54 |
| `iVar6` | local | 28 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `pfStack_dc` | local | 76 |
| `pfStack_e4` | local | 69 |
| `pfVar9` | local | 8 |
| `puVar1` | local | 2 |
| `pvStack_20` | local | 69 |
| `pvStack_4` | local | 69 |
| `uVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4afc70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x4afcf0, 8) |
| call_arg | callee: (ram, 0x4b4aa0, 8) |
| call_arg | callee: (ram, 0x4afe70, 8) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x4b4ac0, 8) |
| call_arg | callee: (ram, 0x4aff60, 8) |
| call_arg | callee: (ram, 0x4b0020, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678c80, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9ff7["FUN_004b9ff7"]
    FUN_0040749c_caller["FUN_0040749c"]
    FUN_0040749c_caller --> FUN_004b9ff7
    FUN_004afc70_callee["FUN_004afc70"]
    FUN_004b9ff7 -->|"call"| FUN_004afc70_callee
    None_callee[""]
    FUN_004b9ff7 --->|"indirect"| None_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_004b9ff7 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_004b9ff7 -->|"call"| FUN_004b35a0_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_004b9ff7 -->|"call"| FUN_004ad3f0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_004b9ff7 -->|"call"| FUN_004b5ac0_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_004b9ff7 -->|"call"| FUN_004ad420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_004b9ff7 -->|"call"| FUN_004ad960_callee
    None_callee[""]
    FUN_004b9ff7 --->|"indirect"| None_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_004b9ff7 -->|"call"| FUN_0040fe90_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_004b9ff7 -->|"call"| FUN_004afcf0_callee
    None_callee[""]
    FUN_004b9ff7 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b9ff7 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_004b9ff7 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004b9ff7 -->|"call"| FUN_00821b40_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_004b9ff7 -->|"call"| FUN_0040fe90_callee
    FUN_004afcf0_callee["FUN_004afcf0"]
    FUN_004b9ff7 -->|"call"| FUN_004afcf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040749c` | `—` | `0x40749c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004afc70` | `—` | `0x4afc70` | `0x4ba017` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba02e` | Yes | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x4ba058` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x4ba06f` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x4ba08a` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x4ba0a8` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x4ba0b9` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x4ba0cd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba0db` | Yes | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x4ba1a3` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x4ba1f3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba209` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ba215` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4ba252` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4ba270` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x4ba2ef` | No | No |  |
| `FUN_004afcf0` | `—` | `0x4afcf0` | `0x4ba335` | No | No |  |
| `FUN_004b4aa0` | `—` | `0x4b4aa0` | `0x4ba347` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x4ba35b` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x4ba3a8` | No | No |  |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` | `0x4ba3b2` | No | No |  |
| `FUN_004aff60` | `—` | `0x4aff60` | `0x4ba3c4` | No | No |  |
| `FUN_004b0020` | `—` | `0x4b0020` | `0x4ba3ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba428` | No | No |  |
| `FUN_00678c80` | `—` | `0x678c80` | `0x4ba446` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba45d` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x4ba48e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba4f8` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x4ba529` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba561` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x4ba583` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4ba59a` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x4ba5b4` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4ba5cd` | No | No |  |
| `FUN_004ab650` | `—` | `0x4ab650` | `0x4ba5f4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba603` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4ba61d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4ba636` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4ba63d` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x4ba660` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4ba674` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x4ba683` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x4ba68e` | No | No |  |
| `FUN_004b8300` | `—` | `0x4b8300` | `0x4ba6a8` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x4ba6c1` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x4ba6d6` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x4ba6e7` | No | No |  |
| `FUN_004ad250` | `—` | `0x4ad250` | `0x4ba71e` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ba73d` | No | No |  |
| `FUN_004ad330` | `—` | `0x4ad330` | `0x4ba75e` | No | No |  |
| `FUN_004afe70` | `—` | `0x4afe70` | `0x4ba785` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4074b2` | FUN_0040749c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9ff7 | — | READ | Yes | Yes |
