# Function: `FUN_00461170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461170` |
| **Signature** | `undefined FUN_00461170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x461170\n0x4612ec"]
    BB1["Block 1\n0x4612ee\n0x4612f5"]
    BB2["Block 2\n0x4612f8\n0x461302"]
    BB3["Block 3\n0x46138d\n0x461390"]
    BB4["Block 4\n0x461392\n0x461395"]
    BB5["Block 5\n0x461397\n0x461399"]
    BB6["Block 6\n0x4613a0\n0x4613a9"]
    BB7["Block 7\n0x4613ab\n0x4613ba"]
    BB8["Block 8\n0x4613bc\n0x4613c0"]
    BB9["Block 9\n0x4613c2\n0x4613c6"]
    BB10["Block 10\n0x4613c8\n0x4618f9"]
    BB11["Block 11\n0x461308\n0x461326"]
    BB12["Block 12\n0x461378\n0x461381"]
    BB13["Block 13\n0x461347\n0x46135c"]
    BB14["Block 14\n0x461361\n0x461376"]
    BB15["Block 15\n0x461383\n0x46138b"]
    BB16["Block 16\n0x46132d\n0x461342"]
    BB17["Block 17\n0x4613e9\n0x461425"]
    BB18["Block 18\n0x46142b\n0x461439"]
    BB19["Block 19\n0x461442\n0x46144f"]
    BB20["Block 20\n0x461487\n0x4614ae"]
    BB21["Block 21\n0x461451\n0x461485"]
    BB22["Block 22\n0x4614b2\n0x4614db"]
    BB23["Block 23\n0x46155b\n0x461576"]
    BB24["Block 24\n0x461578\n0x461585"]
    BB25["Block 25\n0x4614e1\n0x4614e7"]
    BB26["Block 26\n0x4614e9\n0x4614f8"]
    BB27["Block 27\n0x4614fa\n0x461515"]
    BB28["Block 28\n0x461587\n0x461587"]
    BB29["Block 29\n0x461517\n0x46151f"]
    BB30["Block 30\n0x461589\n0x461590"]
    BB31["Block 31\n0x461521\n0x46153c"]
    BB32["Block 32\n0x461548\n0x461548"]
    BB33["Block 33\n0x46153e\n0x461546"]
    BB34["Block 34\n0x46154a\n0x461557"]
    BB35["Block 35\n0x461592\n0x461596"]
    BB36["Block 36\n0x46159b\n0x4615b9"]
    BB37["Block 37\n0x4615cc\n0x4615d2"]
    BB38["Block 38\n0x4615bb\n0x4615ca"]
    BB39["Block 39\n0x4615d5\n0x4615da"]
    BB40["Block 40\n0x461620\n0x461620"]
    BB41["Block 41\n0x4615dc\n0x46161e"]
    BB42["Block 42\n0x461627\n0x46162f"]
    BB43["Block 43\n0x461635\n0x461656"]
    BB44["Block 44\n0x4616b9\n0x4616b9"]
    BB45["Block 45\n0x461658\n0x4616b7"]
    BB46["Block 46\n0x4616bb\n0x4616d4"]
    BB47["Block 47\n0x4616db\n0x4616f3"]
    BB48["Block 48\n0x461707\n0x461707"]
    BB49["Block 49\n0x4616f5\n0x461705"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461170 | 0x4612ec | 0 | 2 |
| 1 | 0x4612ee | 0x4612f5 | 1 | 1 |
| 2 | 0x4612f8 | 0x461302 | 2 | 2 |
| 3 | 0x46138d | 0x461390 | 1 | 2 |
| 4 | 0x461392 | 0x461395 | 1 | 2 |
| 5 | 0x461397 | 0x461399 | 1 | 1 |
| 6 | 0x4613a0 | 0x4613a9 | 2 | 2 |
| 7 | 0x4613ab | 0x4613ba | 1 | 2 |
| 8 | 0x4613bc | 0x4613c0 | 2 | 2 |
| 9 | 0x4613c2 | 0x4613c6 | 1 | 2 |
| 10 | 0x4613c8 | 0x4618f9 | 1 | 0 |
| 11 | 0x461308 | 0x461326 | 1 | 5 |
| 12 | 0x461378 | 0x461381 | 1 | 1 |
| 13 | 0x461347 | 0x46135c | 1 | 1 |
| 14 | 0x461361 | 0x461376 | 1 | 1 |
| 15 | 0x461383 | 0x46138b | 1 | 1 |
| 16 | 0x46132d | 0x461342 | 1 | 1 |
| 17 | 0x4613e9 | 0x461425 | 9 | 2 |
| 18 | 0x46142b | 0x461439 | 1 | 1 |
| 19 | 0x461442 | 0x46144f | 2 | 2 |
| 20 | 0x461487 | 0x4614ae | 1 | 1 |
| 21 | 0x461451 | 0x461485 | 1 | 1 |
| 22 | 0x4614b2 | 0x4614db | 2 | 2 |
| 23 | 0x46155b | 0x461576 | 1 | 2 |
| 24 | 0x461578 | 0x461585 | 1 | 1 |
| 25 | 0x4614e1 | 0x4614e7 | 1 | 2 |
| 26 | 0x4614e9 | 0x4614f8 | 1 | 2 |
| 27 | 0x4614fa | 0x461515 | 1 | 2 |
| 28 | 0x461587 | 0x461587 | 2 | 1 |
| 29 | 0x461517 | 0x46151f | 1 | 1 |
| 30 | 0x461589 | 0x461590 | 3 | 1 |
| 31 | 0x461521 | 0x46153c | 2 | 2 |
| 32 | 0x461548 | 0x461548 | 1 | 1 |
| 33 | 0x46153e | 0x461546 | 1 | 1 |
| 34 | 0x46154a | 0x461557 | 2 | 2 |
| 35 | 0x461592 | 0x461596 | 2 | 1 |
| 36 | 0x46159b | 0x4615b9 | 2 | 2 |
| 37 | 0x4615cc | 0x4615d2 | 1 | 1 |
| 38 | 0x4615bb | 0x4615ca | 1 | 1 |
| 39 | 0x4615d5 | 0x4615da | 2 | 2 |
| 40 | 0x461620 | 0x461620 | 1 | 1 |
| 41 | 0x4615dc | 0x46161e | 1 | 1 |
| 42 | 0x461627 | 0x46162f | 2 | 2 |
| 43 | 0x461635 | 0x461656 | 1 | 2 |
| 44 | 0x4616b9 | 0x4616b9 | 1 | 1 |
| 45 | 0x461658 | 0x4616b7 | 1 | 1 |
| 46 | 0x4616bb | 0x4616d4 | 2 | 1 |
| 47 | 0x4616db | 0x4616f3 | 2 | 2 |
| 48 | 0x461707 | 0x461707 | 1 | 1 |
| 49 | 0x4616f5 | 0x461705 | 1 | 1 |
| 50 | 0x461709 | 0x46174c | 2 | 2 |
| 51 | 0x46174e | 0x461756 | 1 | 2 |
| 52 | 0x46175f | 0x46175f | 2 | 1 |
| 53 | 0x461758 | 0x46175d | 1 | 1 |
| 54 | 0x461764 | 0x461798 | 2 | 2 |
| 55 | 0x46179e | 0x4617cf | 1 | 2 |
| 56 | 0x4617e3 | 0x4617eb | 1 | 2 |
| 57 | 0x4617ed | 0x4617f0 | 1 | 2 |
| 58 | 0x4617d1 | 0x4617d4 | 1 | 2 |
| 59 | 0x4617f2 | 0x4617f2 | 3 | 1 |
| 60 | 0x4617d6 | 0x4617d9 | 1 | 2 |
| 61 | 0x4617db | 0x4617e1 | 1 | 1 |
| 62 | 0x4617f8 | 0x4617fa | 4 | 2 |
| 63 | 0x4617fc | 0x46181a | 1 | 1 |
| 64 | 0x46181f | 0x46183f | 3 | 2 |
| 65 | 0x46185c | 0x46185c | 1 | 1 |
| 66 | 0x461841 | 0x46185a | 1 | 1 |
| 67 | 0x46185e | 0x4618c3 | 2 | 2 |
| 68 | 0x4618cc | 0x4618f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_114` | local | 57 |
| `bVar2` | local | 7 |
| `fStack_118` | local | 58 |
| `fStack_11c` | local | 58 |
| `fStack_120` | local | 58 |
| `fStack_124` | local | 58 |
| `fStack_128` | local | 58 |
| `fStack_12c` | local | 58 |
| `fStack_130` | local | 57 |
| `fStack_134` | local | 57 |
| `fStack_138` | local | 57 |
| `fVar1` | local | 2 |
| `iStack_14c` | local | 3 |
| `iStack_158` | local | 7 |
| `iStack_15c` | local | 8 |
| `iVar11` | local | 1 |
| `iVar3` | local | 9 |
| `iVar5` | local | 12 |
| `iVar8` | local | 1 |
| `iVar9` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar10` | local | 3 |
| `puStack_13c` | local | 60 |
| `puStack_8` | local | 57 |
| `puVar12` | local | 3 |
| `puVar4` | local | 5 |
| `pvStack_c` | local | 57 |
| `uStack_10` | local | 57 |
| `uStack_14` | local | 57 |
| `uStack_140` | local | 57 |
| `uStack_144` | local | 57 |
| `uStack_148` | local | 57 |
| `uStack_4` | local | 52 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar17` | local | 2 |
| `uVar6` | local | 8 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5de5a0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x407c50, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddc60, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddc60, 8) |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x5ddb70, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00461170["FUN_00461170"]
    FUN_0042cd10_caller["FUN_0042cd10"]
    FUN_0042cd10_caller --> FUN_00461170
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00461170 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00461170 -->|"call"| FUN_0056e0d0_callee
    FUN_005de5a0_callee["FUN_005de5a0"]
    FUN_00461170 -->|"call"| FUN_005de5a0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00461170 -->|"call"| FUN_0059acd0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00461170 -->|"call"| FUN_00535300_callee
    FUN_00407c50_callee["FUN_00407c50"]
    FUN_00461170 -->|"call"| FUN_00407c50_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00461170 -->|"call"| FUN_0059c890_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00461170 -->|"call"| FUN_005e4720_callee
    FUN_005ddc60_callee["FUN_005ddc60"]
    FUN_00461170 -->|"call"| FUN_005ddc60_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00461170 -->|"call"| FUN_005e4720_callee
    FUN_005ddc60_callee["FUN_005ddc60"]
    FUN_00461170 -->|"call"| FUN_005ddc60_callee
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_00461170 -->|"call"| FUN_005e4720_callee
    FUN_005ddb70_callee["FUN_005ddb70"]
    FUN_00461170 -->|"call"| FUN_005ddb70_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_00461170 -->|"call"| FUN_005e6280_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_00461170 -->|"call"| FUN_00616920_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_00461170 -->|"call"| FUN_0059b120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00461170 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042cd10` | `—` | `0x42cd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4612e2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4612f0` | No | No |  |
| `FUN_005de5a0` | `—` | `0x5de5a0` | `0x4613ac` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4613d6` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x4613eb` | No | No |  |
| `FUN_00407c50` | `—` | `0x407c50` | `0x4613f8` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x4614b5` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x4614ff` | No | No |  |
| `FUN_005ddc60` | `—` | `0x5ddc60` | `0x46151a` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x461526` | No | No |  |
| `FUN_005ddc60` | `—` | `0x5ddc60` | `0x461541` | No | No |  |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x461560` | No | No |  |
| `FUN_005ddb70` | `—` | `0x5ddb70` | `0x461580` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x461596` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x4615a0` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x4615f8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46163e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x461658` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x46167e` | No | No |  |
| `FUN_0066f450` | `—` | `0x66f450` | `0x461688` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x4616cf` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4616dd` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x461700` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x46171d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x461775` | No | No |  |
| `FUN_00732b00` | `—` | `0x732b00` | `0x461786` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x46179e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4617bc` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x461804` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x46180c` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x46181a` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x461820` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x461827` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x46184a` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x461855` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x461870` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x46188f` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x4618a2` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4618da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42ce07` | FUN_0042cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
