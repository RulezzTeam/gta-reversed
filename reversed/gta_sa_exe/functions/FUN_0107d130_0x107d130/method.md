# Function: `FUN_0107d130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107d130` |
| **Signature** | `undefined FUN_0107d130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x107d130\n0x107d149"]
    BB1["Block 1\n0x107d150\n0x107d17a"]
    BB2["Block 2\n0x107d181\n0x107d185"]
    BB3["Block 3\n0x107d187\n0x107d18d"]
    BB4["Block 4\n0x107d18f\n0x107d196"]
    BB5["Block 5\n0x107d19b\n0x107d2df"]
    BB6["Block 6\n0x107d2e6\n0x107d2f8"]
    BB7["Block 7\n0x107d309\n0x107d30f"]
    BB8["Block 8\n0x107d320\n0x107d326"]
    BB9["Block 9\n0x107d337\n0x107d33d"]
    BB10["Block 10\n0x107d34e\n0x107d354"]
    BB11["Block 11\n0x107d365\n0x107d36b"]
    BB12["Block 12\n0x107d37c\n0x107d382"]
    BB13["Block 13\n0x107d393\n0x107d399"]
    BB14["Block 14\n0x107d3aa\n0x107d3b0"]
    BB15["Block 15\n0x107d3c1\n0x107d3c7"]
    BB16["Block 16\n0x107d3d8\n0x107d3de"]
    BB17["Block 17\n0x107d3ef\n0x107d3f5"]
    BB18["Block 18\n0x107d403\n0x107d409"]
    BB19["Block 19\n0x107d417\n0x107d41d"]
    BB20["Block 20\n0x107d41f\n0x107d425"]
    BB21["Block 21\n0x107d433\n0x107d439"]
    BB22["Block 22\n0x107d43b\n0x107d441"]
    BB23["Block 23\n0x107d44f\n0x107d44f"]
    BB24["Block 24\n0x107d443\n0x107d44d"]
    BB25["Block 25\n0x107d459\n0x107d45f"]
    BB26["Block 26\n0x107d427\n0x107d431"]
    BB27["Block 27\n0x107d465\n0x107d46b"]
    BB28["Block 28\n0x107d40b\n0x107d415"]
    BB29["Block 29\n0x107d471\n0x107d477"]
    BB30["Block 30\n0x107d3f7\n0x107d401"]
    BB31["Block 31\n0x107d47d\n0x107d483"]
    BB32["Block 32\n0x107d3e0\n0x107d3ea"]
    BB33["Block 33\n0x107d489\n0x107d48f"]
    BB34["Block 34\n0x107d3c9\n0x107d3d3"]
    BB35["Block 35\n0x107d495\n0x107d49b"]
    BB36["Block 36\n0x107d3b2\n0x107d3bc"]
    BB37["Block 37\n0x107d4a1\n0x107d4a7"]
    BB38["Block 38\n0x107d39b\n0x107d3a5"]
    BB39["Block 39\n0x107d4ad\n0x107d4b3"]
    BB40["Block 40\n0x107d384\n0x107d38e"]
    BB41["Block 41\n0x107d4b9\n0x107d4bf"]
    BB42["Block 42\n0x107d36d\n0x107d377"]
    BB43["Block 43\n0x107d4c5\n0x107d4cb"]
    BB44["Block 44\n0x107d356\n0x107d360"]
    BB45["Block 45\n0x107d4d1\n0x107d4d7"]
    BB46["Block 46\n0x107d33f\n0x107d349"]
    BB47["Block 47\n0x107d4dd\n0x107d4e3"]
    BB48["Block 48\n0x107d328\n0x107d332"]
    BB49["Block 49\n0x107d4e9\n0x107d4ef"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB48
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB46
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB44
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB42
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB40
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB38
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB36
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB34
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107d130 | 0x107d149 | 0 | 2 |
| 1 | 0x107d150 | 0x107d17a | 1 | 2 |
| 2 | 0x107d181 | 0x107d185 | 1 | 2 |
| 3 | 0x107d187 | 0x107d18d | 1 | 2 |
| 4 | 0x107d18f | 0x107d196 | 2 | 1 |
| 5 | 0x107d19b | 0x107d2df | 1 | 2 |
| 6 | 0x107d2e6 | 0x107d2f8 | 1 | 2 |
| 7 | 0x107d309 | 0x107d30f | 1 | 2 |
| 8 | 0x107d320 | 0x107d326 | 1 | 2 |
| 9 | 0x107d337 | 0x107d33d | 1 | 2 |
| 10 | 0x107d34e | 0x107d354 | 1 | 2 |
| 11 | 0x107d365 | 0x107d36b | 1 | 2 |
| 12 | 0x107d37c | 0x107d382 | 1 | 2 |
| 13 | 0x107d393 | 0x107d399 | 1 | 2 |
| 14 | 0x107d3aa | 0x107d3b0 | 1 | 2 |
| 15 | 0x107d3c1 | 0x107d3c7 | 1 | 2 |
| 16 | 0x107d3d8 | 0x107d3de | 1 | 2 |
| 17 | 0x107d3ef | 0x107d3f5 | 1 | 2 |
| 18 | 0x107d403 | 0x107d409 | 1 | 2 |
| 19 | 0x107d417 | 0x107d41d | 1 | 2 |
| 20 | 0x107d41f | 0x107d425 | 1 | 2 |
| 21 | 0x107d433 | 0x107d439 | 2 | 2 |
| 22 | 0x107d43b | 0x107d441 | 1 | 2 |
| 23 | 0x107d44f | 0x107d44f | 2 | 1 |
| 24 | 0x107d443 | 0x107d44d | 1 | 1 |
| 25 | 0x107d459 | 0x107d45f | 2 | 1 |
| 26 | 0x107d427 | 0x107d431 | 1 | 1 |
| 27 | 0x107d465 | 0x107d46b | 2 | 1 |
| 28 | 0x107d40b | 0x107d415 | 1 | 1 |
| 29 | 0x107d471 | 0x107d477 | 2 | 1 |
| 30 | 0x107d3f7 | 0x107d401 | 1 | 1 |
| 31 | 0x107d47d | 0x107d483 | 2 | 1 |
| 32 | 0x107d3e0 | 0x107d3ea | 1 | 1 |
| 33 | 0x107d489 | 0x107d48f | 2 | 1 |
| 34 | 0x107d3c9 | 0x107d3d3 | 1 | 1 |
| 35 | 0x107d495 | 0x107d49b | 2 | 1 |
| 36 | 0x107d3b2 | 0x107d3bc | 1 | 1 |
| 37 | 0x107d4a1 | 0x107d4a7 | 2 | 1 |
| 38 | 0x107d39b | 0x107d3a5 | 1 | 1 |
| 39 | 0x107d4ad | 0x107d4b3 | 2 | 1 |
| 40 | 0x107d384 | 0x107d38e | 1 | 1 |
| 41 | 0x107d4b9 | 0x107d4bf | 2 | 1 |
| 42 | 0x107d36d | 0x107d377 | 1 | 1 |
| 43 | 0x107d4c5 | 0x107d4cb | 2 | 1 |
| 44 | 0x107d356 | 0x107d360 | 1 | 1 |
| 45 | 0x107d4d1 | 0x107d4d7 | 2 | 1 |
| 46 | 0x107d33f | 0x107d349 | 1 | 1 |
| 47 | 0x107d4dd | 0x107d4e3 | 2 | 1 |
| 48 | 0x107d328 | 0x107d332 | 1 | 1 |
| 49 | 0x107d4e9 | 0x107d4ef | 2 | 1 |
| 50 | 0x107d311 | 0x107d31b | 1 | 1 |
| 51 | 0x107d4f5 | 0x107d4fb | 2 | 1 |
| 52 | 0x107d2fa | 0x107d304 | 1 | 1 |
| 53 | 0x107d501 | 0x107d512 | 2 | 2 |
| 54 | 0x107d514 | 0x107d51b | 1 | 1 |
| 55 | 0x107d520 | 0x107d532 | 1 | 2 |
| 56 | 0x107d53f | 0x107d574 | 1 | 1 |
| 57 | 0x107d534 | 0x107d53b | 1 | 2 |
| 58 | 0x107d576 | 0x107d5ac | 1 | 1 |
| 59 | 0x107d53d | 0x107d5d2 | 1 | 1 |
| 60 | 0x107d5d5 | 0x107d703 | 3 | 1 |
| 61 | 0x107d14b | 0x107d735 | 1 | 1 |
| 62 | 0x107d738 | 0x107d73b | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 20 |
| `iStack_8` | local | 27 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piStack_14` | local | 18 |
| `piStack_18` | local | 11 |
| `piStack_354` | local | 21 |
| `puStack_24` | local | 17 |
| `puStack_28` | local | 11 |
| `puStack_350` | local | 21 |
| `puStack_358` | local | 21 |
| `uStack_10` | local | 11 |
| `uStack_12c` | local | 15 |
| `uStack_130` | local | 15 |
| `uStack_1c` | local | 18 |
| `uStack_234` | local | 6 |
| `uStack_238` | local | 6 |
| `uStack_240` | local | 18 |
| `uStack_344` | local | 6 |
| `uStack_348` | local | 6 |
| `uStack_45c` | local | 7 |
| `uStack_460` | local | 7 |
| `uStack_564` | local | 14 |
| `uStack_568` | local | 14 |
| `uStack_570` | local | 10 |
| `uStack_674` | local | 14 |
| `uStack_678` | local | 14 |
| `uStack_694` | local | 3 |
| `uStack_698` | local | 3 |
| `uStack_69c` | local | 3 |
| `uStack_6a0` | local | 3 |
| `uStack_6a4` | local | 3 |
| `uStack_6a8` | local | 3 |
| `uStack_6ac` | local | 3 |
| `uStack_6b0` | local | 3 |
| `uStack_6b4` | local | 3 |
| `uStack_6b8` | local | 3 |
| `uStack_6bc` | local | 3 |
| `uStack_6c0` | local | 3 |
| `uStack_6c4` | local | 3 |
| `uStack_6c8` | local | 3 |
| `uStack_6cc` | local | 3 |
| `uStack_c` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_5 | undefined4 |
| parameter | param_6 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089b70, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x107d740, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x1089c00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107d130["FUN_0107d130"]
    FUN_01089b70_callee["FUN_01089b70"]
    FUN_0107d130 -->|"call"| FUN_01089b70_callee
    operator_new_callee["operator_new"]
    FUN_0107d130 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0107d130 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d130 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d130 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_0107d130 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    FUN_0107d740_callee["FUN_0107d740"]
    FUN_0107d130 -->|"call"| FUN_0107d740_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d130 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107d130 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_0107d130 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_0107d130 -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_0107d130 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089b70` | `—` | `0x1089b70` | `0x107d16b` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x107d1a5` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x107d1c8` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x107d205` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107d233` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d271` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d287` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107d2b2` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d2cb` | No | No |  |
| `FUN_0107d740` | `—` | `0x107d740` | `0x107d5cd` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107d5fb` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107d629` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d667` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d67d` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107d6a8` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107d6c1` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x107d6e1` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x107d6f9` | No | Yes | _free |
| `FUN_01089c00` | `—` | `0x1089c00` | `0x107d730` | No | No |  |
