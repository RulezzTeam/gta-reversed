# Function: `FUN_0107c850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107c850` |
| **Signature** | `undefined FUN_0107c850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x107c850\n0x107c887"]
    BB1["Block 1\n0x107c889\n0x107d0af"]
    BB2["Block 2\n0x107c893\n0x107c8a6"]
    BB3["Block 3\n0x107c91e\n0x107c928"]
    BB4["Block 4\n0x107c95b\n0x107c965"]
    BB5["Block 5\n0x107cf08\n0x107cf0e"]
    BB6["Block 6\n0x107cf10\n0x107d0af"]
    BB7["Block 7\n0x107cf23\n0x107cf44"]
    BB8["Block 8\n0x107c96b\n0x107c975"]
    BB9["Block 9\n0x107d096\n0x107d0af"]
    BB10["Block 10\n0x107ca67\n0x107ca6d"]
    BB11["Block 11\n0x107ca6f\n0x107d0af"]
    BB12["Block 12\n0x107ca82\n0x107cab4"]
    BB13["Block 13\n0x107c92a\n0x107c934"]
    BB14["Block 14\n0x107c980\n0x107c9df"]
    BB15["Block 15\n0x107c9e1\n0x107d0af"]
    BB16["Block 16\n0x107c9f4\n0x107ca0f"]
    BB17["Block 17\n0x107c936\n0x107c940"]
    BB18["Block 18\n0x107cf49\n0x107cf4f"]
    BB19["Block 19\n0x107cf51\n0x107d0af"]
    BB20["Block 20\n0x107cf64\n0x107cf85"]
    BB21["Block 21\n0x107c946\n0x107c950"]
    BB22["Block 22\n0x107d096\n0x107d0af"]
    BB23["Block 23\n0x107ceb6\n0x107cebc"]
    BB24["Block 24\n0x107cebe\n0x107d0af"]
    BB25["Block 25\n0x107ced1\n0x107cf03"]
    BB26["Block 26\n0x107c8a8\n0x107c8b2"]
    BB27["Block 27\n0x107cf8a\n0x107cf98"]
    BB28["Block 28\n0x107cf9a\n0x107d0af"]
    BB29["Block 29\n0x107cfb2\n0x107cfe0"]
    BB30["Block 30\n0x107c8b8\n0x107c8c2"]
    BB31["Block 31\n0x107c8f9\n0x107c903"]
    BB32["Block 32\n0x107ca14\n0x107ca1a"]
    BB33["Block 33\n0x107ca1c\n0x107d0af"]
    BB34["Block 34\n0x107ca2f\n0x107ca62"]
    BB35["Block 35\n0x107c909\n0x107c913"]
    BB36["Block 36\n0x107d096\n0x107d0af"]
    BB37["Block 37\n0x107cfe5\n0x107cfeb"]
    BB38["Block 38\n0x107cfed\n0x107d0af"]
    BB39["Block 39\n0x107d000\n0x107d021"]
    BB40["Block 40\n0x107c8c4\n0x107c8ce"]
    BB41["Block 41\n0x107cab9\n0x107cac2"]
    BB42["Block 42\n0x107cac4\n0x107d0af"]
    BB43["Block 43\n0x107cad7\n0x107caf1"]
    BB44["Block 44\n0x107caf3\n0x107d0af"]
    BB45["Block 45\n0x107cafd\n0x107cb04"]
    BB46["Block 46\n0x107cb0a\n0x107cb26"]
    BB47["Block 47\n0x107cb34\n0x107cb34"]
    BB48["Block 48\n0x107cb28\n0x107cb32"]
    BB49["Block 49\n0x107cb3e\n0x107cb49"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB26
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB40
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 52 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107c850 | 0x107c887 | 0 | 2 |
| 1 | 0x107c889 | 0x107d0af | 1 | 0 |
| 2 | 0x107c893 | 0x107c8a6 | 1 | 2 |
| 3 | 0x107c91e | 0x107c928 | 1 | 2 |
| 4 | 0x107c95b | 0x107c965 | 1 | 2 |
| 5 | 0x107cf08 | 0x107cf0e | 1 | 2 |
| 6 | 0x107cf10 | 0x107d0af | 1 | 0 |
| 7 | 0x107cf23 | 0x107cf44 | 1 | 1 |
| 8 | 0x107c96b | 0x107c975 | 1 | 2 |
| 9 | 0x107d096 | 0x107d0af | 1 | 0 |
| 10 | 0x107ca67 | 0x107ca6d | 1 | 2 |
| 11 | 0x107ca6f | 0x107d0af | 1 | 0 |
| 12 | 0x107ca82 | 0x107cab4 | 1 | 1 |
| 13 | 0x107c92a | 0x107c934 | 1 | 2 |
| 14 | 0x107c980 | 0x107c9df | 1 | 2 |
| 15 | 0x107c9e1 | 0x107d0af | 1 | 0 |
| 16 | 0x107c9f4 | 0x107ca0f | 1 | 1 |
| 17 | 0x107c936 | 0x107c940 | 1 | 2 |
| 18 | 0x107cf49 | 0x107cf4f | 1 | 2 |
| 19 | 0x107cf51 | 0x107d0af | 1 | 0 |
| 20 | 0x107cf64 | 0x107cf85 | 1 | 1 |
| 21 | 0x107c946 | 0x107c950 | 1 | 2 |
| 22 | 0x107d096 | 0x107d0af | 1 | 0 |
| 23 | 0x107ceb6 | 0x107cebc | 1 | 2 |
| 24 | 0x107cebe | 0x107d0af | 1 | 0 |
| 25 | 0x107ced1 | 0x107cf03 | 1 | 1 |
| 26 | 0x107c8a8 | 0x107c8b2 | 1 | 2 |
| 27 | 0x107cf8a | 0x107cf98 | 1 | 2 |
| 28 | 0x107cf9a | 0x107d0af | 1 | 0 |
| 29 | 0x107cfb2 | 0x107cfe0 | 1 | 1 |
| 30 | 0x107c8b8 | 0x107c8c2 | 1 | 2 |
| 31 | 0x107c8f9 | 0x107c903 | 1 | 2 |
| 32 | 0x107ca14 | 0x107ca1a | 1 | 2 |
| 33 | 0x107ca1c | 0x107d0af | 1 | 0 |
| 34 | 0x107ca2f | 0x107ca62 | 1 | 1 |
| 35 | 0x107c909 | 0x107c913 | 1 | 2 |
| 36 | 0x107d096 | 0x107d0af | 1 | 0 |
| 37 | 0x107cfe5 | 0x107cfeb | 1 | 2 |
| 38 | 0x107cfed | 0x107d0af | 1 | 0 |
| 39 | 0x107d000 | 0x107d021 | 1 | 1 |
| 40 | 0x107c8c4 | 0x107c8ce | 1 | 2 |
| 41 | 0x107cab9 | 0x107cac2 | 1 | 2 |
| 42 | 0x107cac4 | 0x107d0af | 1 | 0 |
| 43 | 0x107cad7 | 0x107caf1 | 1 | 2 |
| 44 | 0x107caf3 | 0x107d0af | 1 | 0 |
| 45 | 0x107cafd | 0x107cb04 | 1 | 2 |
| 46 | 0x107cb0a | 0x107cb26 | 1 | 2 |
| 47 | 0x107cb34 | 0x107cb34 | 1 | 1 |
| 48 | 0x107cb28 | 0x107cb32 | 1 | 1 |
| 49 | 0x107cb3e | 0x107cb49 | 2 | 2 |
| 50 | 0x107cb57 | 0x107cb57 | 1 | 1 |
| 51 | 0x107cb4b | 0x107cb55 | 1 | 1 |
| 52 | 0x107cb61 | 0x107cb6d | 2 | 2 |
| 53 | 0x107cb7b | 0x107cb7b | 1 | 1 |
| 54 | 0x107cb6f | 0x107cb79 | 1 | 1 |
| 55 | 0x107cb85 | 0x107cb91 | 2 | 2 |
| 56 | 0x107cb9f | 0x107cb9f | 1 | 1 |
| 57 | 0x107cb93 | 0x107cb9d | 1 | 1 |
| 58 | 0x107cba9 | 0x107cbb4 | 2 | 2 |
| 59 | 0x107cbc2 | 0x107cbc2 | 1 | 1 |
| 60 | 0x107cbb6 | 0x107cbc0 | 1 | 1 |
| 61 | 0x107cbcc | 0x107cbd8 | 2 | 2 |
| 62 | 0x107cbe6 | 0x107cbe6 | 1 | 1 |
| 63 | 0x107cbda | 0x107cbe4 | 1 | 1 |
| 64 | 0x107cbf0 | 0x107cbfc | 2 | 2 |
| 65 | 0x107cc0a | 0x107cc0a | 1 | 1 |
| 66 | 0x107cbfe | 0x107cc08 | 1 | 1 |
| 67 | 0x107cc14 | 0x107cc1f | 2 | 2 |
| 68 | 0x107cc2d | 0x107cc2d | 1 | 1 |
| 69 | 0x107cc21 | 0x107cc2b | 1 | 1 |
| 70 | 0x107cc37 | 0x107cc43 | 2 | 2 |
| 71 | 0x107cc51 | 0x107cc51 | 1 | 1 |
| 72 | 0x107cc45 | 0x107cc4f | 1 | 1 |
| 73 | 0x107cc5b | 0x107cc67 | 2 | 2 |
| 74 | 0x107cc75 | 0x107cc75 | 1 | 1 |
| 75 | 0x107cc69 | 0x107cc73 | 1 | 1 |
| 76 | 0x107cc7f | 0x107cc8a | 2 | 2 |
| 77 | 0x107cc98 | 0x107cc98 | 1 | 1 |
| 78 | 0x107cc8c | 0x107cc96 | 1 | 1 |
| 79 | 0x107cca2 | 0x107ccae | 2 | 2 |
| 80 | 0x107ccbc | 0x107ccbc | 1 | 1 |
| 81 | 0x107ccb0 | 0x107ccba | 1 | 1 |
| 82 | 0x107ccc6 | 0x107cccf | 2 | 2 |
| 83 | 0x107ccdd | 0x107ccdd | 1 | 1 |
| 84 | 0x107ccd1 | 0x107ccdb | 1 | 1 |
| 85 | 0x107cce7 | 0x107ccf0 | 2 | 2 |
| 86 | 0x107ccfe | 0x107ccfe | 1 | 1 |
| 87 | 0x107ccf2 | 0x107ccfc | 1 | 1 |
| 88 | 0x107cd08 | 0x107cd11 | 2 | 2 |
| 89 | 0x107cd1f | 0x107cd1f | 1 | 1 |
| 90 | 0x107cd13 | 0x107cd1d | 1 | 1 |
| 91 | 0x107cd29 | 0x107ceac | 2 | 1 |
| 92 | 0x107c8d4 | 0x107c8de | 1 | 2 |
| 93 | 0x107d05e | 0x107d064 | 1 | 2 |
| 94 | 0x107d066 | 0x107d0af | 1 | 0 |
| 95 | 0x107d076 | 0x107d094 | 1 | 1 |
| 96 | 0x107c8e4 | 0x107c8ee | 1 | 2 |
| 97 | 0x107d096 | 0x107d0af | 1 | 0 |
| 98 | 0x107d023 | 0x107d029 | 1 | 2 |
| 99 | 0x107d02b | 0x107d0af | 1 | 0 |
| 100 | 0x107d03b | 0x107d05c | 1 | 1 |
| 101 | 0x107d09d | 0x107d0af | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_14` | local | 33 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_288c` | local | 3 |
| `pcStack_2890` | local | 3 |
| `pcStack_2894` | local | 3 |
| `pcStack_2898` | local | 3 |
| `pcStack_289c` | local | 3 |
| `pcStack_28a0` | local | 3 |
| `pcStack_28a4` | local | 3 |
| `pcStack_28a8` | local | 3 |
| `pcStack_28ac` | local | 3 |
| `pcStack_28b0` | local | 3 |
| `pcStack_28b4` | local | 3 |
| `pcStack_28b8` | local | 3 |
| `pcStack_28bc` | local | 3 |
| `pcStack_28c0` | local | 3 |
| `pcStack_28c4` | local | 3 |
| `puStack_c` | local | 32 |
| `pvStack_10` | local | 33 |
| `pvStack_7c` | local | 13 |
| `uStack_8` | local | 36 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc71c0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0xcc9d30, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0xcc9d30, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x107d0b0, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0107c850["FUN_0107c850"]
    FUN_0107c7f0_caller["FUN_0107c7f0"]
    FUN_0107c7f0_caller --> FUN_0107c850
    FUN_00cc71c0_callee["FUN_00cc71c0"]
    FUN_0107c850 -->|"call"| FUN_00cc71c0_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    FUN_00cc9d30_callee["FUN_00cc9d30"]
    FUN_0107c850 -->|"call"| FUN_00cc9d30_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
    FUN_00cc9d30_callee["FUN_00cc9d30"]
    FUN_0107c850 -->|"call"| FUN_00cc9d30_callee
    FUN_0107d0b0_callee["FUN_0107d0b0"]
    FUN_0107c850 -->|"call"| FUN_0107d0b0_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_0107c850 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_0107c850 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_0107c850 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_0107c850 -->|"call"| FUN_00d42820_callee
    _memset_callee["_memset"]
    FUN_0107c850 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_0107c850 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107c7f0` | `—` | `0x107c7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc71c0` | `—` | `0xcc71c0` | `0x107c878` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107c98d` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107c9a4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107c9bc` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107c9d1` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107c9fe` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107ca3f` | No | No |  |
| `FUN_00cc9d30` | `—` | `0xcc9d30` | `0x107ca5a` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107ca91` | No | No |  |
| `FUN_00cc9d30` | `—` | `0xcc9d30` | `0x107caac` | No | No |  |
| `FUN_0107d0b0` | `—` | `0x107d0b0` | `0x107cae4` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x107cd9e` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x107cdc5` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x107cdcb` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x107cde0` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107cded` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107ce02` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107ce12` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107ce27` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x107ce6a` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x107ce91` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x107ce97` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x107ceac` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107cee0` | No | No |  |
| `FUN_00cc9d30` | `—` | `0xcc9d30` | `0x107cefb` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107cf33` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107cf74` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107cfca` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107d010` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107d04b` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107d083` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107c839` | FUN_0107c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
