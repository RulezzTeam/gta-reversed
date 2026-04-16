# Function: `FUN_007aeb06`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aeb06` |
| **Signature** | `undefined FUN_007aeb06(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x7aeb06\n0x7aeb67"]
    BB1["Block 1\n0x7aeb69\n0x7aeb91"]
    BB2["Block 2\n0x7aed9c\n0x7aeda0"]
    BB3["Block 3\n0x7aeb9a\n0x7aebad"]
    BB4["Block 4\n0x7aebb0\n0x7aebb6"]
    BB5["Block 5\n0x7aebb8\n0x7aebbe"]
    BB6["Block 6\n0x7aebc1\n0x7aebda"]
    BB7["Block 7\n0x7aebdc\n0x7aebe2"]
    BB8["Block 8\n0x7aebe4\n0x7aebea"]
    BB9["Block 9\n0x7aebec\n0x7aebf2"]
    BB10["Block 10\n0x7aebf4\n0x7aec00"]
    BB11["Block 11\n0x7aec02\n0x7aec0c"]
    BB12["Block 12\n0x7aec0e\n0x7aec11"]
    BB13["Block 13\n0x7aec17\n0x7aec21"]
    BB14["Block 14\n0x7aec2e\n0x7aec2e"]
    BB15["Block 15\n0x7aec23\n0x7aec2c"]
    BB16["Block 16\n0x7aec30\n0x7aec32"]
    BB17["Block 17\n0x7aed9c\n0x7aeda6"]
    BB18["Block 18\n0x7aec38\n0x7aec5a"]
    BB19["Block 19\n0x7aec60\n0x7aec70"]
    BB20["Block 20\n0x7aec76\n0x7aec8b"]
    BB21["Block 21\n0x7aec8e\n0x7aec8e"]
    BB22["Block 22\n0x7aec8e\n0x7aec8e"]
    BB23["Block 23\n0x7aec90\n0x7aec92"]
    BB24["Block 24\n0x7aec95\n0x7aec95"]
    BB25["Block 25\n0x7aec95\n0x7aec95"]
    BB26["Block 26\n0x7aec97\n0x7aec9f"]
    BB27["Block 27\n0x7aeca5\n0x7aeca5"]
    BB28["Block 28\n0x7aeca5\n0x7aeca5"]
    BB29["Block 29\n0x7aeca7\n0x7aeca9"]
    BB30["Block 30\n0x7aecac\n0x7aecac"]
    BB31["Block 31\n0x7aecac\n0x7aecac"]
    BB32["Block 32\n0x7aecae\n0x7aecb8"]
    BB33["Block 33\n0x7aecbb\n0x7aecbb"]
    BB34["Block 34\n0x7aecbb\n0x7aecbb"]
    BB35["Block 35\n0x7aecbd\n0x7aecc2"]
    BB36["Block 36\n0x7aecc5\n0x7aecc5"]
    BB37["Block 37\n0x7aecc5\n0x7aecc5"]
    BB38["Block 38\n0x7aecc7\n0x7aecd8"]
    BB39["Block 39\n0x7aecde\n0x7aecde"]
    BB40["Block 40\n0x7aecde\n0x7aecde"]
    BB41["Block 41\n0x7aece0\n0x7aece2"]
    BB42["Block 42\n0x7aece5\n0x7aece5"]
    BB43["Block 43\n0x7aece5\n0x7aece5"]
    BB44["Block 44\n0x7aece7\n0x7aed0d"]
    BB45["Block 45\n0x7aed0f\n0x7aed15"]
    BB46["Block 46\n0x7aed1a\n0x7aed1c"]
    BB47["Block 47\n0x7aed1e\n0x7aed24"]
    BB48["Block 48\n0x7aed26\n0x7aed29"]
    BB49["Block 49\n0x7aed2b\n0x7aed32"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aeb06 | 0x7aeb67 | 0 | 2 |
| 1 | 0x7aeb69 | 0x7aeb91 | 1 | 2 |
| 2 | 0x7aed9c | 0x7aeda0 | 1 | 0 |
| 3 | 0x7aeb9a | 0x7aebad | 2 | 1 |
| 4 | 0x7aebb0 | 0x7aebb6 | 2 | 2 |
| 5 | 0x7aebb8 | 0x7aebbe | 1 | 1 |
| 6 | 0x7aebc1 | 0x7aebda | 2 | 2 |
| 7 | 0x7aebdc | 0x7aebe2 | 1 | 2 |
| 8 | 0x7aebe4 | 0x7aebea | 1 | 2 |
| 9 | 0x7aebec | 0x7aebf2 | 1 | 2 |
| 10 | 0x7aebf4 | 0x7aec00 | 1 | 2 |
| 11 | 0x7aec02 | 0x7aec0c | 1 | 2 |
| 12 | 0x7aec0e | 0x7aec11 | 7 | 2 |
| 13 | 0x7aec17 | 0x7aec21 | 1 | 2 |
| 14 | 0x7aec2e | 0x7aec2e | 1 | 1 |
| 15 | 0x7aec23 | 0x7aec2c | 1 | 1 |
| 16 | 0x7aec30 | 0x7aec32 | 2 | 2 |
| 17 | 0x7aed9c | 0x7aeda6 | 1 | 0 |
| 18 | 0x7aec38 | 0x7aec5a | 1 | 2 |
| 19 | 0x7aec60 | 0x7aec70 | 1 | 2 |
| 20 | 0x7aec76 | 0x7aec8b | 1 | 1 |
| 21 | 0x7aec8e | 0x7aec8e | 2 | 2 |
| 22 | 0x7aec8e | 0x7aec8e | 1 | 1 |
| 23 | 0x7aec90 | 0x7aec92 | 1 | 1 |
| 24 | 0x7aec95 | 0x7aec95 | 2 | 2 |
| 25 | 0x7aec95 | 0x7aec95 | 1 | 1 |
| 26 | 0x7aec97 | 0x7aec9f | 1 | 1 |
| 27 | 0x7aeca5 | 0x7aeca5 | 2 | 2 |
| 28 | 0x7aeca5 | 0x7aeca5 | 1 | 1 |
| 29 | 0x7aeca7 | 0x7aeca9 | 1 | 1 |
| 30 | 0x7aecac | 0x7aecac | 2 | 2 |
| 31 | 0x7aecac | 0x7aecac | 1 | 1 |
| 32 | 0x7aecae | 0x7aecb8 | 1 | 1 |
| 33 | 0x7aecbb | 0x7aecbb | 2 | 2 |
| 34 | 0x7aecbb | 0x7aecbb | 1 | 1 |
| 35 | 0x7aecbd | 0x7aecc2 | 1 | 1 |
| 36 | 0x7aecc5 | 0x7aecc5 | 2 | 2 |
| 37 | 0x7aecc5 | 0x7aecc5 | 1 | 1 |
| 38 | 0x7aecc7 | 0x7aecd8 | 1 | 1 |
| 39 | 0x7aecde | 0x7aecde | 2 | 2 |
| 40 | 0x7aecde | 0x7aecde | 1 | 1 |
| 41 | 0x7aece0 | 0x7aece2 | 1 | 1 |
| 42 | 0x7aece5 | 0x7aece5 | 2 | 2 |
| 43 | 0x7aece5 | 0x7aece5 | 1 | 1 |
| 44 | 0x7aece7 | 0x7aed0d | 1 | 2 |
| 45 | 0x7aed0f | 0x7aed15 | 1 | 2 |
| 46 | 0x7aed1a | 0x7aed1c | 2 | 2 |
| 47 | 0x7aed1e | 0x7aed24 | 1 | 2 |
| 48 | 0x7aed26 | 0x7aed29 | 2 | 2 |
| 49 | 0x7aed2b | 0x7aed32 | 3 | 2 |
| 50 | 0x7aed34 | 0x7aed34 | 1 | 1 |
| 51 | 0x7aed3b | 0x7aed47 | 3 | 2 |
| 52 | 0x7aed49 | 0x7aed4c | 1 | 2 |
| 53 | 0x7aed4e | 0x7aed69 | 1 | 2 |
| 54 | 0x7aed6b | 0x7aed73 | 1 | 1 |
| 55 | 0x7aedb6 | 0x7aedbd | 1 | 2 |
| 56 | 0x7aedbf | 0x7aedc3 | 1 | 2 |
| 57 | 0x7aedc5 | 0x7aedca | 1 | 2 |
| 58 | 0x7aedcc | 0x7aedce | 1 | 2 |
| 59 | 0x7aedff | 0x7aee04 | 3 | 2 |
| 60 | 0x7aee06 | 0x7aee11 | 2 | 2 |
| 61 | 0x7aee13 | 0x7aee23 | 2 | 2 |
| 62 | 0x7aee25 | 0x7aee27 | 1 | 1 |
| 63 | 0x7aed9c | 0x7aee36 | 2 | 0 |
| 64 | 0x7aed99 | 0x7aedfd | 2 | 0 |
| 65 | 0x7aed75 | 0x7aed79 | 2 | 1 |
| 66 | 0x7aed9c | 0x7aedb4 | 2 | 0 |
| 67 | 0x7aed84 | 0x7aed93 | 3 | 2 |
| 68 | 0x7aed99 | 0x7aeda0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apiStack_74` | local | 16 |
| `iVar2` | local | 5 |
| `iVar5` | local | 16 |
| `in_ECX` | local | 6 |
| `piStack_14` | local | 17 |
| `piStack_24` | local | 14 |
| `piStack_8` | local | 28 |
| `piVar1` | local | 2 |
| `piVar10` | local | 7 |
| `piVar8` | local | 8 |
| `puStack_20` | local | 17 |
| `puVar7` | local | 18 |
| `puVar9` | local | 18 |
| `pvVar3` | local | 1 |
| `uStack_10` | local | 19 |
| `uStack_18` | local | 18 |
| `uStack_1c` | local | 19 |
| `uStack_28` | local | 19 |
| `uStack_2c` | local | 19 |
| `uStack_30` | local | 19 |
| `uStack_34` | local | 19 |
| `uStack_c` | local | 21 |
| `uVar4` | local | 9 |
| `uVar6` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003b6, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003d2, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003f2, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000040e, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffff8c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffff8c, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| global_write | addr: (stack, 0xffffffffffffff8c, 4) |
| global_write | addr: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007aeb06["FUN_007aeb06"]
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007aeb06 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007aeb06 -->|"call"| FUN_007ad316_callee
    operator_new_callee["operator_new"]
    FUN_007aeb06 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007aeb06 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007aeb06 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007aeb06 -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007aeb06 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aeb06 --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aeb06 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aeb06 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aeb06 -->|"call"| FUN_00784bd1_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007aeb06 -->|"call"| FUN_00789a10_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007aeb06 -->|"call"| FUN_00784bd1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7aeb60` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7aeb8a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7aec19` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7aec25` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7aec4e` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7aec66` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aed42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aed64` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aed79` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aedac` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aedd4` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7aeded` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aee27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8cad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
