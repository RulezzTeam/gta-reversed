# Function: `FUN_00435830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x435830` |
| **Signature** | `undefined FUN_00435830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x435830\n0x43584b"]
    BB1["Block 1\n0x435851\n0x435899"]
    BB2["Block 2\n0x4358b3\n0x4358b5"]
    BB3["Block 3\n0x43589b\n0x4358b1"]
    BB4["Block 4\n0x4358bd\n0x4358d5"]
    BB5["Block 5\n0x4358db\n0x4358f1"]
    BB6["Block 6\n0x4364ff\n0x43652d"]
    BB7["Block 7\n0x436530\n0x436537"]
    BB8["Block 8\n0x4358f7\n0x4359b2"]
    BB9["Block 9\n0x4359b4\n0x4359b4"]
    BB10["Block 10\n0x4359b7\n0x4359c2"]
    BB11["Block 11\n0x4359c4\n0x4359c4"]
    BB12["Block 12\n0x4359c7\n0x435a1d"]
    BB13["Block 13\n0x435a1f\n0x435a2e"]
    BB14["Block 14\n0x435a30\n0x435a3f"]
    BB15["Block 15\n0x435a41\n0x435a58"]
    BB16["Block 16\n0x435a5a\n0x435a5d"]
    BB17["Block 17\n0x435a63\n0x435a71"]
    BB18["Block 18\n0x435a77\n0x435a7c"]
    BB19["Block 19\n0x435a7e\n0x435a7e"]
    BB20["Block 20\n0x435a81\n0x435b0c"]
    BB21["Block 21\n0x435b0e\n0x435b1d"]
    BB22["Block 22\n0x435b1f\n0x435b29"]
    BB23["Block 23\n0x435b2b\n0x435b31"]
    BB24["Block 24\n0x435b36\n0x435b3a"]
    BB25["Block 25\n0x435b3c\n0x435b83"]
    BB26["Block 26\n0x435b84\n0x435c1c"]
    BB27["Block 27\n0x435c20\n0x435c37"]
    BB28["Block 28\n0x435c39\n0x435c41"]
    BB29["Block 29\n0x435c43\n0x435c44"]
    BB30["Block 30\n0x435c46\n0x435c88"]
    BB31["Block 31\n0x435c8e\n0x435d09"]
    BB32["Block 32\n0x435d10\n0x435d19"]
    BB33["Block 33\n0x435d1b\n0x435d24"]
    BB34["Block 34\n0x435d63\n0x435d68"]
    BB35["Block 35\n0x435d26\n0x435d61"]
    BB36["Block 36\n0x435d6c\n0x435d7e"]
    BB37["Block 37\n0x435d80\n0x435d8d"]
    BB38["Block 38\n0x435d90\n0x435d99"]
    BB39["Block 39\n0x435d9b\n0x435dae"]
    BB40["Block 40\n0x435db2\n0x435e0f"]
    BB41["Block 41\n0x435e21\n0x435e21"]
    BB42["Block 42\n0x435e11\n0x435e18"]
    BB43["Block 43\n0x435e1a\n0x435e1f"]
    BB44["Block 44\n0x435e26\n0x435e41"]
    BB45["Block 45\n0x436058\n0x43605f"]
    BB46["Block 46\n0x436065\n0x4360e8"]
    BB47["Block 47\n0x4360eb\n0x4361d2"]
    BB48["Block 48\n0x435e47\n0x435e58"]
    BB49["Block 49\n0x435e60\n0x435e68"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB27
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"fallthrough"| BB49
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x435830 | 0x43584b | 0 | 2 |
| 1 | 0x435851 | 0x435899 | 1 | 2 |
| 2 | 0x4358b3 | 0x4358b5 | 1 | 1 |
| 3 | 0x43589b | 0x4358b1 | 1 | 1 |
| 4 | 0x4358bd | 0x4358d5 | 2 | 2 |
| 5 | 0x4358db | 0x4358f1 | 1 | 2 |
| 6 | 0x4364ff | 0x43652d | 2 | 1 |
| 7 | 0x436530 | 0x436537 | 2 | 0 |
| 8 | 0x4358f7 | 0x4359b2 | 1 | 2 |
| 9 | 0x4359b4 | 0x4359b4 | 1 | 1 |
| 10 | 0x4359b7 | 0x4359c2 | 2 | 2 |
| 11 | 0x4359c4 | 0x4359c4 | 1 | 1 |
| 12 | 0x4359c7 | 0x435a1d | 2 | 2 |
| 13 | 0x435a1f | 0x435a2e | 1 | 2 |
| 14 | 0x435a30 | 0x435a3f | 1 | 2 |
| 15 | 0x435a41 | 0x435a58 | 2 | 2 |
| 16 | 0x435a5a | 0x435a5d | 1 | 2 |
| 17 | 0x435a63 | 0x435a71 | 4 | 2 |
| 18 | 0x435a77 | 0x435a7c | 1 | 2 |
| 19 | 0x435a7e | 0x435a7e | 1 | 1 |
| 20 | 0x435a81 | 0x435b0c | 2 | 2 |
| 21 | 0x435b0e | 0x435b1d | 1 | 2 |
| 22 | 0x435b1f | 0x435b29 | 1 | 2 |
| 23 | 0x435b2b | 0x435b31 | 1 | 1 |
| 24 | 0x435b36 | 0x435b3a | 4 | 2 |
| 25 | 0x435b3c | 0x435b83 | 1 | 0 |
| 26 | 0x435b84 | 0x435c1c | 2 | 1 |
| 27 | 0x435c20 | 0x435c37 | 2 | 2 |
| 28 | 0x435c39 | 0x435c41 | 1 | 2 |
| 29 | 0x435c43 | 0x435c44 | 2 | 1 |
| 30 | 0x435c46 | 0x435c88 | 1 | 1 |
| 31 | 0x435c8e | 0x435d09 | 2 | 1 |
| 32 | 0x435d10 | 0x435d19 | 2 | 2 |
| 33 | 0x435d1b | 0x435d24 | 1 | 2 |
| 34 | 0x435d63 | 0x435d68 | 2 | 1 |
| 35 | 0x435d26 | 0x435d61 | 1 | 1 |
| 36 | 0x435d6c | 0x435d7e | 2 | 2 |
| 37 | 0x435d80 | 0x435d8d | 1 | 1 |
| 38 | 0x435d90 | 0x435d99 | 2 | 2 |
| 39 | 0x435d9b | 0x435dae | 1 | 1 |
| 40 | 0x435db2 | 0x435e0f | 2 | 2 |
| 41 | 0x435e21 | 0x435e21 | 1 | 1 |
| 42 | 0x435e11 | 0x435e18 | 1 | 2 |
| 43 | 0x435e1a | 0x435e1f | 1 | 1 |
| 44 | 0x435e26 | 0x435e41 | 2 | 2 |
| 45 | 0x436058 | 0x43605f | 1 | 2 |
| 46 | 0x436065 | 0x4360e8 | 1 | 1 |
| 47 | 0x4360eb | 0x4361d2 | 2 | 1 |
| 48 | 0x435e47 | 0x435e58 | 1 | 1 |
| 49 | 0x435e60 | 0x435e68 | 2 | 2 |
| 50 | 0x435e6a | 0x435ee0 | 1 | 1 |
| 51 | 0x435ee3 | 0x435eea | 2 | 2 |
| 52 | 0x435ef0 | 0x436053 | 1 | 1 |
| 53 | 0x4361d4 | 0x43622b | 2 | 2 |
| 54 | 0x436230 | 0x436241 | 2 | 2 |
| 55 | 0x436247 | 0x436252 | 2 | 2 |
| 56 | 0x436260 | 0x436271 | 2 | 2 |
| 57 | 0x436277 | 0x4362a3 | 2 | 2 |
| 58 | 0x436313 | 0x436326 | 1 | 2 |
| 59 | 0x436328 | 0x436332 | 1 | 1 |
| 60 | 0x4362a5 | 0x4362a7 | 1 | 1 |
| 61 | 0x4362b1 | 0x4362c4 | 3 | 2 |
| 62 | 0x4362c6 | 0x4362d1 | 1 | 1 |
| 63 | 0x4362d5 | 0x4362de | 2 | 2 |
| 64 | 0x4362e0 | 0x4362e8 | 1 | 1 |
| 65 | 0x4362ed | 0x436300 | 2 | 2 |
| 66 | 0x436302 | 0x436311 | 1 | 1 |
| 67 | 0x43633b | 0x436344 | 2 | 2 |
| 68 | 0x436346 | 0x436348 | 1 | 1 |
| 69 | 0x43634c | 0x43637d | 2 | 2 |
| 70 | 0x43637f | 0x43638e | 1 | 2 |
| 71 | 0x4363a8 | 0x4363b7 | 2 | 2 |
| 72 | 0x436488 | 0x4364a0 | 1 | 2 |
| 73 | 0x4364c1 | 0x4364d4 | 1 | 2 |
| 74 | 0x4364d6 | 0x4364d8 | 1 | 1 |
| 75 | 0x4364a2 | 0x4364b5 | 1 | 2 |
| 76 | 0x4364b7 | 0x4364bf | 1 | 1 |
| 77 | 0x4364de | 0x4364de | 4 | 1 |
| 78 | 0x4363bd | 0x4363c3 | 1 | 2 |
| 79 | 0x4363c5 | 0x4363d4 | 1 | 2 |
| 80 | 0x4363e8 | 0x4363fb | 2 | 2 |
| 81 | 0x436425 | 0x436438 | 1 | 2 |
| 82 | 0x43643a | 0x43643c | 1 | 1 |
| 83 | 0x436442 | 0x436449 | 2 | 1 |
| 84 | 0x4363fd | 0x436410 | 1 | 2 |
| 85 | 0x436412 | 0x436414 | 1 | 1 |
| 86 | 0x43641a | 0x436423 | 2 | 1 |
| 87 | 0x43644b | 0x436452 | 2 | 2 |
| 88 | 0x436458 | 0x436467 | 1 | 2 |
| 89 | 0x436469 | 0x43647a | 1 | 2 |
| 90 | 0x43647c | 0x436486 | 1 | 1 |
| 91 | 0x4363d6 | 0x4363e3 | 1 | 1 |
| 92 | 0x436390 | 0x4363a3 | 1 | 1 |
| 93 | 0x4364e0 | 0x4364fe | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_44` | local | 21 |
| `asStack_30` | local | 17 |
| `auStack_20` | local | 21 |
| `bVar3` | local | 1 |
| `bVar8` | local | 1 |
| `cVar12` | local | 6 |
| `fStack_48` | local | 44 |
| `fStack_4c` | local | 33 |
| `fStack_54` | local | 35 |
| `fStack_5c` | local | 34 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 11 |
| `fVar20` | local | 15 |
| `fVar21` | local | 6 |
| `fVar22` | local | 3 |
| `fVar9` | local | 9 |
| `iVar14` | local | 3 |
| `iVar17` | local | 16 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar13` | local | 4 |
| `psVar1` | local | 1 |
| `psVar16` | local | 6 |
| `puStack_50` | local | 36 |
| `puStack_58` | local | 36 |
| `puStack_60` | local | 42 |
| `puStack_64` | local | 38 |
| `puVar15` | local | 6 |
| `puVar19` | local | 3 |
| `sVar18` | local | 3 |
| `uVar4` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 * |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x422590, 8) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| call_arg | callee: (ram, 0x41b950, 8) |
| call_arg | callee: (ram, 0x420920, 8) |
| call_arg | callee: (ram, 0x41b950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x433280, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000acd, 4) |
| call_arg | callee: (ram, 0x41b950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x420980, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x451350, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x420980, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000b59, 4) |
| global_write | addr: (unique, 0x10000b61, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00435830["FUN_00435830"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00435830
    thunk_FUN_01567ad0_callee["thunk_FUN_01567ad0"]
    FUN_00435830 -->|"call"| thunk_FUN_01567ad0_callee
    FUN_004515d0_callee["FUN_004515d0"]
    FUN_00435830 -->|"call"| FUN_004515d0_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    FUN_00435830 -->|"call"| thunk_FUN_01562000_callee
    thunk_FUN_01565640_callee["thunk_FUN_01565640"]
    FUN_00435830 -->|"call"| thunk_FUN_01565640_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    FUN_00435830 -->|"call"| thunk_FUN_01562000_callee
    FUN_00433280_callee["FUN_00433280"]
    FUN_00435830 -->|"call"| FUN_00433280_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    FUN_00435830 -->|"call"| thunk_FUN_01562000_callee
    thunk_FUN_0156e7e0_callee["thunk_FUN_0156e7e0"]
    FUN_00435830 -->|"call"| thunk_FUN_0156e7e0_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_00435830 -->|"call"| FUN_00403d60_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_00435830 -->|"call"| FUN_00403d60_callee
    thunk_FUN_0156a180_callee["thunk_FUN_0156a180"]
    FUN_00435830 -->|"call"| thunk_FUN_0156a180_callee
    thunk_FUN_0156e7e0_callee["thunk_FUN_0156e7e0"]
    FUN_00435830 -->|"call"| thunk_FUN_0156e7e0_callee
    FUN_00428040_callee["FUN_00428040"]
    FUN_00435830 -->|"call"| FUN_00428040_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00435830 -->|"call"| FUN_0053cc70_callee
    FUN_00422760_callee["FUN_00422760"]
    FUN_00435830 -->|"call"| FUN_00422760_callee
    FUN_00422760_callee["FUN_00422760"]
    FUN_00435830 -->|"call"| FUN_00422760_callee
    FUN_00422620_callee["FUN_00422620"]
    FUN_00435830 -->|"call"| FUN_00422620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `—` | `0x422590` | `0x435841` | No | Yes | FUN_01567ad0 |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x435b03` | No | No |  |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x435b14` | No | Yes | FUN_01562000 |
| `thunk_FUN_01565640` | `—` | `0x420920` | `0x435b22` | No | Yes | FUN_01565640 |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x435b31` | No | Yes | FUN_01562000 |
| `FUN_00433280` | `—` | `0x433280` | `0x435b74` | No | No |  |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x435baf` | No | Yes | FUN_01562000 |
| `thunk_FUN_0156e7e0` | `—` | `0x420980` | `0x435c7b` | No | Yes | FUN_0156e7e0 |
| `FUN_00403d60` | `—` | `0x403d60` | `0x435c9c` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x435caf` | No | No |  |
| `thunk_FUN_0156a180` | `—` | `0x451350` | `0x435d3b` | No | Yes | FUN_0156a180 |
| `thunk_FUN_0156e7e0` | `—` | `0x420980` | `0x435d4b` | No | Yes | FUN_0156e7e0 |
| `FUN_00428040` | `—` | `0x428040` | `0x435e05` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x435e30` | No | No |  |
| `FUN_00422760` | `—` | `0x422760` | `0x435edb` | No | No |  |
| `FUN_00422760` | `—` | `0x422760` | `0x435f6e` | No | No |  |
| `FUN_00422620` | `—` | `0x422620` | `0x435f7e` | No | No |  |
| `FUN_00422760` | `—` | `0x422760` | `0x4360e3` | No | No |  |
| `FUN_00422620` | `—` | `0x422620` | `0x4360f6` | No | No |  |
| `FUN_00422760` | `—` | `0x422760` | `0x4361f6` | No | No |  |
| `FUN_004325c0` | `—` | `0x4325c0` | `0x436210` | No | No |  |
| `FUN_0049d420` | `—` | `0x49d420` | `0x4362f6` | No | No |  |
| `0x41c050` | `—` | `0x41c050` | `0x436303` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43750c` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
