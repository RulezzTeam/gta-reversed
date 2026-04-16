# Function: `FUN_00741367`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741367` |
| **Signature** | `undefined FUN_00741367(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 151

```mermaid
flowchart TD
    BB0["Block 0\n0x741367\n0x741385"]
    BB1["Block 1\n0x74138b\n0x74138e"]
    BB2["Block 2\n0x7415cf\n0x741610"]
    BB3["Block 3\n0x741612\n0x74161b"]
    BB4["Block 4\n0x741683\n0x741688"]
    BB5["Block 5\n0x74168a\n0x741698"]
    BB6["Block 6\n0x74169d\n0x7416b0"]
    BB7["Block 7\n0x74161d\n0x741635"]
    BB8["Block 8\n0x741637\n0x74163b"]
    BB9["Block 9\n0x74163d\n0x741641"]
    BB10["Block 10\n0x741643\n0x741647"]
    BB11["Block 11\n0x741649\n0x74164d"]
    BB12["Block 12\n0x74164f\n0x741653"]
    BB13["Block 13\n0x741655\n0x741659"]
    BB14["Block 14\n0x74165b\n0x74165f"]
    BB15["Block 15\n0x74189c\n0x741bee"]
    BB16["Block 16\n0x741665\n0x741681"]
    BB17["Block 17\n0x7416b3\n0x7416c0"]
    BB18["Block 18\n0x7416c6\n0x7416cf"]
    BB19["Block 19\n0x7417c7\n0x7417d0"]
    BB20["Block 20\n0x7418a3\n0x7418a8"]
    BB21["Block 21\n0x7418b2\n0x7418b5"]
    BB22["Block 22\n0x7418aa\n0x7418ad"]
    BB23["Block 23\n0x7417d6\n0x7417df"]
    BB24["Block 24\n0x7417e5\n0x74189a"]
    BB25["Block 25\n0x74189c\n0x741bee"]
    BB26["Block 26\n0x7416d5\n0x7416e2"]
    BB27["Block 27\n0x7416e8\n0x7416f4"]
    BB28["Block 28\n0x7416fa\n0x741702"]
    BB29["Block 29\n0x741708\n0x741714"]
    BB30["Block 30\n0x74171b\n0x74171b"]
    BB31["Block 31\n0x741716\n0x741719"]
    BB32["Block 32\n0x74171e\n0x741772"]
    BB33["Block 33\n0x741774\n0x74177a"]
    BB34["Block 34\n0x74177c\n0x741782"]
    BB35["Block 35\n0x741784\n0x7417b6"]
    BB36["Block 36\n0x7417bb\n0x7417c2"]
    BB37["Block 37\n0x7418c1\n0x7418d3"]
    BB38["Block 38\n0x741394\n0x7413a0"]
    BB39["Block 39\n0x7413a2\n0x7413b0"]
    BB40["Block 40\n0x7413b5\n0x7413bd"]
    BB41["Block 41\n0x7413bf\n0x7413bf"]
    BB42["Block 42\n0x7413c2\n0x7413fc"]
    BB43["Block 43\n0x7413fe\n0x741400"]
    BB44["Block 44\n0x741402\n0x741410"]
    BB45["Block 45\n0x741415\n0x741443"]
    BB46["Block 46\n0x741446\n0x741464"]
    BB47["Block 47\n0x741466\n0x741466"]
    BB48["Block 48\n0x741469\n0x74147a"]
    BB49["Block 49\n0x74147c\n0x74147e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB37
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 49 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741367 | 0x741385 | 0 | 2 |
| 1 | 0x74138b | 0x74138e | 1 | 2 |
| 2 | 0x7415cf | 0x741610 | 2 | 2 |
| 3 | 0x741612 | 0x74161b | 1 | 2 |
| 4 | 0x741683 | 0x741688 | 2 | 2 |
| 5 | 0x74168a | 0x741698 | 1 | 1 |
| 6 | 0x74169d | 0x7416b0 | 2 | 1 |
| 7 | 0x74161d | 0x741635 | 1 | 2 |
| 8 | 0x741637 | 0x74163b | 1 | 2 |
| 9 | 0x74163d | 0x741641 | 1 | 2 |
| 10 | 0x741643 | 0x741647 | 1 | 2 |
| 11 | 0x741649 | 0x74164d | 1 | 2 |
| 12 | 0x74164f | 0x741653 | 1 | 2 |
| 13 | 0x741655 | 0x741659 | 1 | 2 |
| 14 | 0x74165b | 0x74165f | 1 | 2 |
| 15 | 0x74189c | 0x741bee | 1 | 0 |
| 16 | 0x741665 | 0x741681 | 8 | 1 |
| 17 | 0x7416b3 | 0x7416c0 | 2 | 2 |
| 18 | 0x7416c6 | 0x7416cf | 1 | 2 |
| 19 | 0x7417c7 | 0x7417d0 | 1 | 2 |
| 20 | 0x7418a3 | 0x7418a8 | 1 | 2 |
| 21 | 0x7418b2 | 0x7418b5 | 1 | 1 |
| 22 | 0x7418aa | 0x7418ad | 1 | 1 |
| 23 | 0x7417d6 | 0x7417df | 1 | 2 |
| 24 | 0x7417e5 | 0x74189a | 3 | 2 |
| 25 | 0x74189c | 0x741bee | 1 | 0 |
| 26 | 0x7416d5 | 0x7416e2 | 1 | 2 |
| 27 | 0x7416e8 | 0x7416f4 | 1 | 2 |
| 28 | 0x7416fa | 0x741702 | 1 | 2 |
| 29 | 0x741708 | 0x741714 | 1 | 2 |
| 30 | 0x74171b | 0x74171b | 1 | 1 |
| 31 | 0x741716 | 0x741719 | 1 | 1 |
| 32 | 0x74171e | 0x741772 | 2 | 2 |
| 33 | 0x741774 | 0x74177a | 1 | 2 |
| 34 | 0x74177c | 0x741782 | 1 | 2 |
| 35 | 0x741784 | 0x7417b6 | 1 | 1 |
| 36 | 0x7417bb | 0x7417c2 | 6 | 1 |
| 37 | 0x7418c1 | 0x7418d3 | 5 | 1 |
| 38 | 0x741394 | 0x7413a0 | 1 | 2 |
| 39 | 0x7413a2 | 0x7413b0 | 1 | 1 |
| 40 | 0x7413b5 | 0x7413bd | 2 | 2 |
| 41 | 0x7413bf | 0x7413bf | 1 | 1 |
| 42 | 0x7413c2 | 0x7413fc | 2 | 2 |
| 43 | 0x7413fe | 0x741400 | 1 | 2 |
| 44 | 0x741402 | 0x741410 | 1 | 1 |
| 45 | 0x741415 | 0x741443 | 2 | 1 |
| 46 | 0x741446 | 0x741464 | 2 | 2 |
| 47 | 0x741466 | 0x741466 | 1 | 1 |
| 48 | 0x741469 | 0x74147a | 2 | 2 |
| 49 | 0x74147c | 0x74147e | 1 | 2 |
| 50 | 0x741480 | 0x74148e | 1 | 1 |
| 51 | 0x741493 | 0x7414cf | 2 | 1 |
| 52 | 0x7414d1 | 0x7414d6 | 2 | 2 |
| 53 | 0x7414d8 | 0x7414d8 | 1 | 1 |
| 54 | 0x7414db | 0x741511 | 2 | 2 |
| 55 | 0x741513 | 0x741521 | 1 | 1 |
| 56 | 0x741526 | 0x74154b | 2 | 2 |
| 57 | 0x74154d | 0x74155b | 1 | 1 |
| 58 | 0x741560 | 0x7415ca | 2 | 1 |
| 59 | 0x7418d7 | 0x7418ff | 2 | 2 |
| 60 | 0x741a1b | 0x741a1e | 1 | 2 |
| 61 | 0x741a20 | 0x741a22 | 1 | 2 |
| 62 | 0x741a82 | 0x741a87 | 1 | 2 |
| 63 | 0x741a8e | 0x741a8e | 1 | 1 |
| 64 | 0x741a89 | 0x741a8c | 1 | 1 |
| 65 | 0x741a24 | 0x741a2d | 1 | 2 |
| 66 | 0x741a2f | 0x741a4e | 2 | 1 |
| 67 | 0x741a91 | 0x741af9 | 3 | 1 |
| 68 | 0x741905 | 0x741908 | 1 | 2 |
| 69 | 0x74190a | 0x74190d | 1 | 2 |
| 70 | 0x741935 | 0x74193e | 2 | 2 |
| 71 | 0x741944 | 0x741949 | 1 | 2 |
| 72 | 0x74194b | 0x741959 | 1 | 1 |
| 73 | 0x74195e | 0x741966 | 2 | 2 |
| 74 | 0x741968 | 0x741968 | 1 | 1 |
| 75 | 0x74196b | 0x7419d8 | 2 | 2 |
| 76 | 0x7419da | 0x7419f6 | 1 | 1 |
| 77 | 0x741a51 | 0x741a51 | 2 | 1 |
| 78 | 0x741a52 | 0x741a58 | 2 | 1 |
| 79 | 0x7419f8 | 0x741a19 | 1 | 1 |
| 80 | 0x74190f | 0x741930 | 1 | 1 |
| 81 | 0x741a5b | 0x741a6a | 4 | 2 |
| 82 | 0x741afe | 0x741b00 | 1 | 2 |
| 83 | 0x741b02 | 0x741b0a | 1 | 2 |
| 84 | 0x741b0c | 0x741b1e | 1 | 1 |
| 85 | 0x741a70 | 0x741a7d | 1 | 1 |
| 86 | 0x741b1f | 0x741b26 | 2 | 1 |
| 87 | 0x741b2b | 0x741b2d | 3 | 2 |
| 88 | 0x741b4c | 0x741b55 | 1 | 2 |
| 89 | 0x741b5e | 0x741b62 | 1 | 1 |
| 90 | 0x741b57 | 0x741b5c | 1 | 1 |
| 91 | 0x741b2f | 0x741b34 | 1 | 2 |
| 92 | 0x741b41 | 0x741b4a | 1 | 1 |
| 93 | 0x741b36 | 0x741b3f | 1 | 1 |
| 94 | 0x741b65 | 0x741b71 | 4 | 2 |
| 95 | 0x741b73 | 0x741b76 | 1 | 2 |
| 96 | 0x741b7c | 0x741b7e | 2 | 1 |
| 97 | 0x741b78 | 0x741b7a | 1 | 1 |
| 98 | 0x741b80 | 0x741bee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 5 |
| `fStack_3c` | local | 46 |
| `fStack_40` | local | 46 |
| `fStack_44` | local | 46 |
| `fStack_48` | local | 35 |
| `fStack_4c` | local | 35 |
| `fStack_50` | local | 35 |
| `fStack_54` | local | 57 |
| `fStack_58` | local | 57 |
| `fStack_5c` | local | 57 |
| `fStack_60` | local | 44 |
| `fStack_64` | local | 44 |
| `fStack_68` | local | 44 |
| `fVar10` | local | 11 |
| `fVar12` | local | 6 |
| `fVar7` | local | 16 |
| `iVar4` | local | 4 |
| `iVar5` | local | 15 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 5 |
| `param_6` | param | 5 |
| `param_7` | param | 4 |
| `pfVar6` | local | 20 |
| `puVar13` | local | 2 |
| `puVar9` | local | 3 |
| `pvStack_4` | local | 54 |
| `sVar1` | local | 1 |
| `uVar11` | local | 11 |
| `uVar14` | local | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | int |
| parameter | param_6 | float * |
| parameter | param_5 | int |
| parameter | param_7 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x742bd0, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x73f910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x737c00, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00741367["FUN_00741367"]
    FUN_00403c19_caller["FUN_00403c19"]
    FUN_00403c19_caller --> FUN_00741367
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00741367 -->|"call"| FUN_005df8f0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00741367 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00741367 -->|"call"| FUN_0054f1b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00741367 -->|"call"| FUN_005df8f0_callee
    FUN_00742bd0_callee["FUN_00742bd0"]
    FUN_00741367 -->|"call"| FUN_00742bd0_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00741367 -->|"call"| FUN_00411990_callee
    FUN_0073f910_callee["FUN_0073f910"]
    FUN_00741367 -->|"call"| FUN_0073f910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c19` | `—` | `0x403c19` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x7413a4` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x7413b0` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x741404` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x741410` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x741482` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x74148e` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x741515` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x741521` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x74154f` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x74155b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x741614` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x74168c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x741698` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x7416c8` | No | No |  |
| `FUN_00742bd0` | `—` | `0x742bd0` | `0x7416ea` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x74170a` | No | No |  |
| `FUN_0073f910` | `—` | `0x73f910` | `0x74175a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x741821` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x741886` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x7418f5` | No | No |  |
| `FUN_00737c00` | `—` | `0x737c00` | `0x741928` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x74194d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x741959` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x7419ce` | No | No |  |
| `FUN_00737c00` | `—` | `0x737c00` | `0x741a11` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x741a53` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x741a74` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x741acd` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x741b10` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x741b26` | No | No |  |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x741ba8` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x741bba` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x741bc1` | No | No |  |
| `FUN_004ac720` | `—` | `0x4ac720` | `0x741bd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403c2b` | FUN_00403c19 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00741367 | — | READ | Yes | Yes |
