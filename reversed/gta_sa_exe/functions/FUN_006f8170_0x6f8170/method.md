# Function: `FUN_006f8170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8170` |
| **Signature** | `undefined FUN_006f8170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8170\n0x6f81a0"]
    BB1["Block 1\n0x6f867c\n0x6f8691"]
    BB2["Block 2\n0x6f81a6\n0x6f81b4"]
    BB3["Block 3\n0x6f81b6\n0x6f81c2"]
    BB4["Block 4\n0x6f81c4\n0x6f81d0"]
    BB5["Block 5\n0x6f81d2\n0x6f81d5"]
    BB6["Block 6\n0x6f867c\n0x6f8691"]
    BB7["Block 7\n0x6f81db\n0x6f81fd"]
    BB8["Block 8\n0x6f867c\n0x6f8691"]
    BB9["Block 9\n0x6f8203\n0x6f8215"]
    BB10["Block 10\n0x6f821b\n0x6f822c"]
    BB11["Block 11\n0x6f822e\n0x6f8234"]
    BB12["Block 12\n0x6f867c\n0x6f8691"]
    BB13["Block 13\n0x6f823a\n0x6f823c"]
    BB14["Block 14\n0x6f823e\n0x6f8244"]
    BB15["Block 15\n0x6f867c\n0x6f8691"]
    BB16["Block 16\n0x6f824a\n0x6f825e"]
    BB17["Block 17\n0x6f867c\n0x6f8691"]
    BB18["Block 18\n0x6f8264\n0x6f8268"]
    BB19["Block 19\n0x6f826a\n0x6f826b"]
    BB20["Block 20\n0x6f8270\n0x6f827c"]
    BB21["Block 21\n0x6f827e\n0x6f8284"]
    BB22["Block 22\n0x6f8286\n0x6f828c"]
    BB23["Block 23\n0x6f828e\n0x6f8294"]
    BB24["Block 24\n0x6f8297\n0x6f8297"]
    BB25["Block 25\n0x6f829d\n0x6f82a5"]
    BB26["Block 26\n0x6f82a7\n0x6f82a7"]
    BB27["Block 27\n0x6f82aa\n0x6f82e3"]
    BB28["Block 28\n0x6f867c\n0x6f8691"]
    BB29["Block 29\n0x6f82e9\n0x6f82f1"]
    BB30["Block 30\n0x6f82f7\n0x6f830e"]
    BB31["Block 31\n0x6f8314\n0x6f8318"]
    BB32["Block 32\n0x6f831e\n0x6f8325"]
    BB33["Block 33\n0x6f832b\n0x6f8336"]
    BB34["Block 34\n0x6f833c\n0x6f8344"]
    BB35["Block 35\n0x6f834a\n0x6f8351"]
    BB36["Block 36\n0x6f8357\n0x6f8360"]
    BB37["Block 37\n0x6f8366\n0x6f8370"]
    BB38["Block 38\n0x6f8376\n0x6f837f"]
    BB39["Block 39\n0x6f8385\n0x6f8388"]
    BB40["Block 40\n0x6f838e\n0x6f8391"]
    BB41["Block 41\n0x6f8397\n0x6f83a9"]
    BB42["Block 42\n0x6f83af\n0x6f83b7"]
    BB43["Block 43\n0x6f83b9\n0x6f83b9"]
    BB44["Block 44\n0x6f83bc\n0x6f83c4"]
    BB45["Block 45\n0x6f83c6\n0x6f83c6"]
    BB46["Block 46\n0x6f83c9\n0x6f840c"]
    BB47["Block 47\n0x6f840e\n0x6f8413"]
    BB48["Block 48\n0x6f8415\n0x6f8415"]
    BB49["Block 49\n0x6f8418\n0x6f842c"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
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
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8170 | 0x6f81a0 | 0 | 2 |
| 1 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 2 | 0x6f81a6 | 0x6f81b4 | 1 | 2 |
| 3 | 0x6f81b6 | 0x6f81c2 | 1 | 2 |
| 4 | 0x6f81c4 | 0x6f81d0 | 1 | 2 |
| 5 | 0x6f81d2 | 0x6f81d5 | 2 | 2 |
| 6 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 7 | 0x6f81db | 0x6f81fd | 3 | 2 |
| 8 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 9 | 0x6f8203 | 0x6f8215 | 1 | 2 |
| 10 | 0x6f821b | 0x6f822c | 1 | 2 |
| 11 | 0x6f822e | 0x6f8234 | 1 | 2 |
| 12 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 13 | 0x6f823a | 0x6f823c | 2 | 2 |
| 14 | 0x6f823e | 0x6f8244 | 1 | 2 |
| 15 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 16 | 0x6f824a | 0x6f825e | 2 | 2 |
| 17 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 18 | 0x6f8264 | 0x6f8268 | 1 | 2 |
| 19 | 0x6f826a | 0x6f826b | 1 | 1 |
| 20 | 0x6f8270 | 0x6f827c | 2 | 2 |
| 21 | 0x6f827e | 0x6f8284 | 1 | 2 |
| 22 | 0x6f8286 | 0x6f828c | 1 | 2 |
| 23 | 0x6f828e | 0x6f8294 | 1 | 1 |
| 24 | 0x6f8297 | 0x6f8297 | 4 | 1 |
| 25 | 0x6f829d | 0x6f82a5 | 2 | 2 |
| 26 | 0x6f82a7 | 0x6f82a7 | 1 | 1 |
| 27 | 0x6f82aa | 0x6f82e3 | 2 | 2 |
| 28 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 29 | 0x6f82e9 | 0x6f82f1 | 1 | 1 |
| 30 | 0x6f82f7 | 0x6f830e | 2 | 2 |
| 31 | 0x6f8314 | 0x6f8318 | 1 | 2 |
| 32 | 0x6f831e | 0x6f8325 | 1 | 2 |
| 33 | 0x6f832b | 0x6f8336 | 1 | 2 |
| 34 | 0x6f833c | 0x6f8344 | 1 | 2 |
| 35 | 0x6f834a | 0x6f8351 | 1 | 2 |
| 36 | 0x6f8357 | 0x6f8360 | 1 | 2 |
| 37 | 0x6f8366 | 0x6f8370 | 1 | 2 |
| 38 | 0x6f8376 | 0x6f837f | 1 | 2 |
| 39 | 0x6f8385 | 0x6f8388 | 1 | 2 |
| 40 | 0x6f838e | 0x6f8391 | 1 | 2 |
| 41 | 0x6f8397 | 0x6f83a9 | 1 | 2 |
| 42 | 0x6f83af | 0x6f83b7 | 1 | 2 |
| 43 | 0x6f83b9 | 0x6f83b9 | 1 | 1 |
| 44 | 0x6f83bc | 0x6f83c4 | 2 | 2 |
| 45 | 0x6f83c6 | 0x6f83c6 | 1 | 1 |
| 46 | 0x6f83c9 | 0x6f840c | 2 | 2 |
| 47 | 0x6f840e | 0x6f8413 | 1 | 2 |
| 48 | 0x6f8415 | 0x6f8415 | 1 | 1 |
| 49 | 0x6f8418 | 0x6f842c | 2 | 2 |
| 50 | 0x6f843d | 0x6f8440 | 1 | 2 |
| 51 | 0x6f8442 | 0x6f844d | 1 | 2 |
| 52 | 0x6f842e | 0x6f8439 | 1 | 2 |
| 53 | 0x6f8453 | 0x6f8460 | 3 | 2 |
| 54 | 0x6f8462 | 0x6f846a | 1 | 1 |
| 55 | 0x6f8476 | 0x6f8478 | 17 | 2 |
| 56 | 0x6f847e | 0x6f8484 | 1 | 2 |
| 57 | 0x6f867c | 0x6f8691 | 1 | 0 |
| 58 | 0x6f848a | 0x6f8500 | 1 | 2 |
| 59 | 0x6f8509 | 0x6f8509 | 1 | 1 |
| 60 | 0x6f8502 | 0x6f8507 | 1 | 1 |
| 61 | 0x6f850e | 0x6f8526 | 2 | 2 |
| 62 | 0x6f8528 | 0x6f8553 | 1 | 1 |
| 63 | 0x6f8555 | 0x6f85a8 | 2 | 2 |
| 64 | 0x6f85b5 | 0x6f85b5 | 1 | 1 |
| 65 | 0x6f85aa | 0x6f85b3 | 1 | 1 |
| 66 | 0x6f85b7 | 0x6f85ce | 2 | 2 |
| 67 | 0x6f85f2 | 0x6f8608 | 1 | 2 |
| 68 | 0x6f860a | 0x6f8616 | 1 | 1 |
| 69 | 0x6f85d0 | 0x6f85e6 | 1 | 2 |
| 70 | 0x6f8618 | 0x6f8618 | 2 | 1 |
| 71 | 0x6f85e8 | 0x6f85f0 | 1 | 1 |
| 72 | 0x6f861a | 0x6f8691 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `fStack_84` | local | 19 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar25` | local | 1 |
| `fVar26` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iStack_98` | local | 19 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar14` | local | 14 |
| `iVar16` | local | 5 |
| `iVar17` | local | 9 |
| `iVar18` | local | 3 |
| `iVar24` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar23` | local | 3 |
| `pfVar9` | local | 1 |
| `piVar13` | local | 1 |
| `piVar8` | local | 2 |
| `puStack_8` | local | 42 |
| `puVar19` | local | 1 |
| `pvStack_c` | local | 42 |
| `uStack_10` | local | 23 |
| `uStack_14` | local | 23 |
| `uStack_4` | local | 39 |
| `uVar12` | local | 1 |
| `uVar15` | local | 1 |
| `uVar20` | local | 4 |
| `uVar21` | local | 5 |
| `uVar22` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x6528f0, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x661dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f8170["FUN_006f8170"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006f8170 -->|"call"| FUN_0056e210_callee
    None_callee[""]
    FUN_006f8170 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006f8170 --->|"indirect"| None_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_006f8170 -->|"call"| FUN_00600ee0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006f8170 -->|"call"| FUN_00571a00_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_006f8170 -->|"call"| FUN_00610f20_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_006f8170 -->|"call"| FUN_005f7e80_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_006f8170 -->|"call"| FUN_00600ee0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006f8170 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_006f8170 -->|"call"| FUN_00406da0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006f8170 -->|"call"| FUN_0040fdb0_callee
    FUN_006528f0_callee["FUN_006528f0"]
    FUN_006f8170 -->|"call"| FUN_006528f0_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_006f8170 -->|"call"| FUN_0059b920_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006f8170 -->|"call"| FUN_0059c890_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006f8170 -->|"call"| FUN_00406d70_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_006f8170 -->|"call"| FUN_00411a00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006f8170 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6f8190` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f81ba` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f81c8` | Yes | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x6f8257` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6f826b` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x6f828f` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6f832c` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x6f83a2` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6f83d0` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6f83f8` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6f841a` | No | No |  |
| `FUN_006528f0` | `—` | `0x6528f0` | `0x6f849a` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x6f84bf` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6f84d6` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6f8502` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6f8509` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6f8510` | No | No |  |
| `FUN_00661dc0` | `—` | `0x661dc0` | `0x6f854e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6f8592` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x6f85ac` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6f85c1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6f85d0` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x6f85eb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6f85f2` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x6f8611` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6f8624` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x6f863b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6f8660` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f8674` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8f6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006f8170 | — | READ | Yes | Yes |
