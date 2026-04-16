# Function: `FUN_011331d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11331d0` |
| **Signature** | `undefined FUN_011331d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x11331d0\n0x113328b"]
    BB1["Block 1\n0x1133296\n0x113329c"]
    BB2["Block 2\n0x113328d\n0x11332dc"]
    BB3["Block 3\n0x11332de\n0x11332e5"]
    BB4["Block 4\n0x11332f0\n0x11332f6"]
    BB5["Block 5\n0x11332f8\n0x113331d"]
    BB6["Block 6\n0x113331f\n0x1133337"]
    BB7["Block 7\n0x11332e7\n0x113333a"]
    BB8["Block 8\n0x113333c\n0x1133380"]
    BB9["Block 9\n0x113338b\n0x1133391"]
    BB10["Block 10\n0x1133393\n0x11333c0"]
    BB11["Block 11\n0x11333c2\n0x11333c8"]
    BB12["Block 12\n0x1133382\n0x11333cb"]
    BB13["Block 13\n0x11333cd\n0x11333fc"]
    BB14["Block 14\n0x11333fe\n0x1133418"]
    BB15["Block 15\n0x113341b\n0x1133426"]
    BB16["Block 16\n0x1133428\n0x1133442"]
    BB17["Block 17\n0x1133445\n0x1133453"]
    BB18["Block 18\n0x1133455\n0x113346f"]
    BB19["Block 19\n0x1133472\n0x1133476"]
    BB20["Block 20\n0x113347c\n0x1133483"]
    BB21["Block 21\n0x1133489\n0x11334e2"]
    BB22["Block 22\n0x11334e4\n0x11334fc"]
    BB23["Block 23\n0x1133516\n0x1133539"]
    BB24["Block 24\n0x113353b\n0x1133555"]
    BB25["Block 25\n0x1133558\n0x113355c"]
    BB26["Block 26\n0x113355e\n0x1133562"]
    BB27["Block 27\n0x113357a\n0x113358b"]
    BB28["Block 28\n0x1133564\n0x1133578"]
    BB29["Block 29\n0x113358e\n0x1133592"]
    BB30["Block 30\n0x11335ed\n0x113364a"]
    BB31["Block 31\n0x1133594\n0x11335eb"]
    BB32["Block 32\n0x113364d\n0x113365f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11331d0 | 0x113328b | 0 | 1 |
| 1 | 0x1133296 | 0x113329c | 2 | 2 |
| 2 | 0x113328d | 0x11332dc | 1 | 1 |
| 3 | 0x11332de | 0x11332e5 | 1 | 1 |
| 4 | 0x11332f0 | 0x11332f6 | 2 | 2 |
| 5 | 0x11332f8 | 0x113331d | 1 | 2 |
| 6 | 0x113331f | 0x1133337 | 1 | 1 |
| 7 | 0x11332e7 | 0x113333a | 2 | 1 |
| 8 | 0x113333c | 0x1133380 | 1 | 1 |
| 9 | 0x113338b | 0x1133391 | 2 | 2 |
| 10 | 0x1133393 | 0x11333c0 | 1 | 2 |
| 11 | 0x11333c2 | 0x11333c8 | 1 | 1 |
| 12 | 0x1133382 | 0x11333cb | 2 | 1 |
| 13 | 0x11333cd | 0x11333fc | 1 | 2 |
| 14 | 0x11333fe | 0x1133418 | 1 | 1 |
| 15 | 0x113341b | 0x1133426 | 2 | 2 |
| 16 | 0x1133428 | 0x1133442 | 1 | 1 |
| 17 | 0x1133445 | 0x1133453 | 2 | 2 |
| 18 | 0x1133455 | 0x113346f | 1 | 1 |
| 19 | 0x1133472 | 0x1133476 | 2 | 2 |
| 20 | 0x113347c | 0x1133483 | 1 | 2 |
| 21 | 0x1133489 | 0x11334e2 | 1 | 2 |
| 22 | 0x11334e4 | 0x11334fc | 1 | 1 |
| 23 | 0x1133516 | 0x1133539 | 2 | 2 |
| 24 | 0x113353b | 0x1133555 | 1 | 1 |
| 25 | 0x1133558 | 0x113355c | 4 | 2 |
| 26 | 0x113355e | 0x1133562 | 1 | 2 |
| 27 | 0x113357a | 0x113358b | 1 | 1 |
| 28 | 0x1133564 | 0x1133578 | 1 | 1 |
| 29 | 0x113358e | 0x1133592 | 3 | 2 |
| 30 | 0x11335ed | 0x113364a | 1 | 1 |
| 31 | 0x1133594 | 0x11335eb | 1 | 1 |
| 32 | 0x113364d | 0x113365f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dStack_34` | local | 25 |
| `dStack_3c` | local | 25 |
| `dStack_444` | local | 25 |
| `dStack_65c` | local | 3 |
| `dStack_66c` | local | 3 |
| `dStack_c` | local | 25 |
| `dVar4` | local | 2 |
| `dVar5` | local | 2 |
| `fVar3` | local | 2 |
| `iStack_14` | local | 30 |
| `iStack_1c` | local | 26 |
| `iStack_2c` | local | 26 |
| `in_stack_00000040` | local | 1 |
| `in_stack_00000068` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pvVar1` | local | 1 |
| `pvVar2` | local | 1 |
| `uStack_10` | local | 28 |
| `uStack_18` | local | 24 |
| `uStack_20` | local | 24 |
| `uStack_24` | local | 24 |
| `uStack_28` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | double |
| parameter | param_4 | double |
| parameter | param_5 | double |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1132a50, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x115d504, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x1132eb0, 8) |
| call_arg | callee: (ram, 0x115d504, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (stack, 0x40, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011331d0["FUN_011331d0"]
    _malloc_callee["_malloc"]
    FUN_011331d0 -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    FUN_011331d0 -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_011331d0 -->|"call"| _memset_callee
    FUN_01132a50_callee["FUN_01132a50"]
    FUN_011331d0 -->|"call"| FUN_01132a50_callee
    _fabs_callee["_fabs"]
    FUN_011331d0 -->|"call"| _fabs_callee
    FUN_01132eb0_callee["FUN_01132eb0"]
    FUN_011331d0 -->|"call"| FUN_01132eb0_callee
    _fabs_callee["_fabs"]
    FUN_011331d0 -->|"call"| _fabs_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011331d0 -->|"call"| FUN_0115b470_callee
    _sprintf_callee["_sprintf"]
    FUN_011331d0 -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_011331d0 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_011331d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x11331e0` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11331f5` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x113327c` | No | No |  |
| `FUN_01132a50` | `—` | `0x1132a50` | `0x11332aa` | No | No |  |
| `_fabs` | `—` | `0x115d504` | `0x113330a` | No | No |  |
| `FUN_01132eb0` | `—` | `0x1132eb0` | `0x113336b` | No | No |  |
| `_fabs` | `—` | `0x115d504` | `0x11333a5` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1133413` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x113343d` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x113346a` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1133550` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1133570` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1133586` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11335e3` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1133645` | No | No |  |
| `(stack, 0x40, 4)` | `—` | `(stack, 0x40, 4)` | `0x1133656` | Yes | No |  |
