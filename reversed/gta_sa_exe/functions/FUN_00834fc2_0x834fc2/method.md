# Function: `FUN_00834fc2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834fc2` |
| **Signature** | `undefined FUN_00834fc2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x834fc2\n0x834fd3"]
    BB1["Block 1\n0x83502d\n0x835034"]
    BB2["Block 2\n0x834fd5\n0x834fe8"]
    BB3["Block 3\n0x83502d\n0x835034"]
    BB4["Block 4\n0x834fea\n0x834fed"]
    BB5["Block 5\n0x83502d\n0x835034"]
    BB6["Block 6\n0x834fef\n0x835005"]
    BB7["Block 7\n0x835007\n0x83500e"]
    BB8["Block 8\n0x835013\n0x835015"]
    BB9["Block 9\n0x835017\n0x83501a"]
    BB10["Block 10\n0x83501c\n0x835022"]
    BB11["Block 11\n0x835035\n0x835038"]
    BB12["Block 12\n0x835030\n0x835172"]
    BB13["Block 13\n0x83503e\n0x83504d"]
    BB14["Block 14\n0x83502d\n0x835034"]
    BB15["Block 15\n0x83504f\n0x835057"]
    BB16["Block 16\n0x835059\n0x835068"]
    BB17["Block 17\n0x83502d\n0x835034"]
    BB18["Block 18\n0x83506a\n0x83506a"]
    BB19["Block 19\n0x835024\n0x83502b"]
    BB20["Block 20\n0x83502d\n0x835034"]
    BB21["Block 21\n0x83506c\n0x835084"]
    BB22["Block 22\n0x835086\n0x835089"]
    BB23["Block 23\n0x83508b\n0x835090"]
    BB24["Block 24\n0x8350c5\n0x8350c9"]
    BB25["Block 25\n0x835169\n0x83516a"]
    BB26["Block 26\n0x8350cf\n0x8350d1"]
    BB27["Block 27\n0x8350d3\n0x8350d3"]
    BB28["Block 28\n0x8350d5\n0x8350e7"]
    BB29["Block 29\n0x8350ed\n0x8350ff"]
    BB30["Block 30\n0x835030\n0x835034"]
    BB31["Block 31\n0x835101\n0x835117"]
    BB32["Block 32\n0x835030\n0x835034"]
    BB33["Block 33\n0x835119\n0x83514c"]
    BB34["Block 34\n0x83502d\n0x835034"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB34
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB34
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB34
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB32
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB34
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB34
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB34
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834fc2 | 0x834fd3 | 0 | 2 |
| 1 | 0x83502d | 0x835034 | 1 | 0 |
| 2 | 0x834fd5 | 0x834fe8 | 1 | 2 |
| 3 | 0x83502d | 0x835034 | 1 | 0 |
| 4 | 0x834fea | 0x834fed | 1 | 2 |
| 5 | 0x83502d | 0x835034 | 1 | 0 |
| 6 | 0x834fef | 0x835005 | 1 | 2 |
| 7 | 0x835007 | 0x83500e | 1 | 1 |
| 8 | 0x835013 | 0x835015 | 2 | 2 |
| 9 | 0x835017 | 0x83501a | 1 | 2 |
| 10 | 0x83501c | 0x835022 | 1 | 2 |
| 11 | 0x835035 | 0x835038 | 2 | 2 |
| 12 | 0x835030 | 0x835172 | 1 | 0 |
| 13 | 0x83503e | 0x83504d | 1 | 2 |
| 14 | 0x83502d | 0x835034 | 1 | 0 |
| 15 | 0x83504f | 0x835057 | 1 | 2 |
| 16 | 0x835059 | 0x835068 | 1 | 2 |
| 17 | 0x83502d | 0x835034 | 1 | 0 |
| 18 | 0x83506a | 0x83506a | 1 | 1 |
| 19 | 0x835024 | 0x83502b | 1 | 2 |
| 20 | 0x83502d | 0x835034 | 1 | 0 |
| 21 | 0x83506c | 0x835084 | 4 | 2 |
| 22 | 0x835086 | 0x835089 | 1 | 2 |
| 23 | 0x83508b | 0x835090 | 1 | 0 |
| 24 | 0x8350c5 | 0x8350c9 | 2 | 2 |
| 25 | 0x835169 | 0x83516a | 1 | 0 |
| 26 | 0x8350cf | 0x8350d1 | 1 | 2 |
| 27 | 0x8350d3 | 0x8350d3 | 1 | 1 |
| 28 | 0x8350d5 | 0x8350e7 | 2 | 2 |
| 29 | 0x8350ed | 0x8350ff | 1 | 2 |
| 30 | 0x835030 | 0x835034 | 1 | 0 |
| 31 | 0x835101 | 0x835117 | 1 | 2 |
| 32 | 0x835030 | 0x835034 | 1 | 0 |
| 33 | 0x835119 | 0x83514c | 1 | 0 |
| 34 | 0x83502d | 0x835034 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 4 |
| `iVar6` | local | 1 |
| `lpName` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `sVar7` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uchar * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x836697, 8) |
| call_arg | callee: (ram, 0x834f61, 8) |
| call_arg | callee: (ram, 0x82c3ec, 8) |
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
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x834f14, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x824269, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x858234, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00834fc2["FUN_00834fc2"]
    FUN_0082c3ec_caller["FUN_0082c3ec"]
    FUN_0082c3ec_caller --> FUN_00834fc2
    __mbschr_callee["__mbschr"]
    FUN_00834fc2 -->|"call"| __mbschr_callee
    copy_environ_callee["copy_environ"]
    FUN_00834fc2 -->|"call"| copy_environ_callee
    FUN_0082c3ec_callee["FUN_0082c3ec"]
    FUN_00834fc2 -->|"call"| FUN_0082c3ec_callee
    _malloc_callee["_malloc"]
    FUN_00834fc2 -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    FUN_00834fc2 -->|"call"| _malloc_callee
    findenv_callee["findenv"]
    FUN_00834fc2 -->|"call"| findenv_callee
    _free_callee["_free"]
    FUN_00834fc2 -->|"call"| _free_callee
    FUN_00824269_callee["FUN_00824269"]
    FUN_00834fc2 -->|"call"| FUN_00824269_callee
    _strlen_callee["_strlen"]
    FUN_00834fc2 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_00834fc2 -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00834fc2 -->|"call"| FUN_00826590_callee
    None_callee[""]
    FUN_00834fc2 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00834fc2 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00834fc2 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082c3ec` | `—` | `0x82c3ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbschr` | `—` | `0x836697` | `0x834fda` | No | No |  |
| `copy_environ` | `—` | `0x834f61` | `0x835009` | No | No |  |
| `FUN_0082c3ec` | `—` | `0x82c3ec` | `0x835024` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x835040` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x83505b` | No | No |  |
| `findenv` | `—` | `0x834f14` | `0x83507a` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x835090` | No | No |  |
| `FUN_00824269` | `—` | `0x824269` | `0x8350de` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x835104` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x83510c` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x83511d` | No | No |  |
| `0x858234` | `—` | `0x858234` | `0x83513d` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83514c` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83516a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82c43a` | FUN_0082c3ec | — | UNCONDITIONAL_CALL | Yes | Yes |
