# Function: `$I10_OUTPUT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470d19` |
| **Signature** | `undefined $I10_OUTPUT(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x1470d19\n0x1470d7b"]
    BB1["Block 1\n0x1470d83\n0x1470d83"]
    BB2["Block 2\n0x1470d7d\n0x1470d81"]
    BB3["Block 3\n0x1470d87\n0x1470d8d"]
    BB4["Block 4\n0x1470d8f\n0x1470d91"]
    BB5["Block 5\n0x1470d93\n0x1470d96"]
    BB6["Block 6\n0x1470d9c\n0x1470d9f"]
    BB7["Block 7\n0x1470da1\n0x1470dad"]
    BB8["Block 8\n0x1470daf\n0x1470db3"]
    BB9["Block 9\n0x1470db5\n0x1470dbb"]
    BB10["Block 10\n0x1470dc4\n0x1470dc7"]
    BB11["Block 11\n0x1470dc9\n0x1470dcf"]
    BB12["Block 12\n0x1470dde\n0x1470de0"]
    BB13["Block 13\n0x1470de2\n0x1470de6"]
    BB14["Block 14\n0x1470de8\n0x1470de8"]
    BB15["Block 15\n0x1470dd1\n0x1470dd5"]
    BB16["Block 16\n0x1470e05\n0x1470e05"]
    BB17["Block 17\n0x1470dd7\n0x1470ddc"]
    BB18["Block 18\n0x1470ded\n0x1470df6"]
    BB19["Block 19\n0x1470dbd\n0x1470dc2"]
    BB20["Block 20\n0x1470e0a\n0x1470e17"]
    BB21["Block 21\n0x1470dfa\n0x1470f80"]
    BB22["Block 22\n0x1470e19\n0x1470e68"]
    BB23["Block 23\n0x1470e6a\n0x1470e79"]
    BB24["Block 24\n0x1470e7a\n0x1470e84"]
    BB25["Block 25\n0x1470e86\n0x1470e8d"]
    BB26["Block 26\n0x1470e98\n0x1470e9b"]
    BB27["Block 27\n0x1470e9d\n0x1470e9f"]
    BB28["Block 28\n0x1470ea0\n0x1470eaf"]
    BB29["Block 29\n0x1470eb6\n0x1470ec3"]
    BB30["Block 30\n0x1470ec5\n0x1470ec7"]
    BB31["Block 31\n0x1470ec9\n0x1470ed1"]
    BB32["Block 32\n0x1470ed1\n0x1470ed1"]
    BB33["Block 33\n0x1470ed3\n0x1470ede"]
    BB34["Block 34\n0x1470ee0\n0x1470eeb"]
    BB35["Block 35\n0x1470ef0\n0x1470f38"]
    BB36["Block 36\n0x1470f3d\n0x1470f47"]
    BB37["Block 37\n0x1470f87\n0x1470f89"]
    BB38["Block 38\n0x1470f81\n0x1470f84"]
    BB39["Block 39\n0x1470f86\n0x1470f86"]
    BB40["Block 40\n0x1470f8b\n0x1470f8d"]
    BB41["Block 41\n0x1470f8f\n0x1470f8f"]
    BB42["Block 42\n0x1470f54\n0x1470f56"]
    BB43["Block 43\n0x1470f4b\n0x1470f4e"]
    BB44["Block 44\n0x1470f50\n0x1470f53"]
    BB45["Block 45\n0x1470f58\n0x1470f5a"]
    BB46["Block 46\n0x1470f5c\n0x1470f5d"]
    BB47["Block 47\n0x1470f60\n0x1470f60"]
    BB48["Block 48\n0x1470f62\n0x1470f6c"]
    BB49["Block 49\n0x1470e8f\n0x1470e93"]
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
| 0 | 0x1470d19 | 0x1470d7b | 0 | 2 |
| 1 | 0x1470d83 | 0x1470d83 | 1 | 1 |
| 2 | 0x1470d7d | 0x1470d81 | 1 | 1 |
| 3 | 0x1470d87 | 0x1470d8d | 2 | 2 |
| 4 | 0x1470d8f | 0x1470d91 | 1 | 2 |
| 5 | 0x1470d93 | 0x1470d96 | 1 | 2 |
| 6 | 0x1470d9c | 0x1470d9f | 3 | 2 |
| 7 | 0x1470da1 | 0x1470dad | 1 | 2 |
| 8 | 0x1470daf | 0x1470db3 | 1 | 2 |
| 9 | 0x1470db5 | 0x1470dbb | 2 | 2 |
| 10 | 0x1470dc4 | 0x1470dc7 | 2 | 2 |
| 11 | 0x1470dc9 | 0x1470dcf | 1 | 2 |
| 12 | 0x1470dde | 0x1470de0 | 2 | 2 |
| 13 | 0x1470de2 | 0x1470de6 | 1 | 2 |
| 14 | 0x1470de8 | 0x1470de8 | 1 | 1 |
| 15 | 0x1470dd1 | 0x1470dd5 | 1 | 2 |
| 16 | 0x1470e05 | 0x1470e05 | 3 | 1 |
| 17 | 0x1470dd7 | 0x1470ddc | 1 | 1 |
| 18 | 0x1470ded | 0x1470df6 | 2 | 1 |
| 19 | 0x1470dbd | 0x1470dc2 | 1 | 1 |
| 20 | 0x1470e0a | 0x1470e17 | 2 | 1 |
| 21 | 0x1470dfa | 0x1470f80 | 2 | 0 |
| 22 | 0x1470e19 | 0x1470e68 | 1 | 2 |
| 23 | 0x1470e6a | 0x1470e79 | 1 | 1 |
| 24 | 0x1470e7a | 0x1470e84 | 2 | 2 |
| 25 | 0x1470e86 | 0x1470e8d | 1 | 2 |
| 26 | 0x1470e98 | 0x1470e9b | 2 | 2 |
| 27 | 0x1470e9d | 0x1470e9f | 1 | 1 |
| 28 | 0x1470ea0 | 0x1470eaf | 2 | 1 |
| 29 | 0x1470eb6 | 0x1470ec3 | 2 | 2 |
| 30 | 0x1470ec5 | 0x1470ec7 | 1 | 2 |
| 31 | 0x1470ec9 | 0x1470ed1 | 1 | 1 |
| 32 | 0x1470ed1 | 0x1470ed1 | 2 | 2 |
| 33 | 0x1470ed3 | 0x1470ede | 1 | 1 |
| 34 | 0x1470ee0 | 0x1470eeb | 2 | 2 |
| 35 | 0x1470ef0 | 0x1470f38 | 2 | 2 |
| 36 | 0x1470f3d | 0x1470f47 | 2 | 2 |
| 37 | 0x1470f87 | 0x1470f89 | 2 | 2 |
| 38 | 0x1470f81 | 0x1470f84 | 1 | 2 |
| 39 | 0x1470f86 | 0x1470f86 | 1 | 1 |
| 40 | 0x1470f8b | 0x1470f8d | 2 | 2 |
| 41 | 0x1470f8f | 0x1470f8f | 1 | 1 |
| 42 | 0x1470f54 | 0x1470f56 | 2 | 2 |
| 43 | 0x1470f4b | 0x1470f4e | 1 | 2 |
| 44 | 0x1470f50 | 0x1470f53 | 1 | 1 |
| 45 | 0x1470f58 | 0x1470f5a | 2 | 2 |
| 46 | 0x1470f5c | 0x1470f5d | 1 | 1 |
| 47 | 0x1470f60 | 0x1470f60 | 2 | 1 |
| 48 | 0x1470f62 | 0x1470f6c | 2 | 1 |
| 49 | 0x1470e8f | 0x1470e93 | 2 | 1 |
| 50 | 0x1470f92 | 0x1470fa5 | 2 | 1 |
| 51 | 0x1470f74 | 0x1470f80 | 2 | 0 |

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
| `psStack_34` | local | 3 |
| `psVar1` | local | 1 |
| `psVar4` | local | 3 |
| `psVar5` | local | 8 |
| `puVar8` | local | 6 |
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
| global_write | addr: (unique, 0x100001fd, 4) |
| global_write | addr: (unique, 0x100001f9, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147132a, 8) |
| call_arg | callee: (ram, 0x14710f8, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000261, 4) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x1470787, 8) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x14706fb, 8) |
| call_arg | callee: (ram, 0x1470759, 8) |
| global_write | addr: (unique, 0x10000221, 4) |
| global_write | addr: (unique, 0x10000239, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x1000024d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000235, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x10000265, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    _I10_OUTPUT["$I10_OUTPUT"]
    __fltout_caller["__fltout"]
    __fltout_caller --> _I10_OUTPUT
    FUN_01467d9c_callee["FUN_01467d9c"]
    _I10_OUTPUT -->|"call"| FUN_01467d9c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    _I10_OUTPUT -->|"call"| FUN_01467d9c_callee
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
| `__fltout` | `—` | `0x14701b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1470df1` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1470e0e` | No | No |  |
| `___multtenpow12` | `—` | `0x147132a` | `0x1470e5a` | No | No |  |
| `___ld12mul` | `—` | `0x14710f8` | `0x1470e73` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x1470eba` | No | No |  |
| `___shr_12` | `—` | `0x1470787` | `0x1470ed7` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x1470efd` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x1470f06` | No | No |  |
| `___add_12` | `—` | `0x14706fb` | `0x1470f13` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x1470f1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14701ea` | __fltout | — | UNCONDITIONAL_CALL | Yes | Yes |
