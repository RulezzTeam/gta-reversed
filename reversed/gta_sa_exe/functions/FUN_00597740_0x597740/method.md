# Function: `FUN_00597740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597740` |
| **Signature** | `undefined FUN_00597740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x597740\n0x5977e1"]
    BB1["Block 1\n0x5977e3\n0x5977ff"]
    BB2["Block 2\n0x597803\n0x59782d"]
    BB3["Block 3\n0x597830\n0x597856"]
    BB4["Block 4\n0x597858\n0x59785f"]
    BB5["Block 5\n0x597861\n0x597887"]
    BB6["Block 6\n0x597889\n0x597947"]
    BB7["Block 7\n0x597949\n0x597986"]
    BB8["Block 8\n0x597988\n0x5979a5"]
    BB9["Block 9\n0x5979aa\n0x5979db"]
    BB10["Block 10\n0x5979dd\n0x5979ea"]
    BB11["Block 11\n0x5979ef\n0x597a20"]
    BB12["Block 12\n0x597a22\n0x597a2f"]
    BB13["Block 13\n0x597a34\n0x597a39"]
    BB14["Block 14\n0x597a3b\n0x597a6c"]
    BB15["Block 15\n0x597a6e\n0x597a7b"]
    BB16["Block 16\n0x597a80\n0x597a86"]
    BB17["Block 17\n0x597a88\n0x597a92"]
    BB18["Block 18\n0x597a97\n0x597a9a"]
    BB19["Block 19\n0x597a9c\n0x597aa6"]
    BB20["Block 20\n0x597aab\n0x597aae"]
    BB21["Block 21\n0x597ab0\n0x597aba"]
    BB22["Block 22\n0x597abf\n0x597ac2"]
    BB23["Block 23\n0x597ac4\n0x597ace"]
    BB24["Block 24\n0x597ad3\n0x597b01"]
    BB25["Block 25\n0x597b03\n0x597b16"]
    BB26["Block 26\n0x597b1b\n0x597b8c"]
    BB27["Block 27\n0x597bb5\n0x597bb7"]
    BB28["Block 28\n0x597be3\n0x597c06"]
    BB29["Block 29\n0x597bb9\n0x597be1"]
    BB30["Block 30\n0x597c0b\n0x597c0b"]
    BB31["Block 31\n0x597b8e\n0x597bb3"]
    BB32["Block 32\n0x597c0d\n0x597c32"]
    BB33["Block 33\n0x597c34\n0x597c4b"]
    BB34["Block 34\n0x597c4d\n0x597ca9"]
    BB35["Block 35\n0x597cae\n0x597cd3"]
    BB36["Block 36\n0x597cd5\n0x597cec"]
    BB37["Block 37\n0x597cee\n0x597d4a"]
    BB38["Block 38\n0x597d4f\n0x597d74"]
    BB39["Block 39\n0x597d76\n0x597d8d"]
    BB40["Block 40\n0x597d8f\n0x597deb"]
    BB41["Block 41\n0x597df0\n0x597e90"]
    BB42["Block 42\n0x597e96\n0x597eb7"]
    BB43["Block 43\n0x597eb9\n0x597ebc"]
    BB44["Block 44\n0x597ebe\n0x597ed0"]
    BB45["Block 45\n0x597ed5\n0x597ed7"]
    BB46["Block 46\n0x597ed9\n0x597edc"]
    BB47["Block 47\n0x597ede\n0x597f04"]
    BB48["Block 48\n0x597f09\n0x597f18"]
    BB49["Block 49\n0x597f1e\n0x597f33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB42
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597740 | 0x5977e1 | 0 | 2 |
| 1 | 0x5977e3 | 0x5977ff | 1 | 1 |
| 2 | 0x597803 | 0x59782d | 2 | 2 |
| 3 | 0x597830 | 0x597856 | 2 | 2 |
| 4 | 0x597858 | 0x59785f | 2 | 2 |
| 5 | 0x597861 | 0x597887 | 2 | 2 |
| 6 | 0x597889 | 0x597947 | 2 | 2 |
| 7 | 0x597949 | 0x597986 | 1 | 2 |
| 8 | 0x597988 | 0x5979a5 | 1 | 1 |
| 9 | 0x5979aa | 0x5979db | 3 | 2 |
| 10 | 0x5979dd | 0x5979ea | 1 | 1 |
| 11 | 0x5979ef | 0x597a20 | 2 | 2 |
| 12 | 0x597a22 | 0x597a2f | 1 | 1 |
| 13 | 0x597a34 | 0x597a39 | 2 | 2 |
| 14 | 0x597a3b | 0x597a6c | 1 | 2 |
| 15 | 0x597a6e | 0x597a7b | 1 | 1 |
| 16 | 0x597a80 | 0x597a86 | 3 | 2 |
| 17 | 0x597a88 | 0x597a92 | 1 | 1 |
| 18 | 0x597a97 | 0x597a9a | 2 | 2 |
| 19 | 0x597a9c | 0x597aa6 | 1 | 1 |
| 20 | 0x597aab | 0x597aae | 2 | 2 |
| 21 | 0x597ab0 | 0x597aba | 1 | 1 |
| 22 | 0x597abf | 0x597ac2 | 2 | 2 |
| 23 | 0x597ac4 | 0x597ace | 1 | 1 |
| 24 | 0x597ad3 | 0x597b01 | 2 | 2 |
| 25 | 0x597b03 | 0x597b16 | 1 | 1 |
| 26 | 0x597b1b | 0x597b8c | 2 | 2 |
| 27 | 0x597bb5 | 0x597bb7 | 1 | 2 |
| 28 | 0x597be3 | 0x597c06 | 1 | 1 |
| 29 | 0x597bb9 | 0x597be1 | 1 | 1 |
| 30 | 0x597c0b | 0x597c0b | 2 | 1 |
| 31 | 0x597b8e | 0x597bb3 | 1 | 1 |
| 32 | 0x597c0d | 0x597c32 | 2 | 2 |
| 33 | 0x597c34 | 0x597c4b | 1 | 2 |
| 34 | 0x597c4d | 0x597ca9 | 1 | 1 |
| 35 | 0x597cae | 0x597cd3 | 3 | 2 |
| 36 | 0x597cd5 | 0x597cec | 1 | 2 |
| 37 | 0x597cee | 0x597d4a | 1 | 1 |
| 38 | 0x597d4f | 0x597d74 | 3 | 2 |
| 39 | 0x597d76 | 0x597d8d | 1 | 2 |
| 40 | 0x597d8f | 0x597deb | 1 | 1 |
| 41 | 0x597df0 | 0x597e90 | 3 | 2 |
| 42 | 0x597e96 | 0x597eb7 | 2 | 2 |
| 43 | 0x597eb9 | 0x597ebc | 1 | 2 |
| 44 | 0x597ebe | 0x597ed0 | 2 | 1 |
| 45 | 0x597ed5 | 0x597ed7 | 2 | 2 |
| 46 | 0x597ed9 | 0x597edc | 1 | 2 |
| 47 | 0x597ede | 0x597f04 | 2 | 1 |
| 48 | 0x597f09 | 0x597f18 | 2 | 2 |
| 49 | 0x597f1e | 0x597f33 | 2 | 2 |
| 50 | 0x597f40 | 0x597f61 | 2 | 2 |
| 51 | 0x597f63 | 0x597f66 | 1 | 2 |
| 52 | 0x597f68 | 0x597f7a | 2 | 1 |
| 53 | 0x597f7f | 0x597f81 | 2 | 2 |
| 54 | 0x597f83 | 0x597f86 | 1 | 2 |
| 55 | 0x597f88 | 0x597fae | 2 | 1 |
| 56 | 0x597fb3 | 0x597fc4 | 2 | 2 |
| 57 | 0x597fca | 0x597fd1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_14` | local | 5 |
| `auStack_1a4` | local | 66 |
| `bVar1` | local | 1 |
| `cVar2` | local | 4 |
| `iStack_110` | local | 102 |
| `iStack_1a8` | local | 51 |
| `iStack_1c` | local | 101 |
| `iStack_68` | local | 99 |
| `iStack_74` | local | 80 |
| `iStack_78` | local | 78 |
| `iStack_7c` | local | 78 |
| `iStack_80` | local | 78 |
| `iStack_9c` | local | 76 |
| `iStack_a0` | local | 76 |
| `iStack_ac` | local | 77 |
| `iStack_c4` | local | 69 |
| `iStack_c8` | local | 69 |
| `iStack_d8` | local | 69 |
| `iStack_e4` | local | 71 |
| `iVar3` | local | 14 |
| `iVar7` | local | 14 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_120` | local | 54 |
| `puStack_124` | local | 54 |
| `puStack_3c` | local | 115 |
| `puStack_40` | local | 115 |
| `puStack_44` | local | 115 |
| `puStack_48` | local | 115 |
| `puStack_4c` | local | 114 |
| `puStack_50` | local | 107 |
| `puStack_84` | local | 76 |
| `puStack_88` | local | 76 |
| `puStack_bc` | local | 69 |
| `puStack_c0` | local | 69 |
| `puStack_ec` | local | 69 |
| `puStack_f0` | local | 69 |
| `puStack_f4` | local | 66 |
| `puStack_f8` | local | 102 |
| `puVar12` | local | 3 |
| `puVar13` | local | 3 |
| `uStack_100` | local | 102 |
| `uStack_104` | local | 102 |
| `uStack_108` | local | 102 |
| `uStack_10c` | local | 102 |
| `uStack_114` | local | 102 |
| `uStack_118` | local | 102 |
| `uStack_11c` | local | 103 |
| `uStack_18` | local | 5 |
| `uStack_20` | local | 99 |
| `uStack_28` | local | 7 |
| `uStack_54` | local | 107 |
| `uStack_58` | local | 99 |
| `uStack_5c` | local | 99 |
| `uStack_60` | local | 99 |
| `uStack_64` | local | 99 |
| `uStack_6c` | local | 99 |
| `uStack_70` | local | 77 |
| `uStack_8c` | local | 76 |
| `uStack_90` | local | 76 |
| `uStack_94` | local | 76 |
| `uStack_98` | local | 76 |
| `uStack_a4` | local | 76 |
| `uStack_a8` | local | 76 |
| `uStack_b0` | local | 71 |
| `uStack_b4` | local | 71 |
| `uStack_b8` | local | 71 |
| `uStack_cc` | local | 69 |
| `uStack_d0` | local | 69 |
| `uStack_d4` | local | 69 |
| `uStack_dc` | local | 69 |
| `uStack_e0` | local | 69 |
| `uStack_e8` | local | 69 |
| `uStack_fc` | local | 102 |
| `uVar10` | local | 3 |
| `uVar11` | local | 3 |
| `uVar14` | local | 3 |
| `uVar4` | local | 5 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x593340, 8) |
| call_arg | callee: (ram, 0x597240, 8) |
| call_arg | callee: (ram, 0x5917c0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x5917c0, 8) |
| call_arg | callee: (ram, 0x5917c0, 8) |
| call_arg | callee: (ram, 0x5917c0, 8) |
| call_arg | callee: (ram, 0x5917c0, 8) |
| call_arg | callee: (ram, 0x591220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x5975c0, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x5974e0, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x5974e0, 8) |
| call_arg | callee: (ram, 0x593120, 8) |
| call_arg | callee: (ram, 0x5974e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00597740["FUN_00597740"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00597740
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00593340_callee["FUN_00593340"]
    FUN_00597740 -->|"call"| FUN_00593340_callee
    FUN_00597240_callee["FUN_00597240"]
    FUN_00597740 -->|"call"| FUN_00597240_callee
    FUN_005917c0_callee["FUN_005917c0"]
    FUN_00597740 -->|"call"| FUN_005917c0_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00597740 -->|"call"| FUN_00591700_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00597740 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00597740 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00597740 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00597740 -->|"call"| FUN_00591d20_callee
    FUN_005917c0_callee["FUN_005917c0"]
    FUN_00597740 -->|"call"| FUN_005917c0_callee
    FUN_005917c0_callee["FUN_005917c0"]
    FUN_00597740 -->|"call"| FUN_005917c0_callee
    FUN_005917c0_callee["FUN_005917c0"]
    FUN_00597740 -->|"call"| FUN_005917c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x59776e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59778a` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5977a4` | No | No |  |
| `FUN_00593340` | `—` | `0x593340` | `0x5977da` | No | No |  |
| `FUN_00597240` | `—` | `0x597240` | `0x5977f6` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x597810` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59783c` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59784e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59786e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59787f` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x597893` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x5978a1` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x5978af` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x5978bc` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x5978cb` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x5978da` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x5978e9` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x5978f8` | No | No |  |
| `FUN_00591220` | `—` | `0x591220` | `0x59790f` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597940` | No | No |  |
| `FUN_005975c0` | `—` | `0x5975c0` | `0x597956` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x59797f` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x5979a5` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x5979d4` | No | No |  |
| `FUN_005974e0` | `—` | `0x5974e0` | `0x5979ea` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597a19` | No | No |  |
| `FUN_005974e0` | `—` | `0x5974e0` | `0x597a2f` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597a65` | No | No |  |
| `FUN_005974e0` | `—` | `0x5974e0` | `0x597a7b` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x597a92` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x597aa6` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x597aba` | No | No |  |
| `FUN_005917c0` | `—` | `0x5917c0` | `0x597ace` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597afa` | No | No |  |
| `FUN_00597430` | `—` | `0x597430` | `0x597b16` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597b39` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597b5c` | No | No |  |
| `FUN_00593120` | `—` | `0x593120` | `0x597b7f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597b8e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597bac` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597bb9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597bd7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597be3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597c01` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597c0d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597c2b` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x597c44` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597c61` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x597c90` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x597ca9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597cae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597ccc` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x597ce5` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597d02` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x597d31` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x597d4a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x597d4f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597d6d` | No | No |  |
| `FUN_00591c50` | `—` | `0x591c50` | `0x597d86` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597da3` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x597dd2` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x597deb` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597e04` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597e46` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x597e72` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x597e7b` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x597e9b` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x597eae` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597ed0` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597f04` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x597f45` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x597f58` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597f7a` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x597fae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593d1c` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
