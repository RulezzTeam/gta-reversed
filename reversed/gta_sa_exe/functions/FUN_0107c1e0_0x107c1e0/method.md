# Function: `FUN_0107c1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107c1e0` |
| **Signature** | `undefined FUN_0107c1e0(void)` |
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
    BB0["Block 0\n0x107c1e0\n0x107c1f9"]
    BB1["Block 1\n0x107c200\n0x107c22a"]
    BB2["Block 2\n0x107c231\n0x107c235"]
    BB3["Block 3\n0x107c237\n0x107c23d"]
    BB4["Block 4\n0x107c23f\n0x107c246"]
    BB5["Block 5\n0x107c24b\n0x107c38f"]
    BB6["Block 6\n0x107c396\n0x107c3a8"]
    BB7["Block 7\n0x107c3b9\n0x107c3bf"]
    BB8["Block 8\n0x107c3d0\n0x107c3d6"]
    BB9["Block 9\n0x107c3e7\n0x107c3ed"]
    BB10["Block 10\n0x107c3fe\n0x107c404"]
    BB11["Block 11\n0x107c415\n0x107c41b"]
    BB12["Block 12\n0x107c42c\n0x107c432"]
    BB13["Block 13\n0x107c443\n0x107c449"]
    BB14["Block 14\n0x107c45a\n0x107c460"]
    BB15["Block 15\n0x107c471\n0x107c477"]
    BB16["Block 16\n0x107c488\n0x107c48e"]
    BB17["Block 17\n0x107c49f\n0x107c4a5"]
    BB18["Block 18\n0x107c4b3\n0x107c4b9"]
    BB19["Block 19\n0x107c4c7\n0x107c4cd"]
    BB20["Block 20\n0x107c4cf\n0x107c4d5"]
    BB21["Block 21\n0x107c4e3\n0x107c4e9"]
    BB22["Block 22\n0x107c4eb\n0x107c4f1"]
    BB23["Block 23\n0x107c4ff\n0x107c4ff"]
    BB24["Block 24\n0x107c4f3\n0x107c4fd"]
    BB25["Block 25\n0x107c509\n0x107c50f"]
    BB26["Block 26\n0x107c4d7\n0x107c4e1"]
    BB27["Block 27\n0x107c515\n0x107c51b"]
    BB28["Block 28\n0x107c4bb\n0x107c4c5"]
    BB29["Block 29\n0x107c521\n0x107c527"]
    BB30["Block 30\n0x107c4a7\n0x107c4b1"]
    BB31["Block 31\n0x107c52d\n0x107c533"]
    BB32["Block 32\n0x107c490\n0x107c49a"]
    BB33["Block 33\n0x107c539\n0x107c53f"]
    BB34["Block 34\n0x107c479\n0x107c483"]
    BB35["Block 35\n0x107c545\n0x107c54b"]
    BB36["Block 36\n0x107c462\n0x107c46c"]
    BB37["Block 37\n0x107c551\n0x107c557"]
    BB38["Block 38\n0x107c44b\n0x107c455"]
    BB39["Block 39\n0x107c55d\n0x107c563"]
    BB40["Block 40\n0x107c434\n0x107c43e"]
    BB41["Block 41\n0x107c569\n0x107c56f"]
    BB42["Block 42\n0x107c41d\n0x107c427"]
    BB43["Block 43\n0x107c575\n0x107c57b"]
    BB44["Block 44\n0x107c406\n0x107c410"]
    BB45["Block 45\n0x107c581\n0x107c587"]
    BB46["Block 46\n0x107c3ef\n0x107c3f9"]
    BB47["Block 47\n0x107c58d\n0x107c593"]
    BB48["Block 48\n0x107c3d8\n0x107c3e2"]
    BB49["Block 49\n0x107c599\n0x107c59f"]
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
| 0 | 0x107c1e0 | 0x107c1f9 | 0 | 2 |
| 1 | 0x107c200 | 0x107c22a | 1 | 2 |
| 2 | 0x107c231 | 0x107c235 | 1 | 2 |
| 3 | 0x107c237 | 0x107c23d | 1 | 2 |
| 4 | 0x107c23f | 0x107c246 | 2 | 1 |
| 5 | 0x107c24b | 0x107c38f | 1 | 2 |
| 6 | 0x107c396 | 0x107c3a8 | 1 | 2 |
| 7 | 0x107c3b9 | 0x107c3bf | 1 | 2 |
| 8 | 0x107c3d0 | 0x107c3d6 | 1 | 2 |
| 9 | 0x107c3e7 | 0x107c3ed | 1 | 2 |
| 10 | 0x107c3fe | 0x107c404 | 1 | 2 |
| 11 | 0x107c415 | 0x107c41b | 1 | 2 |
| 12 | 0x107c42c | 0x107c432 | 1 | 2 |
| 13 | 0x107c443 | 0x107c449 | 1 | 2 |
| 14 | 0x107c45a | 0x107c460 | 1 | 2 |
| 15 | 0x107c471 | 0x107c477 | 1 | 2 |
| 16 | 0x107c488 | 0x107c48e | 1 | 2 |
| 17 | 0x107c49f | 0x107c4a5 | 1 | 2 |
| 18 | 0x107c4b3 | 0x107c4b9 | 1 | 2 |
| 19 | 0x107c4c7 | 0x107c4cd | 1 | 2 |
| 20 | 0x107c4cf | 0x107c4d5 | 1 | 2 |
| 21 | 0x107c4e3 | 0x107c4e9 | 2 | 2 |
| 22 | 0x107c4eb | 0x107c4f1 | 1 | 2 |
| 23 | 0x107c4ff | 0x107c4ff | 2 | 1 |
| 24 | 0x107c4f3 | 0x107c4fd | 1 | 1 |
| 25 | 0x107c509 | 0x107c50f | 2 | 1 |
| 26 | 0x107c4d7 | 0x107c4e1 | 1 | 1 |
| 27 | 0x107c515 | 0x107c51b | 2 | 1 |
| 28 | 0x107c4bb | 0x107c4c5 | 1 | 1 |
| 29 | 0x107c521 | 0x107c527 | 2 | 1 |
| 30 | 0x107c4a7 | 0x107c4b1 | 1 | 1 |
| 31 | 0x107c52d | 0x107c533 | 2 | 1 |
| 32 | 0x107c490 | 0x107c49a | 1 | 1 |
| 33 | 0x107c539 | 0x107c53f | 2 | 1 |
| 34 | 0x107c479 | 0x107c483 | 1 | 1 |
| 35 | 0x107c545 | 0x107c54b | 2 | 1 |
| 36 | 0x107c462 | 0x107c46c | 1 | 1 |
| 37 | 0x107c551 | 0x107c557 | 2 | 1 |
| 38 | 0x107c44b | 0x107c455 | 1 | 1 |
| 39 | 0x107c55d | 0x107c563 | 2 | 1 |
| 40 | 0x107c434 | 0x107c43e | 1 | 1 |
| 41 | 0x107c569 | 0x107c56f | 2 | 1 |
| 42 | 0x107c41d | 0x107c427 | 1 | 1 |
| 43 | 0x107c575 | 0x107c57b | 2 | 1 |
| 44 | 0x107c406 | 0x107c410 | 1 | 1 |
| 45 | 0x107c581 | 0x107c587 | 2 | 1 |
| 46 | 0x107c3ef | 0x107c3f9 | 1 | 1 |
| 47 | 0x107c58d | 0x107c593 | 2 | 1 |
| 48 | 0x107c3d8 | 0x107c3e2 | 1 | 1 |
| 49 | 0x107c599 | 0x107c59f | 2 | 1 |
| 50 | 0x107c3c1 | 0x107c3cb | 1 | 1 |
| 51 | 0x107c5a5 | 0x107c5ab | 2 | 1 |
| 52 | 0x107c3aa | 0x107c3b4 | 1 | 1 |
| 53 | 0x107c5b1 | 0x107c5c2 | 2 | 2 |
| 54 | 0x107c5c4 | 0x107c5cb | 1 | 1 |
| 55 | 0x107c5d0 | 0x107c5e2 | 1 | 2 |
| 56 | 0x107c5ef | 0x107c624 | 1 | 1 |
| 57 | 0x107c5e4 | 0x107c5eb | 1 | 2 |
| 58 | 0x107c626 | 0x107c65c | 1 | 1 |
| 59 | 0x107c5ed | 0x107c682 | 1 | 1 |
| 60 | 0x107c685 | 0x107c7b3 | 3 | 1 |
| 61 | 0x107c1fb | 0x107c7e5 | 1 | 1 |
| 62 | 0x107c7e8 | 0x107c7eb | 6 | 0 |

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
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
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
| call_arg | callee: (ram, 0x107c7f0, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x1022080, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108a570, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| call_arg | callee: (ram, 0x1089c00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107c1e0["FUN_0107c1e0"]
    FUN_01089b70_callee["FUN_01089b70"]
    FUN_0107c1e0 -->|"call"| FUN_01089b70_callee
    operator_new_callee["operator_new"]
    FUN_0107c1e0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0107c1e0 -->|"call"| operator_new_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107c1e0 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107c1e0 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_0107c1e0 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    FUN_0107c7f0_callee["FUN_0107c7f0"]
    FUN_0107c1e0 -->|"call"| FUN_0107c7f0_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107c1e0 -->|"call"| FUN_01022080_callee
    FUN_01022080_callee["FUN_01022080"]
    FUN_0107c1e0 -->|"call"| FUN_01022080_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    FUN_0108a570_callee["FUN_0108a570"]
    FUN_0107c1e0 -->|"call"| FUN_0108a570_callee
    _memset_callee["_memset"]
    FUN_0107c1e0 -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_0107c1e0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089b70` | `—` | `0x1089b70` | `0x107c21b` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x107c255` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x107c278` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107c2b5` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107c2e3` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c321` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c337` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107c362` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c37b` | No | No |  |
| `FUN_0107c7f0` | `—` | `0x107c7f0` | `0x107c67d` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107c6ab` | No | No |  |
| `FUN_01022080` | `—` | `0x1022080` | `0x107c6d9` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c717` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c72d` | No | No |  |
| `FUN_0108a570` | `—` | `0x108a570` | `0x107c758` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x107c771` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x107c791` | No | Yes | _free |
| `_free` | `—` | `0x115be08` | `0x107c7a9` | No | Yes | _free |
| `FUN_01089c00` | `—` | `0x1089c00` | `0x107c7e0` | No | No |  |
