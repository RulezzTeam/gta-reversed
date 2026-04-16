# Function: `FUN_007adc15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7adc15` |
| **Signature** | `undefined FUN_007adc15(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x7adc15\n0x7adc7a"]
    BB1["Block 1\n0x7adc80\n0x7adc95"]
    BB2["Block 2\n0x7adc98\n0x7adcaa"]
    BB3["Block 3\n0x7adcad\n0x7adcaf"]
    BB4["Block 4\n0x7adcb5\n0x7adcd0"]
    BB5["Block 5\n0x7adcd3\n0x7add0f"]
    BB6["Block 6\n0x7add11\n0x7add1c"]
    BB7["Block 7\n0x7add1e\n0x7add24"]
    BB8["Block 8\n0x7add26\n0x7add28"]
    BB9["Block 9\n0x7add2a\n0x7add39"]
    BB10["Block 10\n0x7add3b\n0x7add45"]
    BB11["Block 11\n0x7add50\n0x7add55"]
    BB12["Block 12\n0x7add57\n0x7add65"]
    BB13["Block 13\n0x7add67\n0x7add6f"]
    BB14["Block 14\n0x7add71\n0x7add77"]
    BB15["Block 15\n0x7add79\n0x7add7b"]
    BB16["Block 16\n0x7add7d\n0x7add89"]
    BB17["Block 17\n0x7add8b\n0x7add92"]
    BB18["Block 18\n0x7add94\n0x7add9b"]
    BB19["Block 19\n0x7add9d\n0x7addaa"]
    BB20["Block 20\n0x7addb6\n0x7addb6"]
    BB21["Block 21\n0x7addac\n0x7addb4"]
    BB22["Block 22\n0x7add47\n0x7add4e"]
    BB23["Block 23\n0x7addb8\n0x7addca"]
    BB24["Block 24\n0x7addd0\n0x7addd4"]
    BB25["Block 25\n0x7adddb\n0x7addeb"]
    BB26["Block 26\n0x7addf1\n0x7addfe"]
    BB27["Block 27\n0x7ade1c\n0x7ade26"]
    BB28["Block 28\n0x7ade34\n0x7ade34"]
    BB29["Block 29\n0x7ade28\n0x7ade32"]
    BB30["Block 30\n0x7ade37\n0x7ade3c"]
    BB31["Block 31\n0x7ade17\n0x7ade43"]
    BB32["Block 32\n0x7ade45\n0x7ade48"]
    BB33["Block 33\n0x7adf99\n0x7adf9c"]
    BB34["Block 34\n0x7ade4e\n0x7ade52"]
    BB35["Block 35\n0x7adf9e\n0x7adfbd"]
    BB36["Block 36\n0x7adfc3\n0x7adfc7"]
    BB37["Block 37\n0x7adfd2\n0x7adfd6"]
    BB38["Block 38\n0x7ade5b\n0x7ade5f"]
    BB39["Block 39\n0x7ade61\n0x7ade81"]
    BB40["Block 40\n0x7ade83\n0x7ade95"]
    BB41["Block 41\n0x7ade9b\n0x7adeb3"]
    BB42["Block 42\n0x7adeb6\n0x7adeb6"]
    BB43["Block 43\n0x7adeb6\n0x7adeb6"]
    BB44["Block 44\n0x7adeb8\n0x7adebd"]
    BB45["Block 45\n0x7adec0\n0x7adec0"]
    BB46["Block 46\n0x7adec0\n0x7adec0"]
    BB47["Block 47\n0x7adec2\n0x7aded9"]
    BB48["Block 48\n0x7adedc\n0x7adedc"]
    BB49["Block 49\n0x7adedc\n0x7adedc"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB25
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB3
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB2
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7adc15 | 0x7adc7a | 0 | 2 |
| 1 | 0x7adc80 | 0x7adc95 | 1 | 1 |
| 2 | 0x7adc98 | 0x7adcaa | 2 | 1 |
| 3 | 0x7adcad | 0x7adcaf | 2 | 2 |
| 4 | 0x7adcb5 | 0x7adcd0 | 1 | 1 |
| 5 | 0x7adcd3 | 0x7add0f | 2 | 2 |
| 6 | 0x7add11 | 0x7add1c | 1 | 2 |
| 7 | 0x7add1e | 0x7add24 | 1 | 2 |
| 8 | 0x7add26 | 0x7add28 | 1 | 2 |
| 9 | 0x7add2a | 0x7add39 | 3 | 2 |
| 10 | 0x7add3b | 0x7add45 | 1 | 2 |
| 11 | 0x7add50 | 0x7add55 | 4 | 2 |
| 12 | 0x7add57 | 0x7add65 | 1 | 2 |
| 13 | 0x7add67 | 0x7add6f | 1 | 2 |
| 14 | 0x7add71 | 0x7add77 | 1 | 2 |
| 15 | 0x7add79 | 0x7add7b | 1 | 2 |
| 16 | 0x7add7d | 0x7add89 | 3 | 2 |
| 17 | 0x7add8b | 0x7add92 | 3 | 2 |
| 18 | 0x7add94 | 0x7add9b | 1 | 2 |
| 19 | 0x7add9d | 0x7addaa | 1 | 2 |
| 20 | 0x7addb6 | 0x7addb6 | 4 | 1 |
| 21 | 0x7addac | 0x7addb4 | 2 | 1 |
| 22 | 0x7add47 | 0x7add4e | 1 | 1 |
| 23 | 0x7addb8 | 0x7addca | 3 | 2 |
| 24 | 0x7addd0 | 0x7addd4 | 1 | 2 |
| 25 | 0x7adddb | 0x7addeb | 2 | 2 |
| 26 | 0x7addf1 | 0x7addfe | 1 | 2 |
| 27 | 0x7ade1c | 0x7ade26 | 1 | 2 |
| 28 | 0x7ade34 | 0x7ade34 | 1 | 1 |
| 29 | 0x7ade28 | 0x7ade32 | 1 | 1 |
| 30 | 0x7ade37 | 0x7ade3c | 2 | 2 |
| 31 | 0x7ade17 | 0x7ade43 | 1 | 0 |
| 32 | 0x7ade45 | 0x7ade48 | 1 | 2 |
| 33 | 0x7adf99 | 0x7adf9c | 1 | 2 |
| 34 | 0x7ade4e | 0x7ade52 | 1 | 2 |
| 35 | 0x7adf9e | 0x7adfbd | 2 | 2 |
| 36 | 0x7adfc3 | 0x7adfc7 | 1 | 2 |
| 37 | 0x7adfd2 | 0x7adfd6 | 2 | 2 |
| 38 | 0x7ade5b | 0x7ade5f | 2 | 2 |
| 39 | 0x7ade61 | 0x7ade81 | 2 | 2 |
| 40 | 0x7ade83 | 0x7ade95 | 3 | 2 |
| 41 | 0x7ade9b | 0x7adeb3 | 1 | 1 |
| 42 | 0x7adeb6 | 0x7adeb6 | 2 | 2 |
| 43 | 0x7adeb6 | 0x7adeb6 | 1 | 1 |
| 44 | 0x7adeb8 | 0x7adebd | 1 | 1 |
| 45 | 0x7adec0 | 0x7adec0 | 2 | 2 |
| 46 | 0x7adec0 | 0x7adec0 | 1 | 1 |
| 47 | 0x7adec2 | 0x7aded9 | 1 | 1 |
| 48 | 0x7adedc | 0x7adedc | 2 | 2 |
| 49 | 0x7adedc | 0x7adedc | 1 | 1 |
| 50 | 0x7adede | 0x7adee3 | 1 | 1 |
| 51 | 0x7adee6 | 0x7adee6 | 2 | 2 |
| 52 | 0x7adee6 | 0x7adee6 | 1 | 1 |
| 53 | 0x7adee8 | 0x7adefa | 1 | 1 |
| 54 | 0x7adefd | 0x7adefd | 2 | 2 |
| 55 | 0x7adefd | 0x7adefd | 1 | 1 |
| 56 | 0x7adeff | 0x7adf01 | 1 | 1 |
| 57 | 0x7adf04 | 0x7adf04 | 2 | 2 |
| 58 | 0x7adf04 | 0x7adf04 | 1 | 1 |
| 59 | 0x7adf06 | 0x7adf29 | 1 | 2 |
| 60 | 0x7adf2b | 0x7adf31 | 1 | 2 |
| 61 | 0x7adf3a | 0x7adf3c | 2 | 2 |
| 62 | 0x7adf3e | 0x7adf44 | 1 | 2 |
| 63 | 0x7adf4a | 0x7adf57 | 2 | 2 |
| 64 | 0x7adf5d | 0x7adf60 | 1 | 2 |
| 65 | 0x7adf62 | 0x7adf6f | 2 | 2 |
| 66 | 0x7adf71 | 0x7adf81 | 2 | 2 |
| 67 | 0x7adf83 | 0x7adf85 | 1 | 1 |
| 68 | 0x7ade17 | 0x7adf94 | 2 | 0 |
| 69 | 0x7ade04 | 0x7ade06 | 4 | 1 |
| 70 | 0x7ade07 | 0x7ade0c | 4 | 2 |
| 71 | 0x7ade0e | 0x7ade1b | 1 | 0 |
| 72 | 0x7ade17 | 0x7ade1b | 1 | 0 |
| 73 | 0x7ade17 | 0x7ade1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `iStack_14` | local | 23 |
| `iStack_4c` | local | 21 |
| `iStack_8` | local | 19 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 18 |
| `in_ECX` | local | 1 |
| `piStack_10` | local | 23 |
| `piStack_18` | local | 23 |
| `piStack_1c` | local | 23 |
| `piStack_20` | local | 23 |
| `piStack_28` | local | 18 |
| `piStack_2c` | local | 18 |
| `piStack_30` | local | 23 |
| `piStack_34` | local | 18 |
| `piStack_40` | local | 21 |
| `piStack_44` | local | 18 |
| `piStack_50` | local | 21 |
| `piVar10` | local | 13 |
| `piVar12` | local | 13 |
| `puVar11` | local | 6 |
| `puVar9` | local | 7 |
| `pvVar6` | local | 1 |
| `uStack_24` | local | 17 |
| `uStack_38` | local | 18 |
| `uStack_3c` | local | 17 |
| `uStack_48` | local | 23 |
| `uStack_54` | local | 17 |
| `uStack_58` | local | 17 |
| `uStack_5c` | local | 17 |
| `uStack_60` | local | 17 |
| `uStack_c` | local | 18 |
| `uVar7` | local | 9 |
| `uVar8` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003be, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003da, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003f6, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x785202, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007adc15["FUN_007adc15"]
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007adc15 -->|"call"| FUN_007ad316_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007adc15 -->|"call"| FUN_00784bd1_callee
    operator_new_callee["operator_new"]
    FUN_007adc15 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007adc15 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007adc15 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007adc15 -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007adc15 --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007adc15 -->|"call"| FUN_00784bd1_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007adc15 -->|"call"| FUN_00785202_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7adc73` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7ade10` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7ade1e` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7ade2a` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7ade78` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7ade8c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7adf52` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7adf85` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7adfb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8c2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
