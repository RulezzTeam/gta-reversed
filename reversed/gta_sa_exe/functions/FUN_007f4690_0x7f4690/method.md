# Function: `FUN_007f4690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4690` |
| **Signature** | `undefined FUN_007f4690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4690\n0x7f46d9"]
    BB1["Block 1\n0x7f46db\n0x7f470d"]
    BB2["Block 2\n0x7f4715\n0x7f4720"]
    BB3["Block 3\n0x7f4722\n0x7f4736"]
    BB4["Block 4\n0x7f4739\n0x7f4747"]
    BB5["Block 5\n0x7f474d\n0x7f4750"]
    BB6["Block 6\n0x7f4756\n0x7f4781"]
    BB7["Block 7\n0x7f4783\n0x7f47b5"]
    BB8["Block 8\n0x7f47bd\n0x7f47c8"]
    BB9["Block 9\n0x7f47ca\n0x7f47dc"]
    BB10["Block 10\n0x7f47df\n0x7f47f8"]
    BB11["Block 11\n0x7f47fa\n0x7f4804"]
    BB12["Block 12\n0x7f4805\n0x7f4817"]
    BB13["Block 13\n0x7f4819\n0x7f481c"]
    BB14["Block 14\n0x7f481e\n0x7f4843"]
    BB15["Block 15\n0x7f4845\n0x7f4876"]
    BB16["Block 16\n0x7f4877\n0x7f487f"]
    BB17["Block 17\n0x7f4881\n0x7f4888"]
    BB18["Block 18\n0x7f4ac7\n0x7f4ad3"]
    BB19["Block 19\n0x7f488e\n0x7f4894"]
    BB20["Block 20\n0x7f4896\n0x7f48ab"]
    BB21["Block 21\n0x7f48ad\n0x7f48c2"]
    BB22["Block 22\n0x7f48c3\n0x7f48ce"]
    BB23["Block 23\n0x7f48d0\n0x7f48eb"]
    BB24["Block 24\n0x7f48ec\n0x7f4900"]
    BB25["Block 25\n0x7f4903\n0x7f4918"]
    BB26["Block 26\n0x7f491a\n0x7f492f"]
    BB27["Block 27\n0x7f4930\n0x7f493b"]
    BB28["Block 28\n0x7f493d\n0x7f4958"]
    BB29["Block 29\n0x7f4959\n0x7f496e"]
    BB30["Block 30\n0x7f4a17\n0x7f4a1a"]
    BB31["Block 31\n0x7f4ac7\n0x7f4ad3"]
    BB32["Block 32\n0x7f4a20\n0x7f4a32"]
    BB33["Block 33\n0x7f4ac7\n0x7f4ad3"]
    BB34["Block 34\n0x7f4a38\n0x7f4a7a"]
    BB35["Block 35\n0x7f4ac7\n0x7f4ad3"]
    BB36["Block 36\n0x7f4a7c\n0x7f4aad"]
    BB37["Block 37\n0x7f4aae\n0x7f4aae"]
    BB38["Block 38\n0x7f4aae\n0x7f4aae"]
    BB39["Block 39\n0x7f4ab0\n0x7f4abc"]
    BB40["Block 40\n0x7f4974\n0x7f4986"]
    BB41["Block 41\n0x7f4ac7\n0x7f4ad3"]
    BB42["Block 42\n0x7f498c\n0x7f49cb"]
    BB43["Block 43\n0x7f4ac7\n0x7f4ad3"]
    BB44["Block 44\n0x7f49d1\n0x7f4a02"]
    BB45["Block 45\n0x7f4a03\n0x7f4a03"]
    BB46["Block 46\n0x7f4a03\n0x7f4a03"]
    BB47["Block 47\n0x7f4a05\n0x7f4a12"]
    BB48["Block 48\n0x7f4abd\n0x7f4ad3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB43
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB43
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB43
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB43
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB48
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4690 | 0x7f46d9 | 0 | 2 |
| 1 | 0x7f46db | 0x7f470d | 1 | 1 |
| 2 | 0x7f4715 | 0x7f4720 | 2 | 2 |
| 3 | 0x7f4722 | 0x7f4736 | 1 | 1 |
| 4 | 0x7f4739 | 0x7f4747 | 2 | 2 |
| 5 | 0x7f474d | 0x7f4750 | 1 | 2 |
| 6 | 0x7f4756 | 0x7f4781 | 1 | 2 |
| 7 | 0x7f4783 | 0x7f47b5 | 1 | 1 |
| 8 | 0x7f47bd | 0x7f47c8 | 2 | 2 |
| 9 | 0x7f47ca | 0x7f47dc | 1 | 1 |
| 10 | 0x7f47df | 0x7f47f8 | 4 | 2 |
| 11 | 0x7f47fa | 0x7f4804 | 1 | 0 |
| 12 | 0x7f4805 | 0x7f4817 | 1 | 2 |
| 13 | 0x7f4819 | 0x7f481c | 1 | 2 |
| 14 | 0x7f481e | 0x7f4843 | 2 | 2 |
| 15 | 0x7f4845 | 0x7f4876 | 1 | 0 |
| 16 | 0x7f4877 | 0x7f487f | 2 | 2 |
| 17 | 0x7f4881 | 0x7f4888 | 1 | 2 |
| 18 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 19 | 0x7f488e | 0x7f4894 | 2 | 2 |
| 20 | 0x7f4896 | 0x7f48ab | 1 | 2 |
| 21 | 0x7f48ad | 0x7f48c2 | 1 | 0 |
| 22 | 0x7f48c3 | 0x7f48ce | 1 | 2 |
| 23 | 0x7f48d0 | 0x7f48eb | 1 | 0 |
| 24 | 0x7f48ec | 0x7f4900 | 1 | 1 |
| 25 | 0x7f4903 | 0x7f4918 | 2 | 2 |
| 26 | 0x7f491a | 0x7f492f | 1 | 0 |
| 27 | 0x7f4930 | 0x7f493b | 1 | 2 |
| 28 | 0x7f493d | 0x7f4958 | 1 | 0 |
| 29 | 0x7f4959 | 0x7f496e | 1 | 2 |
| 30 | 0x7f4a17 | 0x7f4a1a | 1 | 2 |
| 31 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 32 | 0x7f4a20 | 0x7f4a32 | 1 | 2 |
| 33 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 34 | 0x7f4a38 | 0x7f4a7a | 1 | 2 |
| 35 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 36 | 0x7f4a7c | 0x7f4aad | 1 | 1 |
| 37 | 0x7f4aae | 0x7f4aae | 2 | 2 |
| 38 | 0x7f4aae | 0x7f4aae | 1 | 1 |
| 39 | 0x7f4ab0 | 0x7f4abc | 1 | 1 |
| 40 | 0x7f4974 | 0x7f4986 | 1 | 2 |
| 41 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 42 | 0x7f498c | 0x7f49cb | 1 | 2 |
| 43 | 0x7f4ac7 | 0x7f4ad3 | 1 | 0 |
| 44 | 0x7f49d1 | 0x7f4a02 | 1 | 1 |
| 45 | 0x7f4a03 | 0x7f4a03 | 2 | 2 |
| 46 | 0x7f4a03 | 0x7f4a03 | 1 | 1 |
| 47 | 0x7f4a05 | 0x7f4a12 | 1 | 1 |
| 48 | 0x7f4abd | 0x7f4ad3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_4608` | local | 46 |
| `iVar2` | local | 4 |
| `iVar3` | local | 7 |
| `iVar4` | local | 9 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puVar6` | local | 6 |
| `puVar7` | local | 6 |
| `uStack_4` | local | 54 |
| `uStack_4409` | local | 53 |
| `uStack_4509` | local | 53 |
| `uStack_460c` | local | 56 |
| `uStack_4610` | local | 57 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_5 | int * |
| parameter | param_4 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x803310, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x803310, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8035c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8042c0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x803950, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x802740, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f4690["FUN_007f4690"]
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007f4690
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4690 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f4690 -->|"call"| FUN_00808820_callee
    FUN_00803310_callee["FUN_00803310"]
    FUN_007f4690 -->|"call"| FUN_00803310_callee
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4690 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f4690 -->|"call"| FUN_00808820_callee
    FUN_00803310_callee["FUN_00803310"]
    FUN_007f4690 -->|"call"| FUN_00803310_callee
    None_callee[""]
    FUN_007f4690 --->|"indirect"| None_callee
    FUN_008035c0_callee["FUN_008035c0"]
    FUN_007f4690 -->|"call"| FUN_008035c0_callee
    FUN_008042c0_callee["FUN_008042c0"]
    FUN_007f4690 -->|"call"| FUN_008042c0_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_007f4690 -->|"call"| FUN_00802740_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4690 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f4690 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f46b9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f46c6` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f46f7` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4705` | No | No |  |
| `FUN_00803310` | `—` | `0x803310` | `0x7f4716` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4730` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4767` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4773` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f479f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f47ad` | No | No |  |
| `FUN_00803310` | `—` | `0x803310` | `0x7f47be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f47d6` | Yes | No |  |
| `FUN_008035c0` | `—` | `0x8035c0` | `0x7f47ec` | No | No |  |
| `FUN_008042c0` | `—` | `0x8042c0` | `0x7f4839` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4846` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f4854` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4862` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7f489f` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f48ae` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7f48c4` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f48d1` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f48d7` | No | No |  |
| `FUN_00803950` | `—` | `0x803950` | `0x7f48ee` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f48f4` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7f490c` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f491b` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7f4931` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f493e` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4944` | No | No |  |
| `FUN_0080c600` | `—` | `0x80c600` | `0x7f495b` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4961` | No | No |  |
| `FUN_0080c470` | `—` | `0x80c470` | `0x7f497c` | No | No |  |
| `FUN_0080aa80` | `—` | `0x80aa80` | `0x7f499a` | No | No |  |
| `FUN_0080af60` | `—` | `0x80af60` | `0x7f49b1` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7f49bf` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7f49d2` | No | No |  |
| `FUN_0080bf20` | `—` | `0x80bf20` | `0x7f49ee` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4a05` | No | No |  |
| `FUN_0080c470` | `—` | `0x80c470` | `0x7f4a28` | No | No |  |
| `FUN_0080aa80` | `—` | `0x80aa80` | `0x7f4a46` | No | No |  |
| `FUN_0080af60` | `—` | `0x80af60` | `0x7f4a60` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7f4a6e` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7f4a7d` | No | No |  |
| `FUN_0080bf20` | `—` | `0x80bf20` | `0x7f4a99` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4ab0` | No | No |  |
| `FUN_0080c520` | `—` | `0x80c520` | `0x7f4abf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f4277` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4c54` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e61` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
