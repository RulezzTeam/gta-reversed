# Function: `FUN_0083537e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83537e` |
| **Signature** | `undefined FUN_0083537e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x83537e\n0x8353bd"]
    BB1["Block 1\n0x8353c3\n0x8353c5"]
    BB2["Block 2\n0x8354ec\n0x8354f3"]
    BB3["Block 3\n0x8354f5\n0x8354f6"]
    BB4["Block 4\n0x835502\n0x835519"]
    BB5["Block 5\n0x8355ea\n0x8355ee"]
    BB6["Block 6\n0x83551f\n0x835542"]
    BB7["Block 7\n0x835544\n0x83554b"]
    BB8["Block 8\n0x835550\n0x835557"]
    BB9["Block 9\n0x835559\n0x835560"]
    BB10["Block 10\n0x835574\n0x83557a"]
    BB11["Block 11\n0x835562\n0x835572"]
    BB12["Block 12\n0x835580\n0x8355a0"]
    BB13["Block 13\n0x8355a2\n0x8355a5"]
    BB14["Block 14\n0x8355b1\n0x8355b6"]
    BB15["Block 15\n0x8355a7\n0x8355af"]
    BB16["Block 16\n0x8355b8\n0x8355d2"]
    BB17["Block 17\n0x8355d4\n0x8355d7"]
    BB18["Block 18\n0x8355d9\n0x8355ee"]
    BB19["Block 19\n0x8353cb\n0x8353d2"]
    BB20["Block 20\n0x8353d4\n0x8353df"]
    BB21["Block 21\n0x8353ee\n0x8353f5"]
    BB22["Block 22\n0x8353f7\n0x8353f8"]
    BB23["Block 23\n0x8353fe\n0x835414"]
    BB24["Block 24\n0x835416\n0x835443"]
    BB25["Block 25\n0x835445\n0x83544c"]
    BB26["Block 26\n0x83544d\n0x83545a"]
    BB27["Block 27\n0x83545f\n0x835463"]
    BB28["Block 28\n0x835465\n0x835467"]
    BB29["Block 29\n0x835469\n0x83546b"]
    BB30["Block 30\n0x83546d\n0x83546e"]
    BB31["Block 31\n0x835470\n0x835473"]
    BB32["Block 32\n0x835475\n0x835486"]
    BB33["Block 33\n0x83548d\n0x835491"]
    BB34["Block 34\n0x835488\n0x83548a"]
    BB35["Block 35\n0x83548c\n0x83548c"]
    BB36["Block 36\n0x835493\n0x835496"]
    BB37["Block 37\n0x835498\n0x8354a6"]
    BB38["Block 38\n0x8354ad\n0x8354b1"]
    BB39["Block 39\n0x8354a8\n0x8354aa"]
    BB40["Block 40\n0x8354ac\n0x8354ac"]
    BB41["Block 41\n0x8354b3\n0x8354b6"]
    BB42["Block 42\n0x8354b8\n0x8354b8"]
    BB43["Block 43\n0x8354be\n0x8354c8"]
    BB44["Block 44\n0x8354ce\n0x8355ee"]
    BB45["Block 45\n0x8355e3\n0x8355e8"]
    BB46["Block 46\n0x8353e1\n0x8353e9"]
    BB47["Block 47\n0x8355ea\n0x8355ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB47
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB45
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB45
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB46
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB46
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB27
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB33
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83537e | 0x8353bd | 0 | 2 |
| 1 | 0x8353c3 | 0x8353c5 | 1 | 2 |
| 2 | 0x8354ec | 0x8354f3 | 2 | 2 |
| 3 | 0x8354f5 | 0x8354f6 | 1 | 0 |
| 4 | 0x835502 | 0x835519 | 1 | 2 |
| 5 | 0x8355ea | 0x8355ee | 1 | 0 |
| 6 | 0x83551f | 0x835542 | 1 | 2 |
| 7 | 0x835544 | 0x83554b | 1 | 1 |
| 8 | 0x835550 | 0x835557 | 2 | 2 |
| 9 | 0x835559 | 0x835560 | 1 | 2 |
| 10 | 0x835574 | 0x83557a | 2 | 1 |
| 11 | 0x835562 | 0x835572 | 1 | 1 |
| 12 | 0x835580 | 0x8355a0 | 2 | 2 |
| 13 | 0x8355a2 | 0x8355a5 | 1 | 2 |
| 14 | 0x8355b1 | 0x8355b6 | 2 | 1 |
| 15 | 0x8355a7 | 0x8355af | 1 | 1 |
| 16 | 0x8355b8 | 0x8355d2 | 2 | 2 |
| 17 | 0x8355d4 | 0x8355d7 | 1 | 2 |
| 18 | 0x8355d9 | 0x8355ee | 1 | 0 |
| 19 | 0x8353cb | 0x8353d2 | 1 | 2 |
| 20 | 0x8353d4 | 0x8353df | 1 | 2 |
| 21 | 0x8353ee | 0x8353f5 | 1 | 2 |
| 22 | 0x8353f7 | 0x8353f8 | 1 | 0 |
| 23 | 0x8353fe | 0x835414 | 2 | 2 |
| 24 | 0x835416 | 0x835443 | 1 | 2 |
| 25 | 0x835445 | 0x83544c | 1 | 1 |
| 26 | 0x83544d | 0x83545a | 2 | 1 |
| 27 | 0x83545f | 0x835463 | 2 | 2 |
| 28 | 0x835465 | 0x835467 | 1 | 2 |
| 29 | 0x835469 | 0x83546b | 1 | 2 |
| 30 | 0x83546d | 0x83546e | 2 | 1 |
| 31 | 0x835470 | 0x835473 | 2 | 2 |
| 32 | 0x835475 | 0x835486 | 1 | 1 |
| 33 | 0x83548d | 0x835491 | 2 | 2 |
| 34 | 0x835488 | 0x83548a | 1 | 2 |
| 35 | 0x83548c | 0x83548c | 1 | 1 |
| 36 | 0x835493 | 0x835496 | 2 | 2 |
| 37 | 0x835498 | 0x8354a6 | 1 | 1 |
| 38 | 0x8354ad | 0x8354b1 | 2 | 2 |
| 39 | 0x8354a8 | 0x8354aa | 1 | 2 |
| 40 | 0x8354ac | 0x8354ac | 1 | 1 |
| 41 | 0x8354b3 | 0x8354b6 | 4 | 2 |
| 42 | 0x8354b8 | 0x8354b8 | 1 | 1 |
| 43 | 0x8354be | 0x8354c8 | 2 | 2 |
| 44 | 0x8354ce | 0x8355ee | 1 | 0 |
| 45 | 0x8355e3 | 0x8355e8 | 3 | 1 |
| 46 | 0x8353e1 | 0x8353e9 | 2 | 1 |
| 47 | 0x8355ea | 0x8355ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `CodePage` | local | 1 |
| `DVar6` | local | 1 |
| `_Str` | local | 12 |
| `_Str1` | local | 1 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_8` | local | 6 |
| `iVar3` | local | 3 |
| `lVar5` | local | 3 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x824046, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822506, 8) |
| call_arg | callee: (ram, 0x822506, 8) |
| call_arg | callee: (ram, 0x822506, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82ad12, 8) |
| call_arg | callee: (ram, 0x858238, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x8e3b78, 4) |
| call_arg | callee: (ram, 0x858150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x8e3b7c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0083537e["FUN_0083537e"]
    FUN_00835932_caller["FUN_00835932"]
    FUN_00835932_caller --> FUN_0083537e
    __lock_callee["__lock"]
    FUN_0083537e -->|"call"| __lock_callee
    __getenv_lk_callee["__getenv_lk"]
    FUN_0083537e -->|"call"| __getenv_lk_callee
    _strcmp_callee["_strcmp"]
    FUN_0083537e -->|"call"| _strcmp_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_0083537e -->|"call"| FUN_0082ad12_callee
    _free_callee["_free"]
    FUN_0083537e -->|"call"| _free_callee
    _strlen_callee["_strlen"]
    FUN_0083537e -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0083537e -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0083537e -->|"call"| FUN_00826590_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_0083537e -->|"call"| FUN_0082ad12_callee
    _strncpy_callee["_strncpy"]
    FUN_0083537e -->|"call"| _strncpy_callee
    _atol_callee["_atol"]
    FUN_0083537e -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_0083537e -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_0083537e -->|"call"| _atol_callee
    _strncpy_callee["_strncpy"]
    FUN_0083537e -->|"call"| _strncpy_callee
    _free_callee["_free"]
    FUN_0083537e -->|"call"| _free_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_0083537e -->|"call"| FUN_0082ad12_callee
    None_callee[""]
    FUN_0083537e -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835932` | `—` | `0x835932` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x83538d` | No | No |  |
| `__getenv_lk` | `—` | `0x824046` | `0x8353b3` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x8353d6` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x8353e3` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8353f8` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x8353ff` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x835406` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x835418` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x83541f` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x83542d` | No | No |  |
| `_atol` | `—` | `0x822506` | `0x83544e` | No | No |  |
| `_atol` | `—` | `0x822506` | `0x835477` | No | No |  |
| `_atol` | `—` | `0x822506` | `0x83549a` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x8354d7` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8354f6` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x835504` | No | No |  |
| `0x858238` | `—` | `0x858238` | `0x835510` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x83559c` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x8355ce` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `lpMultiByteStr_008e3b7c` | `0x8e3b7c` | .data | 613 |
| `lpMultiByteStr_008e3b78` | `0x8e3b78` | .data | 526 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83594c` | FUN_00835932 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 2 |
