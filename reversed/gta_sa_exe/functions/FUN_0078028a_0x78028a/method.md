# Function: `FUN_0078028a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78028a` |
| **Signature** | `undefined FUN_0078028a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x78028a\n0x780296"]
    BB1["Block 1\n0x7802a1\n0x7802af"]
    BB2["Block 2\n0x7802af\n0x7802af"]
    BB3["Block 3\n0x7802b1\n0x7802be"]
    BB4["Block 4\n0x7802c3\n0x7802c7"]
    BB5["Block 5\n0x780605\n0x780607"]
    BB6["Block 6\n0x7802cd\n0x7802d2"]
    BB7["Block 7\n0x7802d4\n0x7802d6"]
    BB8["Block 8\n0x7802d8\n0x7802e8"]
    BB9["Block 9\n0x7802e8\n0x7802e8"]
    BB10["Block 10\n0x7802ea\n0x7802f7"]
    BB11["Block 11\n0x7802fc\n0x7802fe"]
    BB12["Block 12\n0x7802ff\n0x780303"]
    BB13["Block 13\n0x780605\n0x780607"]
    BB14["Block 14\n0x780309\n0x78030b"]
    BB15["Block 15\n0x78030d\n0x78030f"]
    BB16["Block 16\n0x780311\n0x780313"]
    BB17["Block 17\n0x78038b\n0x780397"]
    BB18["Block 18\n0x780399\n0x78039d"]
    BB19["Block 19\n0x78039f\n0x7803a1"]
    BB20["Block 20\n0x7803a7\n0x7803a7"]
    BB21["Block 21\n0x7803ae\n0x7803c0"]
    BB22["Block 22\n0x7803c2\n0x7803c5"]
    BB23["Block 23\n0x7803cc\n0x7803ce"]
    BB24["Block 24\n0x7804ee\n0x780505"]
    BB25["Block 25\n0x780605\n0x780607"]
    BB26["Block 26\n0x78050b\n0x780523"]
    BB27["Block 27\n0x780605\n0x780607"]
    BB28["Block 28\n0x780529\n0x780542"]
    BB29["Block 29\n0x780545\n0x780545"]
    BB30["Block 30\n0x780545\n0x780545"]
    BB31["Block 31\n0x780547\n0x780547"]
    BB32["Block 32\n0x780555\n0x780562"]
    BB33["Block 33\n0x780605\n0x780607"]
    BB34["Block 34\n0x780568\n0x78056b"]
    BB35["Block 35\n0x780605\n0x780607"]
    BB36["Block 36\n0x780571\n0x780577"]
    BB37["Block 37\n0x780605\n0x780607"]
    BB38["Block 38\n0x78057d\n0x780583"]
    BB39["Block 39\n0x780605\n0x780607"]
    BB40["Block 40\n0x780585\n0x7805b3"]
    BB41["Block 41\n0x7805c6\n0x7805e3"]
    BB42["Block 42\n0x7805b5\n0x7805c2"]
    BB43["Block 43\n0x7805e9\n0x7805ef"]
    BB44["Block 44\n0x780605\n0x780607"]
    BB45["Block 45\n0x7803d4\n0x7803e4"]
    BB46["Block 46\n0x780605\n0x780607"]
    BB47["Block 47\n0x7803ea\n0x780401"]
    BB48["Block 48\n0x780605\n0x780607"]
    BB49["Block 49\n0x780407\n0x780419"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB45
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB43
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB32
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78028a | 0x780296 | 0 | 2 |
| 1 | 0x7802a1 | 0x7802af | 3 | 1 |
| 2 | 0x7802af | 0x7802af | 2 | 2 |
| 3 | 0x7802b1 | 0x7802be | 1 | 1 |
| 4 | 0x7802c3 | 0x7802c7 | 1 | 2 |
| 5 | 0x780605 | 0x780607 | 1 | 0 |
| 6 | 0x7802cd | 0x7802d2 | 1 | 2 |
| 7 | 0x7802d4 | 0x7802d6 | 1 | 2 |
| 8 | 0x7802d8 | 0x7802e8 | 1 | 1 |
| 9 | 0x7802e8 | 0x7802e8 | 2 | 2 |
| 10 | 0x7802ea | 0x7802f7 | 1 | 1 |
| 11 | 0x7802fc | 0x7802fe | 1 | 1 |
| 12 | 0x7802ff | 0x780303 | 3 | 2 |
| 13 | 0x780605 | 0x780607 | 1 | 0 |
| 14 | 0x780309 | 0x78030b | 1 | 2 |
| 15 | 0x78030d | 0x78030f | 1 | 2 |
| 16 | 0x780311 | 0x780313 | 1 | 2 |
| 17 | 0x78038b | 0x780397 | 3 | 2 |
| 18 | 0x780399 | 0x78039d | 1 | 2 |
| 19 | 0x78039f | 0x7803a1 | 1 | 2 |
| 20 | 0x7803a7 | 0x7803a7 | 3 | 1 |
| 21 | 0x7803ae | 0x7803c0 | 2 | 2 |
| 22 | 0x7803c2 | 0x7803c5 | 1 | 2 |
| 23 | 0x7803cc | 0x7803ce | 1 | 2 |
| 24 | 0x7804ee | 0x780505 | 1 | 2 |
| 25 | 0x780605 | 0x780607 | 1 | 0 |
| 26 | 0x78050b | 0x780523 | 1 | 2 |
| 27 | 0x780605 | 0x780607 | 1 | 0 |
| 28 | 0x780529 | 0x780542 | 1 | 1 |
| 29 | 0x780545 | 0x780545 | 2 | 2 |
| 30 | 0x780545 | 0x780545 | 1 | 1 |
| 31 | 0x780547 | 0x780547 | 1 | 2 |
| 32 | 0x780555 | 0x780562 | 2 | 2 |
| 33 | 0x780605 | 0x780607 | 1 | 0 |
| 34 | 0x780568 | 0x78056b | 1 | 2 |
| 35 | 0x780605 | 0x780607 | 1 | 0 |
| 36 | 0x780571 | 0x780577 | 1 | 2 |
| 37 | 0x780605 | 0x780607 | 1 | 0 |
| 38 | 0x78057d | 0x780583 | 1 | 2 |
| 39 | 0x780605 | 0x780607 | 1 | 0 |
| 40 | 0x780585 | 0x7805b3 | 1 | 2 |
| 41 | 0x7805c6 | 0x7805e3 | 1 | 1 |
| 42 | 0x7805b5 | 0x7805c2 | 1 | 2 |
| 43 | 0x7805e9 | 0x7805ef | 3 | 2 |
| 44 | 0x780605 | 0x780607 | 1 | 0 |
| 45 | 0x7803d4 | 0x7803e4 | 1 | 2 |
| 46 | 0x780605 | 0x780607 | 1 | 0 |
| 47 | 0x7803ea | 0x780401 | 1 | 2 |
| 48 | 0x780605 | 0x780607 | 1 | 0 |
| 49 | 0x780407 | 0x780419 | 1 | 2 |
| 50 | 0x78041b | 0x78042e | 2 | 2 |
| 51 | 0x780605 | 0x780607 | 1 | 0 |
| 52 | 0x780434 | 0x780437 | 1 | 2 |
| 53 | 0x780605 | 0x780607 | 1 | 0 |
| 54 | 0x78043d | 0x780450 | 1 | 2 |
| 55 | 0x780452 | 0x780452 | 1 | 2 |
| 56 | 0x780454 | 0x78045a | 1 | 1 |
| 57 | 0x78045f | 0x780465 | 2 | 2 |
| 58 | 0x78046a | 0x780470 | 3 | 2 |
| 59 | 0x780605 | 0x780607 | 1 | 0 |
| 60 | 0x780476 | 0x780483 | 1 | 2 |
| 61 | 0x780485 | 0x780488 | 1 | 1 |
| 62 | 0x78048b | 0x780492 | 2 | 2 |
| 63 | 0x780499 | 0x7804a3 | 2 | 2 |
| 64 | 0x7804a5 | 0x7804a7 | 1 | 2 |
| 65 | 0x7804a9 | 0x7804b2 | 1 | 2 |
| 66 | 0x7804c2 | 0x7804c4 | 2 | 1 |
| 67 | 0x7804b4 | 0x7804bc | 1 | 2 |
| 68 | 0x7804be | 0x7804c0 | 2 | 1 |
| 69 | 0x7804c7 | 0x7804c9 | 2 | 2 |
| 70 | 0x7804cb | 0x7804d7 | 2 | 2 |
| 71 | 0x7804d9 | 0x7804df | 3 | 2 |
| 72 | 0x780605 | 0x780607 | 1 | 0 |
| 73 | 0x7804e5 | 0x7804e9 | 1 | 1 |
| 74 | 0x7805f1 | 0x7805f7 | 2 | 1 |
| 75 | 0x7803c7 | 0x7803ca | 2 | 1 |
| 76 | 0x780315 | 0x78031c | 1 | 1 |
| 77 | 0x780323 | 0x78032c | 2 | 2 |
| 78 | 0x78031e | 0x78031f | 1 | 1 |
| 79 | 0x78033c | 0x780349 | 2 | 2 |
| 80 | 0x780330 | 0x78033b | 1 | 1 |
| 81 | 0x78034e | 0x78035b | 2 | 2 |
| 82 | 0x78034d | 0x78034d | 1 | 1 |
| 83 | 0x78035d | 0x780362 | 1 | 2 |
| 84 | 0x780605 | 0x780607 | 1 | 0 |
| 85 | 0x780368 | 0x78037a | 1 | 2 |
| 86 | 0x780605 | 0x780607 | 1 | 0 |
| 87 | 0x780380 | 0x780386 | 1 | 1 |
| 88 | 0x780605 | 0x780607 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar15` | local | 7 |
| `bVar4` | local | 2 |
| `cVar3` | local | 4 |
| `iStack_10` | local | 34 |
| `iStack_1c` | local | 32 |
| `iStack_20` | local | 33 |
| `iStack_24` | local | 32 |
| `iStack_8` | local | 34 |
| `iVar10` | local | 13 |
| `iVar7` | local | 22 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 14 |
| `param_3` | param | 10 |
| `pbVar13` | local | 3 |
| `pbVar9` | local | 1 |
| `pcVar1` | local | 1 |
| `piStack_18` | local | 37 |
| `piStack_c` | local | 37 |
| `piVar11` | local | 6 |
| `piVar2` | local | 4 |
| `puStack_28` | local | 32 |
| `puVar12` | local | 3 |
| `puVar14` | local | 3 |
| `sStack_34` | local | 33 |
| `sStack_36` | local | 33 |
| `sVar6` | local | 2 |
| `uStack_14` | local | 34 |
| `uStack_3c` | local | 33 |
| `uVar16` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_3 | char * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x822876, 8) |
| call_arg | callee: (ram, 0x822876, 8) |
| call_arg | callee: (ram, 0x77f21d, 8) |
| call_arg | callee: (ram, 0x77f0bb, 8) |
| call_arg | callee: (ram, 0x77f23d, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x77f17e, 8) |
| call_arg | callee: (ram, 0x77f0bb, 8) |
| call_arg | callee: (ram, 0x77f381, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078028a["FUN_0078028a"]
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    _isdigit_callee["_isdigit"]
    FUN_0078028a -->|"call"| _isdigit_callee
    _isspace_callee["_isspace"]
    FUN_0078028a -->|"call"| _isspace_callee
    None_callee[""]
    FUN_0078028a --->|"indirect"| None_callee
    _isalnum_callee["_isalnum"]
    FUN_0078028a -->|"call"| _isalnum_callee
    _isalnum_callee["_isalnum"]
    FUN_0078028a -->|"call"| _isalnum_callee
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0078028a -->|"call"| FUN_0077f21d_callee
    FUN_0077f0bb_callee["FUN_0077f0bb"]
    FUN_0078028a -->|"call"| FUN_0077f0bb_callee
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0078028a -->|"call"| FUN_0077f23d_callee
    FUN_0077f17e_callee["FUN_0077f17e"]
    FUN_0078028a -->|"call"| FUN_0077f17e_callee
    FUN_0077f0bb_callee["FUN_0077f0bb"]
    FUN_0078028a -->|"call"| FUN_0077f0bb_callee
    FUN_0077f381_callee["FUN_0077f381"]
    FUN_0078028a -->|"call"| FUN_0077f381_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isspace` | `—` | `0x822802` | `0x7802a7` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x7802b6` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x7802e0` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x7802ef` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x780324` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x780341` | No | No |  |
| `_isspace` | `—` | `0x822802` | `0x780353` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780372` | Yes | No |  |
| `_isalnum` | `—` | `0x822876` | `0x78038f` | No | No |  |
| `_isalnum` | `—` | `0x822876` | `0x7803b8` | No | No |  |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x7803dd` | No | No |  |
| `FUN_0077f0bb` | `—` | `0x77f0bb` | `0x780449` | No | No |  |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x7804fe` | No | No |  |
| `FUN_0077f17e` | `—` | `0x77f17e` | `0x780593` | No | No |  |
| `FUN_0077f0bb` | `—` | `0x77f0bb` | `0x7805ac` | No | No |  |
| `FUN_0077f381` | `—` | `0x77f381` | `0x7805de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad78` | — | — | DATA | No | Yes |
