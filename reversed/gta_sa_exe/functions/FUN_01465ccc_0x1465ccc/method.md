# Function: `FUN_01465ccc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1465ccc` |
| **Signature** | `undefined FUN_01465ccc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x1465ccc\n0x1465d0a"]
    BB1["Block 1\n0x1465d10\n0x1465d4a"]
    BB2["Block 2\n0x1465d4c\n0x1465d72"]
    BB3["Block 3\n0x1465d74\n0x146666f"]
    BB4["Block 4\n0x1465d7b\n0x1465dc4"]
    BB5["Block 5\n0x1465dca\n0x1465e72"]
    BB6["Block 6\n0x1465eac\n0x1465eba"]
    BB7["Block 7\n0x1465e74\n0x1465e7b"]
    BB8["Block 8\n0x1465e99\n0x1465ea7"]
    BB9["Block 9\n0x1465e7d\n0x1465e97"]
    BB10["Block 10\n0x1465ebd\n0x1465f13"]
    BB11["Block 11\n0x1465f58\n0x1465f6c"]
    BB12["Block 12\n0x1465f15\n0x1465f1c"]
    BB13["Block 13\n0x1465f40\n0x1465f53"]
    BB14["Block 14\n0x1465f1e\n0x1465f3e"]
    BB15["Block 15\n0x1465f6f\n0x1465fc5"]
    BB16["Block 16\n0x146600b\n0x146601e"]
    BB17["Block 17\n0x1465fc7\n0x1465fce"]
    BB18["Block 18\n0x1465ff2\n0x1466006"]
    BB19["Block 19\n0x1465fd0\n0x1465ff0"]
    BB20["Block 20\n0x1466021\n0x1466077"]
    BB21["Block 21\n0x14660bc\n0x14660d0"]
    BB22["Block 22\n0x1466079\n0x1466080"]
    BB23["Block 23\n0x14660a3\n0x14660b7"]
    BB24["Block 24\n0x1466082\n0x14660a1"]
    BB25["Block 25\n0x14660d3\n0x1466129"]
    BB26["Block 26\n0x146616e\n0x1466182"]
    BB27["Block 27\n0x146612b\n0x1466132"]
    BB28["Block 28\n0x1466156\n0x1466169"]
    BB29["Block 29\n0x1466134\n0x1466154"]
    BB30["Block 30\n0x1466185\n0x14661db"]
    BB31["Block 31\n0x1466221\n0x1466234"]
    BB32["Block 32\n0x14661dd\n0x14661e4"]
    BB33["Block 33\n0x1466208\n0x146621c"]
    BB34["Block 34\n0x14661e6\n0x1466206"]
    BB35["Block 35\n0x1466237\n0x146628d"]
    BB36["Block 36\n0x14662d2\n0x14662e6"]
    BB37["Block 37\n0x146628f\n0x1466296"]
    BB38["Block 38\n0x14662b9\n0x14662cd"]
    BB39["Block 39\n0x1466298\n0x14662b7"]
    BB40["Block 40\n0x14662e9\n0x146633f"]
    BB41["Block 41\n0x1466384\n0x1466398"]
    BB42["Block 42\n0x1466341\n0x1466348"]
    BB43["Block 43\n0x146636c\n0x146637f"]
    BB44["Block 44\n0x146634a\n0x146636a"]
    BB45["Block 45\n0x146639b\n0x14663f1"]
    BB46["Block 46\n0x1466437\n0x146644a"]
    BB47["Block 47\n0x14663f3\n0x14663fa"]
    BB48["Block 48\n0x146641e\n0x1466432"]
    BB49["Block 49\n0x14663fc\n0x146641c"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1465ccc | 0x1465d0a | 0 | 2 |
| 1 | 0x1465d10 | 0x1465d4a | 1 | 2 |
| 2 | 0x1465d4c | 0x1465d72 | 1 | 2 |
| 3 | 0x1465d74 | 0x146666f | 1 | 0 |
| 4 | 0x1465d7b | 0x1465dc4 | 2 | 2 |
| 5 | 0x1465dca | 0x1465e72 | 1 | 2 |
| 6 | 0x1465eac | 0x1465eba | 1 | 1 |
| 7 | 0x1465e74 | 0x1465e7b | 1 | 2 |
| 8 | 0x1465e99 | 0x1465ea7 | 1 | 1 |
| 9 | 0x1465e7d | 0x1465e97 | 1 | 1 |
| 10 | 0x1465ebd | 0x1465f13 | 3 | 2 |
| 11 | 0x1465f58 | 0x1465f6c | 1 | 1 |
| 12 | 0x1465f15 | 0x1465f1c | 1 | 2 |
| 13 | 0x1465f40 | 0x1465f53 | 1 | 1 |
| 14 | 0x1465f1e | 0x1465f3e | 1 | 1 |
| 15 | 0x1465f6f | 0x1465fc5 | 3 | 2 |
| 16 | 0x146600b | 0x146601e | 1 | 1 |
| 17 | 0x1465fc7 | 0x1465fce | 1 | 2 |
| 18 | 0x1465ff2 | 0x1466006 | 1 | 1 |
| 19 | 0x1465fd0 | 0x1465ff0 | 1 | 1 |
| 20 | 0x1466021 | 0x1466077 | 3 | 2 |
| 21 | 0x14660bc | 0x14660d0 | 1 | 1 |
| 22 | 0x1466079 | 0x1466080 | 1 | 2 |
| 23 | 0x14660a3 | 0x14660b7 | 1 | 1 |
| 24 | 0x1466082 | 0x14660a1 | 1 | 1 |
| 25 | 0x14660d3 | 0x1466129 | 3 | 2 |
| 26 | 0x146616e | 0x1466182 | 1 | 1 |
| 27 | 0x146612b | 0x1466132 | 1 | 2 |
| 28 | 0x1466156 | 0x1466169 | 1 | 1 |
| 29 | 0x1466134 | 0x1466154 | 1 | 1 |
| 30 | 0x1466185 | 0x14661db | 3 | 2 |
| 31 | 0x1466221 | 0x1466234 | 1 | 1 |
| 32 | 0x14661dd | 0x14661e4 | 1 | 2 |
| 33 | 0x1466208 | 0x146621c | 1 | 1 |
| 34 | 0x14661e6 | 0x1466206 | 1 | 1 |
| 35 | 0x1466237 | 0x146628d | 3 | 2 |
| 36 | 0x14662d2 | 0x14662e6 | 1 | 1 |
| 37 | 0x146628f | 0x1466296 | 1 | 2 |
| 38 | 0x14662b9 | 0x14662cd | 1 | 1 |
| 39 | 0x1466298 | 0x14662b7 | 1 | 1 |
| 40 | 0x14662e9 | 0x146633f | 3 | 2 |
| 41 | 0x1466384 | 0x1466398 | 1 | 1 |
| 42 | 0x1466341 | 0x1466348 | 1 | 2 |
| 43 | 0x146636c | 0x146637f | 1 | 1 |
| 44 | 0x146634a | 0x146636a | 1 | 1 |
| 45 | 0x146639b | 0x14663f1 | 3 | 2 |
| 46 | 0x1466437 | 0x146644a | 1 | 1 |
| 47 | 0x14663f3 | 0x14663fa | 1 | 2 |
| 48 | 0x146641e | 0x1466432 | 1 | 1 |
| 49 | 0x14663fc | 0x146641c | 1 | 1 |
| 50 | 0x146644d | 0x14664a3 | 3 | 2 |
| 51 | 0x14664e8 | 0x14664fc | 1 | 1 |
| 52 | 0x14664a5 | 0x14664ac | 1 | 2 |
| 53 | 0x14664cf | 0x14664e3 | 1 | 1 |
| 54 | 0x14664ae | 0x14664cd | 1 | 1 |
| 55 | 0x14664ff | 0x1466555 | 3 | 2 |
| 56 | 0x146659a | 0x14665ae | 1 | 1 |
| 57 | 0x1466557 | 0x146655e | 1 | 2 |
| 58 | 0x1466582 | 0x1466595 | 1 | 1 |
| 59 | 0x1466560 | 0x1466580 | 1 | 1 |
| 60 | 0x14665b1 | 0x1466607 | 3 | 2 |
| 61 | 0x146664d | 0x1466660 | 1 | 1 |
| 62 | 0x1466609 | 0x1466610 | 1 | 2 |
| 63 | 0x1466634 | 0x1466648 | 1 | 1 |
| 64 | 0x1466612 | 0x1466632 | 1 | 1 |
| 65 | 0x1466663 | 0x146666f | 3 | 0 |
| 66 | 0x146666a | 0x146666f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `iStack_100c` | local | 109 |
| `iStack_1010` | local | 103 |
| `iStack_1118` | local | 99 |
| `iVar2` | local | 14 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar7` | local | 2 |
| `ppuVar6` | local | 2 |
| `puStack_111c` | local | 10 |
| `sVar1` | local | 1 |
| `uStack_1008` | local | 108 |
| `uStack_1120` | local | 109 |
| `uStack_1124` | local | 105 |
| `uStack_8` | local | 108 |
| `uVar3` | local | 13 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c040, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c03a, 8) |
| call_arg | callee: (ram, 0x1465a8c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x145c034, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c034, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c034, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c034, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01465ccc["FUN_01465ccc"]
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> FUN_01465ccc
    FUN_0145c040_callee["FUN_0145c040"]
    FUN_01465ccc -->|"call"| FUN_0145c040_callee
    _strlen_callee["_strlen"]
    FUN_01465ccc -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_01465ccc -->|"call"| _sprintf_callee
    FUN_0145c03a_callee["FUN_0145c03a"]
    FUN_01465ccc -->|"call"| FUN_0145c03a_callee
    FUN_01465a8c_callee["FUN_01465a8c"]
    FUN_01465ccc -->|"call"| FUN_01465a8c_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_01465ccc -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_01465ccc -->|"call"| allocator___callee
    FUN_0145c034_callee["FUN_0145c034"]
    FUN_01465ccc -->|"call"| FUN_0145c034_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_01465ccc -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_01465ccc -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_01465ccc -->|"call"| _sprintf_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_01465ccc -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_01465ccc -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_01465ccc -->|"call"| _sprintf_callee
    FUN_0145c034_callee["FUN_0145c034"]
    FUN_01465ccc -->|"call"| FUN_0145c034_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01465ccc -->|"call"| FUN_0146824c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_01465ccc -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146798c` | `—` | `0x146798c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c040` | `—` | `0x145c040` | `0x1465cf8` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1465d14` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465d29` | No | No |  |
| `FUN_0145c03a` | `—` | `0x145c03a` | `0x1465d43` | No | No |  |
| `FUN_01465a8c` | `—` | `0x1465a8c` | `0x1465d68` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1465d9e` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1465da5` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1465db2` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1465df6` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1465dfd` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465e0a` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1465e27` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1465e2e` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465e47` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1465e6b` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1465e8f` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465ea2` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465eb5` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1465ec8` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1465ecf` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465ee8` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1465f0c` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1465f36` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465f4e` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465f67` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1465f7a` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1465f81` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465f9a` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1465fbe` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1465fe8` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466001` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466019` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x146602c` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466033` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x146604c` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1466070` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1466099` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14660b2` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14660cb` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14660de` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14660e5` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14660fe` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1466122` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x146614c` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466164` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146617d` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466190` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466197` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14661b0` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x14661d4` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14661fe` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466217` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146622f` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466242` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466249` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466262` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1466286` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14662af` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14662c8` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14662e1` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14662f4` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14662fb` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466314` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1466338` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1466362` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146637a` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466393` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14663a6` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14663ad` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14663c6` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x14663ea` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1466414` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146642d` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466445` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466458` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146645f` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1466478` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x146649c` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14664c5` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14664de` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14664f7` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x146650a` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466511` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x146652a` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x146654e` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1466578` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466590` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14665a9` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14665bc` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14665c3` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14665dc` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1466600` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x146662a` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466643` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146665b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467a29` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467aa0` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
