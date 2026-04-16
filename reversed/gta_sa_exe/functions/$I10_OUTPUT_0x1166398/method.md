# Function: `$I10_OUTPUT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166398` |
| **Signature** | `undefined $I10_OUTPUT(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _$I10_OUTPUT

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x1166398\n0x11663fa"]
    BB1["Block 1\n0x1166402\n0x1166402"]
    BB2["Block 2\n0x11663fc\n0x1166400"]
    BB3["Block 3\n0x1166406\n0x116640c"]
    BB4["Block 4\n0x116640e\n0x1166410"]
    BB5["Block 5\n0x1166412\n0x1166415"]
    BB6["Block 6\n0x116641b\n0x116641e"]
    BB7["Block 7\n0x1166420\n0x116642c"]
    BB8["Block 8\n0x116642e\n0x1166432"]
    BB9["Block 9\n0x1166434\n0x116643a"]
    BB10["Block 10\n0x1166443\n0x1166446"]
    BB11["Block 11\n0x1166448\n0x116644e"]
    BB12["Block 12\n0x116645d\n0x116645f"]
    BB13["Block 13\n0x1166461\n0x1166465"]
    BB14["Block 14\n0x1166467\n0x1166467"]
    BB15["Block 15\n0x1166450\n0x1166454"]
    BB16["Block 16\n0x1166484\n0x1166484"]
    BB17["Block 17\n0x1166456\n0x116645b"]
    BB18["Block 18\n0x116646c\n0x1166475"]
    BB19["Block 19\n0x116643c\n0x1166441"]
    BB20["Block 20\n0x1166489\n0x1166496"]
    BB21["Block 21\n0x1166479\n0x11665ff"]
    BB22["Block 22\n0x1166498\n0x11664e7"]
    BB23["Block 23\n0x11664e9\n0x11664f8"]
    BB24["Block 24\n0x11664f9\n0x1166503"]
    BB25["Block 25\n0x1166505\n0x116650c"]
    BB26["Block 26\n0x1166517\n0x116651a"]
    BB27["Block 27\n0x116651c\n0x116651e"]
    BB28["Block 28\n0x116651f\n0x116652e"]
    BB29["Block 29\n0x1166535\n0x1166542"]
    BB30["Block 30\n0x1166544\n0x1166546"]
    BB31["Block 31\n0x1166548\n0x1166550"]
    BB32["Block 32\n0x1166550\n0x1166550"]
    BB33["Block 33\n0x1166552\n0x116655d"]
    BB34["Block 34\n0x116655f\n0x116656a"]
    BB35["Block 35\n0x116656f\n0x11665b7"]
    BB36["Block 36\n0x11665bc\n0x11665c6"]
    BB37["Block 37\n0x1166606\n0x1166608"]
    BB38["Block 38\n0x1166600\n0x1166603"]
    BB39["Block 39\n0x1166605\n0x1166605"]
    BB40["Block 40\n0x116660a\n0x116660c"]
    BB41["Block 41\n0x116660e\n0x116660e"]
    BB42["Block 42\n0x11665d3\n0x11665d5"]
    BB43["Block 43\n0x11665ca\n0x11665cd"]
    BB44["Block 44\n0x11665cf\n0x11665d2"]
    BB45["Block 45\n0x11665d7\n0x11665d9"]
    BB46["Block 46\n0x11665db\n0x11665dc"]
    BB47["Block 47\n0x11665df\n0x11665df"]
    BB48["Block 48\n0x11665e1\n0x11665eb"]
    BB49["Block 49\n0x116650e\n0x1166512"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB49
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB49
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB37
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB42
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166398 | 0x11663fa | 0 | 2 |
| 1 | 0x1166402 | 0x1166402 | 1 | 1 |
| 2 | 0x11663fc | 0x1166400 | 1 | 1 |
| 3 | 0x1166406 | 0x116640c | 2 | 2 |
| 4 | 0x116640e | 0x1166410 | 1 | 2 |
| 5 | 0x1166412 | 0x1166415 | 1 | 2 |
| 6 | 0x116641b | 0x116641e | 3 | 2 |
| 7 | 0x1166420 | 0x116642c | 1 | 2 |
| 8 | 0x116642e | 0x1166432 | 1 | 2 |
| 9 | 0x1166434 | 0x116643a | 2 | 2 |
| 10 | 0x1166443 | 0x1166446 | 2 | 2 |
| 11 | 0x1166448 | 0x116644e | 1 | 2 |
| 12 | 0x116645d | 0x116645f | 2 | 2 |
| 13 | 0x1166461 | 0x1166465 | 1 | 2 |
| 14 | 0x1166467 | 0x1166467 | 1 | 1 |
| 15 | 0x1166450 | 0x1166454 | 1 | 2 |
| 16 | 0x1166484 | 0x1166484 | 3 | 1 |
| 17 | 0x1166456 | 0x116645b | 1 | 1 |
| 18 | 0x116646c | 0x1166475 | 2 | 1 |
| 19 | 0x116643c | 0x1166441 | 1 | 1 |
| 20 | 0x1166489 | 0x1166496 | 2 | 1 |
| 21 | 0x1166479 | 0x11665ff | 2 | 0 |
| 22 | 0x1166498 | 0x11664e7 | 1 | 2 |
| 23 | 0x11664e9 | 0x11664f8 | 1 | 1 |
| 24 | 0x11664f9 | 0x1166503 | 2 | 2 |
| 25 | 0x1166505 | 0x116650c | 1 | 2 |
| 26 | 0x1166517 | 0x116651a | 2 | 2 |
| 27 | 0x116651c | 0x116651e | 1 | 1 |
| 28 | 0x116651f | 0x116652e | 2 | 1 |
| 29 | 0x1166535 | 0x1166542 | 2 | 2 |
| 30 | 0x1166544 | 0x1166546 | 1 | 2 |
| 31 | 0x1166548 | 0x1166550 | 1 | 1 |
| 32 | 0x1166550 | 0x1166550 | 2 | 2 |
| 33 | 0x1166552 | 0x116655d | 1 | 1 |
| 34 | 0x116655f | 0x116656a | 2 | 2 |
| 35 | 0x116656f | 0x11665b7 | 2 | 2 |
| 36 | 0x11665bc | 0x11665c6 | 2 | 2 |
| 37 | 0x1166606 | 0x1166608 | 2 | 2 |
| 38 | 0x1166600 | 0x1166603 | 1 | 2 |
| 39 | 0x1166605 | 0x1166605 | 1 | 1 |
| 40 | 0x116660a | 0x116660c | 2 | 2 |
| 41 | 0x116660e | 0x116660e | 1 | 1 |
| 42 | 0x11665d3 | 0x11665d5 | 2 | 2 |
| 43 | 0x11665ca | 0x11665cd | 1 | 2 |
| 44 | 0x11665cf | 0x11665d2 | 1 | 1 |
| 45 | 0x11665d7 | 0x11665d9 | 2 | 2 |
| 46 | 0x11665db | 0x11665dc | 1 | 1 |
| 47 | 0x11665df | 0x11665df | 2 | 1 |
| 48 | 0x11665e1 | 0x11665eb | 2 | 1 |
| 49 | 0x116650e | 0x1166512 | 2 | 1 |
| 50 | 0x1166611 | 0x1166624 | 2 | 1 |
| 51 | 0x11665f3 | 0x11665ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_9` | local | 16 |
| `cVar2` | local | 1 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 5 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar8` | local | 6 |
| `psStack_34` | local | 3 |
| `psVar1` | local | 1 |
| `psVar4` | local | 3 |
| `psVar5` | local | 8 |
| `sVar6` | local | 3 |
| `uStack_10` | local | 14 |
| `uStack_12` | local | 14 |
| `uStack_14` | local | 14 |
| `uStack_15` | local | 16 |
| `uStack_16` | local | 16 |
| `uStack_17` | local | 16 |
| `uStack_18` | local | 16 |
| `uStack_19` | local | 16 |
| `uStack_1a` | local | 16 |
| `uStack_1b` | local | 16 |
| `uStack_1c` | local | 16 |
| `uStack_1d` | local | 16 |
| `uStack_1e` | local | 16 |
| `uStack_1f` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_24` | local | 5 |
| `uStack_28` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_8` | local | 16 |
| `uStack_a` | local | 15 |
| `uStack_c` | local | 14 |
| `uStack_e` | local | 14 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | short * |
| parameter | param_5 | byte |
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000201, 4) |
| global_write | addr: (unique, 0x100001fd, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1166987, 8) |
| call_arg | callee: (ram, 0x1166755, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000265, 4) |
| call_arg | callee: (ram, 0x1165dd8, 8) |
| call_arg | callee: (ram, 0x1165e06, 8) |
| call_arg | callee: (ram, 0x1165dd8, 8) |
| call_arg | callee: (ram, 0x1165dd8, 8) |
| call_arg | callee: (ram, 0x1165d7a, 8) |
| call_arg | callee: (ram, 0x1165dd8, 8) |
| global_write | addr: (unique, 0x10000225, 4) |
| global_write | addr: (unique, 0x1000023d, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000251, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000239, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000269, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _I10_OUTPUT["$I10_OUTPUT"]
    __fltout_caller["__fltout"]
    __fltout_caller --> _I10_OUTPUT
    FUN_0115b460_callee["FUN_0115b460"]
    _I10_OUTPUT -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    _I10_OUTPUT -->|"call"| FUN_0115b460_callee
    ___multtenpow12_callee["___multtenpow12"]
    _I10_OUTPUT -->|"call"| ___multtenpow12_callee
    ___ld12mul_callee["___ld12mul"]
    _I10_OUTPUT -->|"call"| ___ld12mul_callee
    ___shl_12_callee["___shl_12"]
    _I10_OUTPUT -->|"call"| ___shl_12_callee
    ___shr_12_callee["___shr_12"]
    _I10_OUTPUT -->|"call"| ___shr_12_callee
    ___shl_12_callee["___shl_12"]
    _I10_OUTPUT -->|"call"| ___shl_12_callee
    ___shl_12_callee["___shl_12"]
    _I10_OUTPUT -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    _I10_OUTPUT -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    _I10_OUTPUT -->|"call"| ___shl_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fltout` | `—` | `0x11645c9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1166470` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116648d` | No | No |  |
| `___multtenpow12` | `—` | `0x1166987` | `0x11664d9` | No | No |  |
| `___ld12mul` | `—` | `0x1166755` | `0x11664f2` | No | No |  |
| `___shl_12` | `—` | `0x1165dd8` | `0x1166539` | No | No |  |
| `___shr_12` | `—` | `0x1165e06` | `0x1166556` | No | No |  |
| `___shl_12` | `—` | `0x1165dd8` | `0x116657c` | No | No |  |
| `___shl_12` | `—` | `0x1165dd8` | `0x1166585` | No | No |  |
| `___add_12` | `—` | `0x1165d7a` | `0x1166592` | No | No |  |
| `___shl_12` | `—` | `0x1165dd8` | `0x116659b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11645fd` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
