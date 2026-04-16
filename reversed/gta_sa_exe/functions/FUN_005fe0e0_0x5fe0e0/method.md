# Function: `FUN_005fe0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fe0e0` |
| **Signature** | `undefined FUN_005fe0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x5fe0e0\n0x5fe127"]
    BB1["Block 1\n0x5fe129\n0x5fe12c"]
    BB2["Block 2\n0x5fe12e\n0x5fe138"]
    BB3["Block 3\n0x5fe13a\n0x5fe13a"]
    BB4["Block 4\n0x5fe13c\n0x5fe14a"]
    BB5["Block 5\n0x5fe14c\n0x5fe15a"]
    BB6["Block 6\n0x5fe15c\n0x5fe15f"]
    BB7["Block 7\n0x5fe161\n0x5fe164"]
    BB8["Block 8\n0x5fe166\n0x5fe175"]
    BB9["Block 9\n0x5fe177\n0x5fe179"]
    BB10["Block 10\n0x5fe17f\n0x5fe1b7"]
    BB11["Block 11\n0x5fe1be\n0x5fe1d2"]
    BB12["Block 12\n0x5fe1d4\n0x5fe1d7"]
    BB13["Block 13\n0x5fe1b9\n0x5fe1bc"]
    BB14["Block 14\n0x5fe1db\n0x5fe1e9"]
    BB15["Block 15\n0x5fe1eb\n0x5fe1f9"]
    BB16["Block 16\n0x5fe1fb\n0x5fe204"]
    BB17["Block 17\n0x5fe206\n0x5fe209"]
    BB18["Block 18\n0x5fe20b\n0x5fe219"]
    BB19["Block 19\n0x5fe21b\n0x5fe221"]
    BB20["Block 20\n0x5fe224\n0x5fe234"]
    BB21["Block 21\n0x5fe236\n0x5fe239"]
    BB22["Block 22\n0x5fe23d\n0x5fe24b"]
    BB23["Block 23\n0x5fe24d\n0x5fe25b"]
    BB24["Block 24\n0x5fe25d\n0x5fe26b"]
    BB25["Block 25\n0x5fe26d\n0x5fe272"]
    BB26["Block 26\n0x5fe275\n0x5fe285"]
    BB27["Block 27\n0x5fe287\n0x5fe28a"]
    BB28["Block 28\n0x5fe28e\n0x5fe290"]
    BB29["Block 29\n0x5fe296\n0x5fe29d"]
    BB30["Block 30\n0x5fe2a7\n0x5fe2a7"]
    BB31["Block 31\n0x5fe29f\n0x5fe2a5"]
    BB32["Block 32\n0x5fe2a9\n0x5fe351"]
    BB33["Block 33\n0x5fe356\n0x5fe364"]
    BB34["Block 34\n0x5fe366\n0x5fe374"]
    BB35["Block 35\n0x5fe382\n0x5fe3a9"]
    BB36["Block 36\n0x5fe3ab\n0x5fe3c7"]
    BB37["Block 37\n0x5fe3c9\n0x5fe3fa"]
    BB38["Block 38\n0x5fe3ff\n0x5fe468"]
    BB39["Block 39\n0x5fe47b\n0x5fe484"]
    BB40["Block 40\n0x5fe46a\n0x5fe479"]
    BB41["Block 41\n0x5fe488\n0x5fe4c9"]
    BB42["Block 42\n0x5fe4cb\n0x5fe4cd"]
    BB43["Block 43\n0x5fe4d3\n0x5fe513"]
    BB44["Block 44\n0x5fe515\n0x5fe51b"]
    BB45["Block 45\n0x5fe521\n0x5fe586"]
    BB46["Block 46\n0x5fe599\n0x5fe5a2"]
    BB47["Block 47\n0x5fe588\n0x5fe597"]
    BB48["Block 48\n0x5fe5a6\n0x5fe5e7"]
    BB49["Block 49\n0x5fe5e9\n0x5fe5eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fe0e0 | 0x5fe127 | 0 | 2 |
| 1 | 0x5fe129 | 0x5fe12c | 1 | 2 |
| 2 | 0x5fe12e | 0x5fe138 | 1 | 2 |
| 3 | 0x5fe13a | 0x5fe13a | 3 | 1 |
| 4 | 0x5fe13c | 0x5fe14a | 2 | 2 |
| 5 | 0x5fe14c | 0x5fe15a | 1 | 2 |
| 6 | 0x5fe15c | 0x5fe15f | 2 | 2 |
| 7 | 0x5fe161 | 0x5fe164 | 1 | 2 |
| 8 | 0x5fe166 | 0x5fe175 | 1 | 2 |
| 9 | 0x5fe177 | 0x5fe179 | 1 | 1 |
| 10 | 0x5fe17f | 0x5fe1b7 | 2 | 2 |
| 11 | 0x5fe1be | 0x5fe1d2 | 1 | 2 |
| 12 | 0x5fe1d4 | 0x5fe1d7 | 1 | 1 |
| 13 | 0x5fe1b9 | 0x5fe1bc | 1 | 1 |
| 14 | 0x5fe1db | 0x5fe1e9 | 6 | 2 |
| 15 | 0x5fe1eb | 0x5fe1f9 | 1 | 2 |
| 16 | 0x5fe1fb | 0x5fe204 | 2 | 2 |
| 17 | 0x5fe206 | 0x5fe209 | 1 | 2 |
| 18 | 0x5fe20b | 0x5fe219 | 1 | 2 |
| 19 | 0x5fe21b | 0x5fe221 | 1 | 1 |
| 20 | 0x5fe224 | 0x5fe234 | 2 | 2 |
| 21 | 0x5fe236 | 0x5fe239 | 1 | 1 |
| 22 | 0x5fe23d | 0x5fe24b | 5 | 2 |
| 23 | 0x5fe24d | 0x5fe25b | 1 | 2 |
| 24 | 0x5fe25d | 0x5fe26b | 2 | 2 |
| 25 | 0x5fe26d | 0x5fe272 | 1 | 1 |
| 26 | 0x5fe275 | 0x5fe285 | 2 | 2 |
| 27 | 0x5fe287 | 0x5fe28a | 1 | 1 |
| 28 | 0x5fe28e | 0x5fe290 | 3 | 2 |
| 29 | 0x5fe296 | 0x5fe29d | 1 | 2 |
| 30 | 0x5fe2a7 | 0x5fe2a7 | 1 | 1 |
| 31 | 0x5fe29f | 0x5fe2a5 | 1 | 1 |
| 32 | 0x5fe2a9 | 0x5fe351 | 2 | 1 |
| 33 | 0x5fe356 | 0x5fe364 | 1 | 2 |
| 34 | 0x5fe366 | 0x5fe374 | 1 | 2 |
| 35 | 0x5fe382 | 0x5fe3a9 | 2 | 2 |
| 36 | 0x5fe3ab | 0x5fe3c7 | 1 | 2 |
| 37 | 0x5fe3c9 | 0x5fe3fa | 1 | 1 |
| 38 | 0x5fe3ff | 0x5fe468 | 2 | 2 |
| 39 | 0x5fe47b | 0x5fe484 | 1 | 1 |
| 40 | 0x5fe46a | 0x5fe479 | 1 | 1 |
| 41 | 0x5fe488 | 0x5fe4c9 | 2 | 2 |
| 42 | 0x5fe4cb | 0x5fe4cd | 1 | 1 |
| 43 | 0x5fe4d3 | 0x5fe513 | 2 | 2 |
| 44 | 0x5fe515 | 0x5fe51b | 1 | 1 |
| 45 | 0x5fe521 | 0x5fe586 | 2 | 2 |
| 46 | 0x5fe599 | 0x5fe5a2 | 1 | 1 |
| 47 | 0x5fe588 | 0x5fe597 | 1 | 1 |
| 48 | 0x5fe5a6 | 0x5fe5e7 | 2 | 2 |
| 49 | 0x5fe5e9 | 0x5fe5eb | 1 | 1 |
| 50 | 0x5fe5f1 | 0x5fe631 | 2 | 2 |
| 51 | 0x5fe633 | 0x5fe639 | 1 | 1 |
| 52 | 0x5fe63f | 0x5fe67c | 2 | 2 |
| 53 | 0x5fe686 | 0x5fe686 | 1 | 1 |
| 54 | 0x5fe67e | 0x5fe684 | 1 | 1 |
| 55 | 0x5fe688 | 0x5fe76e | 2 | 1 |
| 56 | 0x5fe376 | 0x5fe37d | 1 | 1 |
| 57 | 0x5fe773 | 0x5fe781 | 3 | 2 |
| 58 | 0x5fe783 | 0x5fe791 | 1 | 2 |
| 59 | 0x5fe79f | 0x5fe892 | 2 | 1 |
| 60 | 0x5fe793 | 0x5fe79a | 1 | 1 |
| 61 | 0x5fe898 | 0x5fe8b9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `Var11` | local | 2 |
| `bVar4` | local | 3 |
| `fStack_1c` | local | 12 |
| `fStack_64` | local | 45 |
| `fStack_68` | local | 45 |
| `fStack_6c` | local | 45 |
| `fStack_a0` | local | 7 |
| `fStack_a4` | local | 7 |
| `fVar1` | local | 10 |
| `fVar10` | local | 1 |
| `fVar12` | local | 10 |
| `fVar2` | local | 14 |
| `iStack_4` | local | 46 |
| `iVar6` | local | 5 |
| `iVar8` | local | 16 |
| `iVar9` | local | 8 |
| `in_ECX` | local | 1 |
| `piVar7` | local | 1 |
| `puStack_8` | local | 53 |
| `pvStack_c` | local | 54 |
| `uStack_10` | local | 24 |
| `uStack_14` | local | 24 |
| `uStack_58` | local | 9 |
| `uStack_5c` | local | 9 |
| `uStack_a8` | local | 6 |
| `uVar3` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b1e0, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fe0e0["FUN_005fe0e0"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_005fe0e0
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005fe0e0 -->|"call"| FUN_00734a40_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_005fe0e0 -->|"call"| FUN_0059c050_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_005fe0e0 -->|"call"| FUN_0059af40_callee
    FUN_0059b1e0_callee["FUN_0059b1e0"]
    FUN_005fe0e0 -->|"call"| FUN_0059b1e0_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_005fe0e0 -->|"call"| FUN_0059b2c0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_005fe0e0 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_005fe0e0 -->|"call"| FUN_0059bbb0_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005fe0e0 -->|"call"| FUN_00532b00_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005fe0e0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005fe0e0 -->|"call"| FUN_0059acd0_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005fe0e0 -->|"call"| FUN_007c51a0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_005fe0e0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_005fe0e0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_005fe0e0 --->|"indirect"| None_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fe0e0 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fe0e0 -->|"call"| FUN_007eb7c0_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005fe0e0 -->|"call"| FUN_007c51a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5fe110` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5fe2af` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5fe2d6` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x5fe2e8` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x5fe2f5` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5fe303` | No | Yes | FUN_0156ff00 |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x5fe320` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5fe327` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5fe338` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5fe34c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe385` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x5fe3a2` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x5fe3b6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fe3bf` | Yes | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe3de` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe41c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe438` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fe443` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x5fe458` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe492` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe4ab` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe4e3` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe4fc` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe534` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe54d` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe555` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fe560` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x5fe576` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe5b0` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe5c9` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe601` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe61a` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe652` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe66b` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x5fe68e` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x5fe6bb` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x5fe6d3` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5fe6e1` | No | Yes | FUN_0156ff00 |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fe6e9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fe724` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x5fe742` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5fe749` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5fe75a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5fe76e` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe7a2` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fe7b8` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5fe7c9` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5fe7dc` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fe7e3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fe7ff` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe813` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fe81b` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fe82d` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5fe83e` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5fe851` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fe858` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fe863` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe87c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6653` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
