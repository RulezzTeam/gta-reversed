# Function: `FUN_0077514f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77514f` |
| **Signature** | `undefined FUN_0077514f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x77514f\n0x77516c"]
    BB1["Block 1\n0x77519a\n0x775295"]
    BB2["Block 2\n0x7752a1\n0x7752a5"]
    BB3["Block 3\n0x7752a8\n0x7752b5"]
    BB4["Block 4\n0x7752b7\n0x7752b9"]
    BB5["Block 5\n0x7752be\n0x7752d1"]
    BB6["Block 6\n0x7752d7\n0x7752db"]
    BB7["Block 7\n0x7752dd\n0x7752e0"]
    BB8["Block 8\n0x7752e6\n0x77533b"]
    BB9["Block 9\n0x775340\n0x7753ab"]
    BB10["Block 10\n0x7753ad\n0x7753b0"]
    BB11["Block 11\n0x7753b2\n0x7753b5"]
    BB12["Block 12\n0x7753b8\n0x7753e6"]
    BB13["Block 13\n0x7753ec\n0x775417"]
    BB14["Block 14\n0x77541d\n0x775439"]
    BB15["Block 15\n0x77543f\n0x775461"]
    BB16["Block 16\n0x775467\n0x775495"]
    BB17["Block 17\n0x77549b\n0x7754c0"]
    BB18["Block 18\n0x7754c6\n0x7754ec"]
    BB19["Block 19\n0x7754f2\n0x775520"]
    BB20["Block 20\n0x775526\n0x77554b"]
    BB21["Block 21\n0x775551\n0x775572"]
    BB22["Block 22\n0x775578\n0x7755a2"]
    BB23["Block 23\n0x7755a8\n0x7755cc"]
    BB24["Block 24\n0x7755d2\n0x7755f3"]
    BB25["Block 25\n0x7755f9\n0x77561d"]
    BB26["Block 26\n0x775623\n0x775644"]
    BB27["Block 27\n0x77564a\n0x77566e"]
    BB28["Block 28\n0x775674\n0x775695"]
    BB29["Block 29\n0x77569b\n0x7756bf"]
    BB30["Block 30\n0x7756c5\n0x7756f6"]
    BB31["Block 31\n0x7756fc\n0x77571d"]
    BB32["Block 32\n0x775723\n0x775744"]
    BB33["Block 33\n0x77574a\n0x77576e"]
    BB34["Block 34\n0x775774\n0x775798"]
    BB35["Block 35\n0x77579e\n0x7757c0"]
    BB36["Block 36\n0x7757c6\n0x7757e1"]
    BB37["Block 37\n0x7757e7\n0x775805"]
    BB38["Block 38\n0x77580b\n0x775826"]
    BB39["Block 39\n0x77582c\n0x775847"]
    BB40["Block 40\n0x77584d\n0x775866"]
    BB41["Block 41\n0x77586c\n0x77588b"]
    BB42["Block 42\n0x775891\n0x7758aa"]
    BB43["Block 43\n0x7758b0\n0x7758d5"]
    BB44["Block 44\n0x7758db\n0x7758fa"]
    BB45["Block 45\n0x7758fc\n0x775917"]
    BB46["Block 46\n0x775919\n0x775932"]
    BB47["Block 47\n0x775934\n0x77594f"]
    BB48["Block 48\n0x77516e\n0x77517c"]
    BB49["Block 49\n0x775188\n0x775189"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77514f | 0x77516c | 0 | 2 |
| 1 | 0x77519a | 0x775295 | 1 | 2 |
| 2 | 0x7752a1 | 0x7752a5 | 1 | 1 |
| 3 | 0x7752a8 | 0x7752b5 | 2 | 2 |
| 4 | 0x7752b7 | 0x7752b9 | 1 | 1 |
| 5 | 0x7752be | 0x7752d1 | 2 | 2 |
| 6 | 0x7752d7 | 0x7752db | 1 | 2 |
| 7 | 0x7752dd | 0x7752e0 | 1 | 2 |
| 8 | 0x7752e6 | 0x77533b | 1 | 1 |
| 9 | 0x775340 | 0x7753ab | 2 | 2 |
| 10 | 0x7753ad | 0x7753b0 | 2 | 2 |
| 11 | 0x7753b2 | 0x7753b5 | 1 | 1 |
| 12 | 0x7753b8 | 0x7753e6 | 2 | 2 |
| 13 | 0x7753ec | 0x775417 | 1 | 2 |
| 14 | 0x77541d | 0x775439 | 1 | 2 |
| 15 | 0x77543f | 0x775461 | 1 | 2 |
| 16 | 0x775467 | 0x775495 | 1 | 2 |
| 17 | 0x77549b | 0x7754c0 | 1 | 2 |
| 18 | 0x7754c6 | 0x7754ec | 1 | 2 |
| 19 | 0x7754f2 | 0x775520 | 1 | 2 |
| 20 | 0x775526 | 0x77554b | 1 | 2 |
| 21 | 0x775551 | 0x775572 | 1 | 2 |
| 22 | 0x775578 | 0x7755a2 | 1 | 2 |
| 23 | 0x7755a8 | 0x7755cc | 1 | 2 |
| 24 | 0x7755d2 | 0x7755f3 | 1 | 2 |
| 25 | 0x7755f9 | 0x77561d | 1 | 2 |
| 26 | 0x775623 | 0x775644 | 1 | 2 |
| 27 | 0x77564a | 0x77566e | 1 | 2 |
| 28 | 0x775674 | 0x775695 | 1 | 2 |
| 29 | 0x77569b | 0x7756bf | 1 | 2 |
| 30 | 0x7756c5 | 0x7756f6 | 1 | 2 |
| 31 | 0x7756fc | 0x77571d | 1 | 2 |
| 32 | 0x775723 | 0x775744 | 1 | 2 |
| 33 | 0x77574a | 0x77576e | 1 | 2 |
| 34 | 0x775774 | 0x775798 | 1 | 2 |
| 35 | 0x77579e | 0x7757c0 | 1 | 2 |
| 36 | 0x7757c6 | 0x7757e1 | 1 | 2 |
| 37 | 0x7757e7 | 0x775805 | 1 | 2 |
| 38 | 0x77580b | 0x775826 | 1 | 2 |
| 39 | 0x77582c | 0x775847 | 1 | 2 |
| 40 | 0x77584d | 0x775866 | 1 | 2 |
| 41 | 0x77586c | 0x77588b | 1 | 2 |
| 42 | 0x775891 | 0x7758aa | 1 | 2 |
| 43 | 0x7758b0 | 0x7758d5 | 1 | 2 |
| 44 | 0x7758db | 0x7758fa | 1 | 2 |
| 45 | 0x7758fc | 0x775917 | 1 | 2 |
| 46 | 0x775919 | 0x775932 | 1 | 2 |
| 47 | 0x775934 | 0x77594f | 1 | 2 |
| 48 | 0x77516e | 0x77517c | 1 | 2 |
| 49 | 0x775188 | 0x775189 | 1 | 1 |
| 50 | 0x77517e | 0x775186 | 1 | 1 |
| 51 | 0x775960 | 0x77596c | 3 | 1 |
| 52 | 0x775970 | 0x775973 | 39 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_e0` | local | 53 |
| `iStack_24` | local | 14 |
| `iStack_28` | local | 38 |
| `iStack_2c` | local | 34 |
| `iStack_30` | local | 33 |
| `iStack_34` | local | 30 |
| `iStack_38` | local | 28 |
| `iStack_3c` | local | 26 |
| `iVar8` | local | 36 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_40` | local | 24 |
| `puVar7` | local | 3 |
| `pvStack_20` | local | 53 |
| `pvVar9` | local | 3 |
| `uStack_10` | local | 53 |
| `uStack_14` | local | 57 |
| `uStack_18` | local | 55 |
| `uStack_1c` | local | 55 |
| `uStack_8` | local | 51 |
| `uStack_c` | local | 52 |
| `uVar1` | local | 11 |
| `uVar10` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077514f["FUN_0077514f"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_0077514f
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_0077514f -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_0077514f -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_0077514f -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077514f -->|"call"| FUN_00773e3b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7751aa` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7751c5` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7751e0` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7751fb` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x775219` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x775237` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x775255` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x775273` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x775288` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x7752c8` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7753dd` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77540e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775430` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775458` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77548c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7754b7` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7754e3` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775517` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775542` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775569` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775599` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7755c3` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7755ea` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775614` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77563b` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775665` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77568c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7756b6` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7756ed` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775714` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77573b` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775765` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77578f` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7757b7` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7757d8` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7757fc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77581d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77583e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77585d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775882` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7758a1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7758cc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7758f1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77590e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775929` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775946` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775963` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x775973` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x776efa` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
