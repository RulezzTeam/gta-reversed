# Function: `FUN_007544e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7544e0` |
| **Signature** | `undefined FUN_007544e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x7544e0\n0x7544f1"]
    BB1["Block 1\n0x754a2f\n0x754a39"]
    BB2["Block 2\n0x754a43\n0x754a8d"]
    BB3["Block 3\n0x7549cb\n0x7549d5"]
    BB4["Block 4\n0x7549e3\n0x754a21"]
    BB5["Block 5\n0x754a23\n0x754a2e"]
    BB6["Block 6\n0x754953\n0x754959"]
    BB7["Block 7\n0x75495f\n0x75496f"]
    BB8["Block 8\n0x754973\n0x7549bd"]
    BB9["Block 9\n0x7549bf\n0x7549ca"]
    BB10["Block 10\n0x7548ed\n0x7548f7"]
    BB11["Block 11\n0x754905\n0x754945"]
    BB12["Block 12\n0x754947\n0x754952"]
    BB13["Block 13\n0x754875\n0x75487b"]
    BB14["Block 14\n0x754881\n0x754890"]
    BB15["Block 15\n0x754895\n0x7548df"]
    BB16["Block 16\n0x7548e1\n0x7548ec"]
    BB17["Block 17\n0x75480f\n0x754819"]
    BB18["Block 18\n0x754827\n0x754867"]
    BB19["Block 19\n0x754869\n0x754874"]
    BB20["Block 20\n0x7547a1\n0x7547a7"]
    BB21["Block 21\n0x7547ad\n0x7547ba"]
    BB22["Block 22\n0x7547be\n0x754801"]
    BB23["Block 23\n0x754803\n0x75480e"]
    BB24["Block 24\n0x754735\n0x75473b"]
    BB25["Block 25\n0x754741\n0x754750"]
    BB26["Block 26\n0x754755\n0x754793"]
    BB27["Block 27\n0x754795\n0x7547a0"]
    BB28["Block 28\n0x7546db\n0x7546e5"]
    BB29["Block 29\n0x7546f3\n0x754727"]
    BB30["Block 30\n0x754729\n0x754734"]
    BB31["Block 31\n0x754676\n0x75467c"]
    BB32["Block 32\n0x754682\n0x754693"]
    BB33["Block 33\n0x754696\n0x7546cd"]
    BB34["Block 34\n0x7546cf\n0x7546da"]
    BB35["Block 35\n0x754608\n0x75460e"]
    BB36["Block 36\n0x754614\n0x754621"]
    BB37["Block 37\n0x754625\n0x754668"]
    BB38["Block 38\n0x75466a\n0x754675"]
    BB39["Block 39\n0x7545c0\n0x7545c6"]
    BB40["Block 40\n0x7545cc\n0x7545db"]
    BB41["Block 41\n0x7545e0\n0x7545fa"]
    BB42["Block 42\n0x7545fc\n0x754607"]
    BB43["Block 43\n0x754580\n0x754586"]
    BB44["Block 44\n0x75458c\n0x754597"]
    BB45["Block 45\n0x75459b\n0x7545b2"]
    BB46["Block 46\n0x7545b4\n0x7545bf"]
    BB47["Block 47\n0x754528\n0x75452f"]
    BB48["Block 48\n0x754531\n0x75453d"]
    BB49["Block 49\n0x754540\n0x754540"]
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB47 -->|"branch true"| BB48
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7544e0 | 0x7544f1 | 0 | 16 |
| 1 | 0x754a2f | 0x754a39 | 1 | 2 |
| 2 | 0x754a43 | 0x754a8d | 2 | 2 |
| 3 | 0x7549cb | 0x7549d5 | 1 | 2 |
| 4 | 0x7549e3 | 0x754a21 | 2 | 2 |
| 5 | 0x754a23 | 0x754a2e | 1 | 0 |
| 6 | 0x754953 | 0x754959 | 1 | 2 |
| 7 | 0x75495f | 0x75496f | 1 | 1 |
| 8 | 0x754973 | 0x7549bd | 2 | 2 |
| 9 | 0x7549bf | 0x7549ca | 1 | 0 |
| 10 | 0x7548ed | 0x7548f7 | 1 | 2 |
| 11 | 0x754905 | 0x754945 | 2 | 2 |
| 12 | 0x754947 | 0x754952 | 1 | 0 |
| 13 | 0x754875 | 0x75487b | 1 | 2 |
| 14 | 0x754881 | 0x754890 | 1 | 1 |
| 15 | 0x754895 | 0x7548df | 2 | 2 |
| 16 | 0x7548e1 | 0x7548ec | 1 | 0 |
| 17 | 0x75480f | 0x754819 | 1 | 2 |
| 18 | 0x754827 | 0x754867 | 2 | 2 |
| 19 | 0x754869 | 0x754874 | 1 | 0 |
| 20 | 0x7547a1 | 0x7547a7 | 1 | 2 |
| 21 | 0x7547ad | 0x7547ba | 1 | 1 |
| 22 | 0x7547be | 0x754801 | 2 | 2 |
| 23 | 0x754803 | 0x75480e | 1 | 0 |
| 24 | 0x754735 | 0x75473b | 1 | 2 |
| 25 | 0x754741 | 0x754750 | 1 | 1 |
| 26 | 0x754755 | 0x754793 | 2 | 2 |
| 27 | 0x754795 | 0x7547a0 | 1 | 0 |
| 28 | 0x7546db | 0x7546e5 | 1 | 2 |
| 29 | 0x7546f3 | 0x754727 | 2 | 2 |
| 30 | 0x754729 | 0x754734 | 1 | 0 |
| 31 | 0x754676 | 0x75467c | 1 | 2 |
| 32 | 0x754682 | 0x754693 | 1 | 1 |
| 33 | 0x754696 | 0x7546cd | 2 | 2 |
| 34 | 0x7546cf | 0x7546da | 1 | 0 |
| 35 | 0x754608 | 0x75460e | 1 | 2 |
| 36 | 0x754614 | 0x754621 | 1 | 1 |
| 37 | 0x754625 | 0x754668 | 2 | 2 |
| 38 | 0x75466a | 0x754675 | 1 | 0 |
| 39 | 0x7545c0 | 0x7545c6 | 1 | 2 |
| 40 | 0x7545cc | 0x7545db | 1 | 1 |
| 41 | 0x7545e0 | 0x7545fa | 2 | 2 |
| 42 | 0x7545fc | 0x754607 | 1 | 0 |
| 43 | 0x754580 | 0x754586 | 1 | 2 |
| 44 | 0x75458c | 0x754597 | 1 | 1 |
| 45 | 0x75459b | 0x7545b2 | 2 | 2 |
| 46 | 0x7545b4 | 0x7545bf | 1 | 0 |
| 47 | 0x754528 | 0x75452f | 1 | 2 |
| 48 | 0x754531 | 0x75453d | 1 | 1 |
| 49 | 0x754540 | 0x754540 | 2 | 2 |
| 50 | 0x754540 | 0x754540 | 1 | 1 |
| 51 | 0x754542 | 0x75454d | 1 | 0 |
| 52 | 0x75454e | 0x754558 | 1 | 2 |
| 53 | 0x754562 | 0x754572 | 2 | 2 |
| 54 | 0x754574 | 0x75457f | 1 | 0 |
| 55 | 0x7544f8 | 0x754502 | 1 | 2 |
| 56 | 0x754510 | 0x75451a | 2 | 2 |
| 57 | 0x75451c | 0x754527 | 1 | 0 |
| 58 | 0x754a8f | 0x754a9a | 17 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar4` | local | 10 |
| `iVar5` | local | 21 |
| `param_1` | param | 1 |
| `param_2` | param | 33 |
| `param_3` | param | 24 |
| `param_4` | param | 16 |
| `param_5` | param | 1 |
| `pfVar3` | local | 20 |
| `puVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100003fe, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100003da, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007544e0["FUN_007544e0"]
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_007544e0
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007544e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c90d0` | `—` | `0x7c90d0` |
| `FUN_007578c0` | `—` | `0x7578c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x758165` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c95a5` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
