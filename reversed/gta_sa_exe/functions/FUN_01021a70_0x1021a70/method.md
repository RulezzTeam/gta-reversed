# Function: `FUN_01021a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021a70` |
| **Signature** | `undefined FUN_01021a70(void)` |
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
    BB0["Block 0\n0x1021a70\n0x1021a89"]
    BB1["Block 1\n0x1021a90\n0x1021aba"]
    BB2["Block 2\n0x1021ac1\n0x1021ac5"]
    BB3["Block 3\n0x1021ac7\n0x1021acd"]
    BB4["Block 4\n0x1021acf\n0x1021ad6"]
    BB5["Block 5\n0x1021adb\n0x1021c1f"]
    BB6["Block 6\n0x1021c26\n0x1021c38"]
    BB7["Block 7\n0x1021c49\n0x1021c4f"]
    BB8["Block 8\n0x1021c60\n0x1021c66"]
    BB9["Block 9\n0x1021c77\n0x1021c7d"]
    BB10["Block 10\n0x1021c8e\n0x1021c94"]
    BB11["Block 11\n0x1021ca5\n0x1021cab"]
    BB12["Block 12\n0x1021cbc\n0x1021cc2"]
    BB13["Block 13\n0x1021cd3\n0x1021cd9"]
    BB14["Block 14\n0x1021cea\n0x1021cf0"]
    BB15["Block 15\n0x1021d01\n0x1021d07"]
    BB16["Block 16\n0x1021d18\n0x1021d1e"]
    BB17["Block 17\n0x1021d2f\n0x1021d35"]
    BB18["Block 18\n0x1021d43\n0x1021d49"]
    BB19["Block 19\n0x1021d57\n0x1021d5d"]
    BB20["Block 20\n0x1021d5f\n0x1021d65"]
    BB21["Block 21\n0x1021d73\n0x1021d79"]
    BB22["Block 22\n0x1021d7b\n0x1021d81"]
    BB23["Block 23\n0x1021d8f\n0x1021d8f"]
    BB24["Block 24\n0x1021d83\n0x1021d8d"]
    BB25["Block 25\n0x1021d99\n0x1021d9f"]
    BB26["Block 26\n0x1021d67\n0x1021d71"]
    BB27["Block 27\n0x1021da5\n0x1021dab"]
    BB28["Block 28\n0x1021d4b\n0x1021d55"]
    BB29["Block 29\n0x1021db1\n0x1021db7"]
    BB30["Block 30\n0x1021d37\n0x1021d41"]
    BB31["Block 31\n0x1021dbd\n0x1021dc3"]
    BB32["Block 32\n0x1021d20\n0x1021d2a"]
    BB33["Block 33\n0x1021dc9\n0x1021dcf"]
    BB34["Block 34\n0x1021d09\n0x1021d13"]
    BB35["Block 35\n0x1021dd5\n0x1021ddb"]
    BB36["Block 36\n0x1021cf2\n0x1021cfc"]
    BB37["Block 37\n0x1021de1\n0x1021de7"]
    BB38["Block 38\n0x1021cdb\n0x1021ce5"]
    BB39["Block 39\n0x1021ded\n0x1021df3"]
    BB40["Block 40\n0x1021cc4\n0x1021cce"]
    BB41["Block 41\n0x1021df9\n0x1021dff"]
    BB42["Block 42\n0x1021cad\n0x1021cb7"]
    BB43["Block 43\n0x1021e05\n0x1021e0b"]
    BB44["Block 44\n0x1021c96\n0x1021ca0"]
    BB45["Block 45\n0x1021e11\n0x1021e17"]
    BB46["Block 46\n0x1021c7f\n0x1021c89"]
    BB47["Block 47\n0x1021e1d\n0x1021e23"]
    BB48["Block 48\n0x1021c68\n0x1021c72"]
    BB49["Block 49\n0x1021e29\n0x1021e2f"]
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
| 0 | 0x1021a70 | 0x1021a89 | 0 | 2 |
| 1 | 0x1021a90 | 0x1021aba | 1 | 2 |
| 2 | 0x1021ac1 | 0x1021ac5 | 1 | 2 |
| 3 | 0x1021ac7 | 0x1021acd | 1 | 2 |
| 4 | 0x1021acf | 0x1021ad6 | 2 | 1 |
| 5 | 0x1021adb | 0x1021c1f | 1 | 2 |
| 6 | 0x1021c26 | 0x1021c38 | 1 | 2 |
| 7 | 0x1021c49 | 0x1021c4f | 1 | 2 |
| 8 | 0x1021c60 | 0x1021c66 | 1 | 2 |
| 9 | 0x1021c77 | 0x1021c7d | 1 | 2 |
| 10 | 0x1021c8e | 0x1021c94 | 1 | 2 |
| 11 | 0x1021ca5 | 0x1021cab | 1 | 2 |
| 12 | 0x1021cbc | 0x1021cc2 | 1 | 2 |
| 13 | 0x1021cd3 | 0x1021cd9 | 1 | 2 |
| 14 | 0x1021cea | 0x1021cf0 | 1 | 2 |
| 15 | 0x1021d01 | 0x1021d07 | 1 | 2 |
| 16 | 0x1021d18 | 0x1021d1e | 1 | 2 |
| 17 | 0x1021d2f | 0x1021d35 | 1 | 2 |
| 18 | 0x1021d43 | 0x1021d49 | 1 | 2 |
| 19 | 0x1021d57 | 0x1021d5d | 1 | 2 |
| 20 | 0x1021d5f | 0x1021d65 | 1 | 2 |
| 21 | 0x1021d73 | 0x1021d79 | 2 | 2 |
| 22 | 0x1021d7b | 0x1021d81 | 1 | 2 |
| 23 | 0x1021d8f | 0x1021d8f | 2 | 1 |
| 24 | 0x1021d83 | 0x1021d8d | 1 | 1 |
| 25 | 0x1021d99 | 0x1021d9f | 2 | 1 |
| 26 | 0x1021d67 | 0x1021d71 | 1 | 1 |
| 27 | 0x1021da5 | 0x1021dab | 2 | 1 |
| 28 | 0x1021d4b | 0x1021d55 | 1 | 1 |
| 29 | 0x1021db1 | 0x1021db7 | 2 | 1 |
| 30 | 0x1021d37 | 0x1021d41 | 1 | 1 |
| 31 | 0x1021dbd | 0x1021dc3 | 2 | 1 |
| 32 | 0x1021d20 | 0x1021d2a | 1 | 1 |
| 33 | 0x1021dc9 | 0x1021dcf | 2 | 1 |
| 34 | 0x1021d09 | 0x1021d13 | 1 | 1 |
| 35 | 0x1021dd5 | 0x1021ddb | 2 | 1 |
| 36 | 0x1021cf2 | 0x1021cfc | 1 | 1 |
| 37 | 0x1021de1 | 0x1021de7 | 2 | 1 |
| 38 | 0x1021cdb | 0x1021ce5 | 1 | 1 |
| 39 | 0x1021ded | 0x1021df3 | 2 | 1 |
| 40 | 0x1021cc4 | 0x1021cce | 1 | 1 |
| 41 | 0x1021df9 | 0x1021dff | 2 | 1 |
| 42 | 0x1021cad | 0x1021cb7 | 1 | 1 |
| 43 | 0x1021e05 | 0x1021e0b | 2 | 1 |
| 44 | 0x1021c96 | 0x1021ca0 | 1 | 1 |
| 45 | 0x1021e11 | 0x1021e17 | 2 | 1 |
| 46 | 0x1021c7f | 0x1021c89 | 1 | 1 |
| 47 | 0x1021e1d | 0x1021e23 | 2 | 1 |
| 48 | 0x1021c68 | 0x1021c72 | 1 | 1 |
| 49 | 0x1021e29 | 0x1021e2f | 2 | 1 |
| 50 | 0x1021c51 | 0x1021c5b | 1 | 1 |
| 51 | 0x1021e35 | 0x1021e3b | 2 | 1 |
| 52 | 0x1021c3a | 0x1021c44 | 1 | 1 |
| 53 | 0x1021e41 | 0x1021e52 | 2 | 2 |
| 54 | 0x1021e54 | 0x1021e5b | 1 | 1 |
| 55 | 0x1021e60 | 0x1021e72 | 1 | 2 |
| 56 | 0x1021e7f | 0x1021eb4 | 1 | 1 |
| 57 | 0x1021e74 | 0x1021e7b | 1 | 2 |
| 58 | 0x1021eb6 | 0x1021eec | 1 | 1 |
| 59 | 0x1021e7d | 0x1021f12 | 1 | 1 |
| 60 | 0x1021f15 | 0x1022043 | 3 | 1 |
| 61 | 0x1021a8b | 0x1022075 | 1 | 1 |
| 62 | 0x1022078 | 0x102207b | 6 | 0 |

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
| call_arg | callee: (ram, 0x10220e0, 8) |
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
    FUN_01021a70["FUN_01021a70"]
    FUN_01089b70_callee["FUN_01089b70"]
    FUN_01021a70 -->|"call"| FUN_01089b70_callee
    operator_new_callee["operator_new"]
    FUN_01021a70 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_01021a70 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01021a70 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01021a70 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_01021a70 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    FUN_010220e0_callee["FUN_010220e0"]
    FUN_01021a70 -->|"call"| FUN_010220e0_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01021a70 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_01021a70 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_01021a70 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_01021a70 -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_01021a70 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089b70` | `—` | `0x1089b70` | `0x1021aab` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1021ae5` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0x1021b08` | No | Yes | operator_new |
| `FUN_01022080` | `—` | `0x1022080` | `0x1021b45` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1021b73` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1021bb1` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1021bc7` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1021bf2` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1021c0b` | No | No |  |
| `FUN_010220e0` | `—` | `0x10220e0` | `0x1021f0d` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1021f3b` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x1021f69` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1021fa7` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1021fbd` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x1021fe8` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1022001` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1022021` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x1022039` | No | Yes | _free |
| `FUN_01089c00` | `—` | `0x1089c00` | `0x1022070` | No | No |  |
