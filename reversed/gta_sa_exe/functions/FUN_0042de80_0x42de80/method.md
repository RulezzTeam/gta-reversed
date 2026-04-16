# Function: `FUN_0042de80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42de80` |
| **Signature** | `undefined FUN_0042de80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x42de80\n0x42de97"]
    BB1["Block 1\n0x42de99\n0x42dea2"]
    BB2["Block 2\n0x42dea5\n0x42deb7"]
    BB3["Block 3\n0x42ec82\n0x42ec86"]
    BB4["Block 4\n0x42debd\n0x42ded2"]
    BB5["Block 5\n0x42ec82\n0x42ec86"]
    BB6["Block 6\n0x42ded8\n0x42deee"]
    BB7["Block 7\n0x42ec82\n0x42ec86"]
    BB8["Block 8\n0x42def4\n0x42df42"]
    BB9["Block 9\n0x42df44\n0x42df4b"]
    BB10["Block 10\n0x42df8c\n0x42dfc9"]
    BB11["Block 11\n0x42df4d\n0x42df8a"]
    BB12["Block 12\n0x42dfcc\n0x42dfe1"]
    BB13["Block 13\n0x42dfe3\n0x42dfe5"]
    BB14["Block 14\n0x42dfe9\n0x42dff1"]
    BB15["Block 15\n0x42dff3\n0x42dff6"]
    BB16["Block 16\n0x42dffa\n0x42dffd"]
    BB17["Block 17\n0x42dfff\n0x42e001"]
    BB18["Block 18\n0x42e003\n0x42e006"]
    BB19["Block 19\n0x42e00a\n0x42e02d"]
    BB20["Block 20\n0x42e02f\n0x42e02f"]
    BB21["Block 21\n0x42e034\n0x42e049"]
    BB22["Block 22\n0x42e055\n0x42e05c"]
    BB23["Block 23\n0x42e070\n0x42e081"]
    BB24["Block 24\n0x42e083\n0x42e0b1"]
    BB25["Block 25\n0x42e0b7\n0x42e10d"]
    BB26["Block 26\n0x42e113\n0x42e11c"]
    BB27["Block 27\n0x42e11e\n0x42e124"]
    BB28["Block 28\n0x42e12a\n0x42e143"]
    BB29["Block 29\n0x42e145\n0x42e14e"]
    BB30["Block 30\n0x42e162\n0x42e168"]
    BB31["Block 31\n0x42e16a\n0x42e16a"]
    BB32["Block 32\n0x42e16f\n0x42e16f"]
    BB33["Block 33\n0x42e150\n0x42e156"]
    BB34["Block 34\n0x42e158\n0x42e158"]
    BB35["Block 35\n0x42e15d\n0x42e160"]
    BB36["Block 36\n0x42e172\n0x42e172"]
    BB37["Block 37\n0x42e174\n0x42e174"]
    BB38["Block 38\n0x42e179\n0x42e195"]
    BB39["Block 39\n0x42e197\n0x42e19f"]
    BB40["Block 40\n0x42e1a1\n0x42e1a7"]
    BB41["Block 41\n0x42e1ad\n0x42e1b3"]
    BB42["Block 42\n0x42e1b9\n0x42e1c8"]
    BB43["Block 43\n0x42e1d2\n0x42e1e0"]
    BB44["Block 44\n0x42e1e6\n0x42e1ed"]
    BB45["Block 45\n0x42e204\n0x42e21b"]
    BB46["Block 46\n0x42e21d\n0x42e249"]
    BB47["Block 47\n0x42e24f\n0x42e280"]
    BB48["Block 48\n0x42e286\n0x42e2a0"]
    BB49["Block 49\n0x42e2a2\n0x42e2ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB43
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB42
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB22
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42de80 | 0x42de97 | 0 | 2 |
| 1 | 0x42de99 | 0x42dea2 | 1 | 1 |
| 2 | 0x42dea5 | 0x42deb7 | 2 | 2 |
| 3 | 0x42ec82 | 0x42ec86 | 1 | 0 |
| 4 | 0x42debd | 0x42ded2 | 1 | 2 |
| 5 | 0x42ec82 | 0x42ec86 | 1 | 0 |
| 6 | 0x42ded8 | 0x42deee | 1 | 2 |
| 7 | 0x42ec82 | 0x42ec86 | 1 | 0 |
| 8 | 0x42def4 | 0x42df42 | 1 | 2 |
| 9 | 0x42df44 | 0x42df4b | 1 | 2 |
| 10 | 0x42df8c | 0x42dfc9 | 2 | 1 |
| 11 | 0x42df4d | 0x42df8a | 1 | 1 |
| 12 | 0x42dfcc | 0x42dfe1 | 2 | 2 |
| 13 | 0x42dfe3 | 0x42dfe5 | 1 | 1 |
| 14 | 0x42dfe9 | 0x42dff1 | 2 | 2 |
| 15 | 0x42dff3 | 0x42dff6 | 1 | 1 |
| 16 | 0x42dffa | 0x42dffd | 2 | 2 |
| 17 | 0x42dfff | 0x42e001 | 1 | 2 |
| 18 | 0x42e003 | 0x42e006 | 2 | 1 |
| 19 | 0x42e00a | 0x42e02d | 2 | 2 |
| 20 | 0x42e02f | 0x42e02f | 1 | 1 |
| 21 | 0x42e034 | 0x42e049 | 2 | 2 |
| 22 | 0x42e055 | 0x42e05c | 2 | 2 |
| 23 | 0x42e070 | 0x42e081 | 1 | 1 |
| 24 | 0x42e083 | 0x42e0b1 | 2 | 2 |
| 25 | 0x42e0b7 | 0x42e10d | 1 | 2 |
| 26 | 0x42e113 | 0x42e11c | 1 | 2 |
| 27 | 0x42e11e | 0x42e124 | 1 | 2 |
| 28 | 0x42e12a | 0x42e143 | 2 | 2 |
| 29 | 0x42e145 | 0x42e14e | 1 | 2 |
| 30 | 0x42e162 | 0x42e168 | 2 | 2 |
| 31 | 0x42e16a | 0x42e16a | 1 | 1 |
| 32 | 0x42e16f | 0x42e16f | 2 | 1 |
| 33 | 0x42e150 | 0x42e156 | 1 | 2 |
| 34 | 0x42e158 | 0x42e158 | 1 | 1 |
| 35 | 0x42e15d | 0x42e160 | 2 | 1 |
| 36 | 0x42e172 | 0x42e172 | 2 | 2 |
| 37 | 0x42e174 | 0x42e174 | 1 | 1 |
| 38 | 0x42e179 | 0x42e195 | 2 | 2 |
| 39 | 0x42e197 | 0x42e19f | 1 | 2 |
| 40 | 0x42e1a1 | 0x42e1a7 | 1 | 2 |
| 41 | 0x42e1ad | 0x42e1b3 | 1 | 2 |
| 42 | 0x42e1b9 | 0x42e1c8 | 6 | 2 |
| 43 | 0x42e1d2 | 0x42e1e0 | 2 | 2 |
| 44 | 0x42e1e6 | 0x42e1ed | 2 | 2 |
| 45 | 0x42e204 | 0x42e21b | 1 | 1 |
| 46 | 0x42e21d | 0x42e249 | 2 | 2 |
| 47 | 0x42e24f | 0x42e280 | 1 | 2 |
| 48 | 0x42e286 | 0x42e2a0 | 1 | 2 |
| 49 | 0x42e2a2 | 0x42e2ab | 1 | 2 |
| 50 | 0x42e2b3 | 0x42e2b3 | 2 | 1 |
| 51 | 0x42e2ad | 0x42e2b1 | 1 | 1 |
| 52 | 0x42e2b7 | 0x42e2c7 | 2 | 2 |
| 53 | 0x42e2c9 | 0x42e2d5 | 1 | 2 |
| 54 | 0x42e2d7 | 0x42e2d9 | 2 | 2 |
| 55 | 0x42e2db | 0x42e2f8 | 1 | 2 |
| 56 | 0x42e2fe | 0x42e317 | 1 | 2 |
| 57 | 0x42e321 | 0x42e330 | 5 | 2 |
| 58 | 0x42e336 | 0x42e342 | 2 | 2 |
| 59 | 0x42e350 | 0x42e357 | 2 | 2 |
| 60 | 0x42e36b | 0x42e37c | 1 | 1 |
| 61 | 0x42e37e | 0x42e3a6 | 2 | 2 |
| 62 | 0x42e3ac | 0x42e3dd | 1 | 2 |
| 63 | 0x42e3df | 0x42e3f9 | 1 | 2 |
| 64 | 0x42e3fb | 0x42e404 | 1 | 2 |
| 65 | 0x42e40c | 0x42e40c | 2 | 1 |
| 66 | 0x42e406 | 0x42e40a | 1 | 1 |
| 67 | 0x42e410 | 0x42e420 | 2 | 2 |
| 68 | 0x42e422 | 0x42e42e | 1 | 2 |
| 69 | 0x42e430 | 0x42e432 | 2 | 2 |
| 70 | 0x42e438 | 0x42e447 | 4 | 2 |
| 71 | 0x42e44d | 0x42e45e | 2 | 1 |
| 72 | 0x42e468 | 0x42e474 | 6 | 2 |
| 73 | 0x42e476 | 0x42e482 | 1 | 2 |
| 74 | 0x42e484 | 0x42e48f | 1 | 2 |
| 75 | 0x42e491 | 0x42e4bc | 1 | 1 |
| 76 | 0x42e4c3 | 0x42e4e8 | 4 | 2 |
| 77 | 0x42e55f | 0x42e588 | 1 | 1 |
| 78 | 0x42e4ea | 0x42e4eb | 1 | 2 |
| 79 | 0x42e52d | 0x42e55d | 1 | 1 |
| 80 | 0x42e58f | 0x42e59c | 2 | 1 |
| 81 | 0x42e4ed | 0x42e4f0 | 1 | 2 |
| 82 | 0x42e4f6 | 0x42e518 | 1 | 2 |
| 83 | 0x42e51e | 0x42e52b | 1 | 1 |
| 84 | 0x42e5a3 | 0x42e5d1 | 4 | 2 |
| 85 | 0x42e5d3 | 0x42e5da | 1 | 2 |
| 86 | 0x42e5dc | 0x42e5fc | 1 | 2 |
| 87 | 0x42e5fe | 0x42e600 | 1 | 1 |
| 88 | 0x42e605 | 0x42e66e | 4 | 2 |
| 89 | 0x42e670 | 0x42e670 | 1 | 2 |
| 90 | 0x42e672 | 0x42e67e | 1 | 2 |
| 91 | 0x42e680 | 0x42e69a | 2 | 2 |
| 92 | 0x42e69c | 0x42e6b9 | 1 | 1 |
| 93 | 0x42e6bb | 0x42e6d5 | 2 | 2 |
| 94 | 0x42e6f3 | 0x42e6f3 | 2 | 1 |
| 95 | 0x42e6d7 | 0x42e6f1 | 1 | 1 |
| 96 | 0x42e6f8 | 0x42e95a | 3 | 2 |
| 97 | 0x42e95c | 0x42e962 | 1 | 2 |
| 98 | 0x42e964 | 0x42e983 | 1 | 2 |
| 99 | 0x42e989 | 0x42e989 | 1 | 1 |
| 100 | 0x42e985 | 0x42e987 | 1 | 1 |
| 101 | 0x42e98b | 0x42e98b | 2 | 1 |
| 102 | 0x42e991 | 0x42e99d | 3 | 2 |
| 103 | 0x42e99f | 0x42e99f | 1 | 1 |
| 104 | 0x42e9a1 | 0x42e9a9 | 2 | 2 |
| 105 | 0x42e9b0 | 0x42e9b0 | 1 | 1 |
| 106 | 0x42e9b2 | 0x42e9c0 | 2 | 2 |
| 107 | 0x42e9cb | 0x42e9cd | 1 | 2 |
| 108 | 0x42e9cf | 0x42e9dc | 1 | 1 |
| 109 | 0x42e9c2 | 0x42e9c9 | 1 | 1 |
| 110 | 0x42e9e2 | 0x42e9eb | 3 | 2 |
| 111 | 0x42e9f1 | 0x42ec72 | 1 | 2 |
| 112 | 0x42ec74 | 0x42ec74 | 1 | 1 |
| 113 | 0x42ec79 | 0x42ec79 | 2 | 1 |
| 114 | 0x42ec82 | 0x42ec86 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_41` | local | 23 |
| `bVar12` | local | 3 |
| `bVar13` | local | 3 |
| `bVar2` | local | 13 |
| `bVar7` | local | 3 |
| `bVar8` | local | 9 |
| `cStack_42` | local | 9 |
| `cVar10` | local | 8 |
| `fStack_14` | local | 9 |
| `fStack_18` | local | 3 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 3 |
| `fStack_2c` | local | 25 |
| `fStack_30` | local | 20 |
| `fStack_34` | local | 20 |
| `fStack_8` | local | 8 |
| `fVar16` | local | 20 |
| `fVar18` | local | 3 |
| `fVar9` | local | 1 |
| `iStack_40` | local | 25 |
| `iVar11` | local | 35 |
| `iVar17` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_28` | local | 31 |
| `uStack_38` | local | 21 |
| `uStack_3c` | local | 20 |
| `uVar14` | local | 6 |
| `uVar15` | local | 7 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b11, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x421fe0, 8) |
| call_arg | callee: (ram, 0x421740, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x422090, 8) |
| call_arg | callee: (ram, 0x42dab0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41b980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0042de80["FUN_0042de80"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0042de80
    FUN_00432b10_caller["FUN_00432b10"]
    FUN_00432b10_caller --> FUN_0042de80
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_0042de80 -->|"call"| FUN_00821b11_callee
    FUN_00421fe0_callee["FUN_00421fe0"]
    FUN_0042de80 -->|"call"| FUN_00421fe0_callee
    thunk_FUN_015616e0_callee["thunk_FUN_015616e0"]
    FUN_0042de80 -->|"call"| thunk_FUN_015616e0_callee
    FUN_00422090_callee["FUN_00422090"]
    FUN_0042de80 -->|"call"| FUN_00422090_callee
    FUN_0042dab0_callee["FUN_0042dab0"]
    FUN_0042de80 -->|"call"| FUN_0042dab0_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_0042de80 -->|"call"| FUN_0041b980_callee
    FUN_0041b980_callee["FUN_0041b980"]
    FUN_0042de80 -->|"call"| FUN_0041b980_callee
    _rand_callee["_rand"]
    FUN_0042de80 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0042de80 -->|"call"| _rand_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_0042de80 -->|"call"| FUN_0044db00_callee
    FUN_0044db00_callee["FUN_0044db00"]
    FUN_0042de80 -->|"call"| FUN_0044db00_callee
    FUN_0043c710_callee["FUN_0043c710"]
    FUN_0042de80 -->|"call"| FUN_0043c710_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042de80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00432b10` | `—` | `0x432b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b11` | `—` | `0x821b11` | `0x42de9d` | No | No |  |
| `FUN_00421fe0` | `—` | `0x421fe0` | `0x42e023` | No | No |  |
| `thunk_FUN_015616e0` | `—` | `0x421740` | `0x42e039` | No | Yes | FUN_015616e0 |
| `FUN_00422090` | `—` | `0x422090` | `0x42e0c9` | No | No |  |
| `FUN_0042dab0` | `—` | `0x42dab0` | `0x42e18b` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x42e526` | No | No |  |
| `FUN_0041b980` | `—` | `0x41b980` | `0x42e600` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42e964` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42e973` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x42ea0d` | No | No |  |
| `FUN_0044db00` | `—` | `0x44db00` | `0x42ea49` | No | No |  |
| `FUN_0043c710` | `—` | `0x43c710` | `0x42ec4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42ec64` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x432c41` | FUN_00432b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430e63` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
