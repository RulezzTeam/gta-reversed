# Function: `FUN_005a44c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a44c0` |
| **Signature** | `undefined FUN_005a44c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x5a44c0\n0x5a44cd"]
    BB1["Block 1\n0x5a44d1\n0x5a44d1"]
    BB2["Block 2\n0x5a44d1\n0x5a44d1"]
    BB3["Block 3\n0x5a44d3\n0x5a44dc"]
    BB4["Block 4\n0x5a44f0\n0x5a450c"]
    BB5["Block 5\n0x5a456f\n0x5a456f"]
    BB6["Block 6\n0x5a4571\n0x5a4575"]
    BB7["Block 7\n0x5a4582\n0x5a4592"]
    BB8["Block 8\n0x5a4577\n0x5a457b"]
    BB9["Block 9\n0x5a4597\n0x5a45a3"]
    BB10["Block 10\n0x5a45a5\n0x5a45a9"]
    BB11["Block 11\n0x5a45b6\n0x5a45bf"]
    BB12["Block 12\n0x5a45ab\n0x5a45af"]
    BB13["Block 13\n0x5a4513\n0x5a4513"]
    BB14["Block 14\n0x5a4515\n0x5a4519"]
    BB15["Block 15\n0x5a4526\n0x5a4536"]
    BB16["Block 16\n0x5a451b\n0x5a451f"]
    BB17["Block 17\n0x5a453b\n0x5a4549"]
    BB18["Block 18\n0x5a4550\n0x5a4554"]
    BB19["Block 19\n0x5a4561\n0x5a456a"]
    BB20["Block 20\n0x5a4556\n0x5a455a"]
    BB21["Block 21\n0x5a4620\n0x5a462f"]
    BB22["Block 22\n0x5a4607\n0x5a461e"]
    BB23["Block 23\n0x5a45da\n0x5a4605"]
    BB24["Block 24\n0x5a45c1\n0x5a45d8"]
    BB25["Block 25\n0x5a4637\n0x5a4637"]
    BB26["Block 26\n0x5a4638\n0x5a463a"]
    BB27["Block 27\n0x5a4640\n0x5a4649"]
    BB28["Block 28\n0x5a464b\n0x5a464b"]
    BB29["Block 29\n0x5a464d\n0x5a464d"]
    BB30["Block 30\n0x5a4650\n0x5a4657"]
    BB31["Block 31\n0x5a4659\n0x5a4668"]
    BB32["Block 32\n0x5a466a\n0x5a466e"]
    BB33["Block 33\n0x5a4670\n0x5a4673"]
    BB34["Block 34\n0x5a4679\n0x5a4686"]
    BB35["Block 35\n0x5a4743\n0x5a474a"]
    BB36["Block 36\n0x5a474c\n0x5a4751"]
    BB37["Block 37\n0x5a471d\n0x5a4724"]
    BB38["Block 38\n0x5a4726\n0x5a4741"]
    BB39["Block 39\n0x5a46b1\n0x5a46b8"]
    BB40["Block 40\n0x5a46be\n0x5a46c5"]
    BB41["Block 41\n0x5a4714\n0x5a471b"]
    BB42["Block 42\n0x5a46c7\n0x5a46cd"]
    BB43["Block 43\n0x5a46cf\n0x5a46dc"]
    BB44["Block 44\n0x5a46e0\n0x5a46e6"]
    BB45["Block 45\n0x5a46e8\n0x5a46ef"]
    BB46["Block 46\n0x5a46f3\n0x5a4712"]
    BB47["Block 47\n0x5a468d\n0x5a4693"]
    BB48["Block 48\n0x5a4699\n0x5a46a0"]
    BB49["Block 49\n0x5a4753\n0x5a4755"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB24
    BB4 -->|"switch case"| BB23
    BB4 -->|"switch case"| BB22
    BB4 -->|"switch case"| BB21
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB13
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB26
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB14
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB18
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch true"| BB34
    BB34 -->|"switch case"| BB47
    BB34 -->|"switch case"| BB39
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a44c0 | 0x5a44cd | 0 | 1 |
| 1 | 0x5a44d1 | 0x5a44d1 | 2 | 2 |
| 2 | 0x5a44d1 | 0x5a44d1 | 1 | 1 |
| 3 | 0x5a44d3 | 0x5a44dc | 1 | 2 |
| 4 | 0x5a44f0 | 0x5a450c | 2 | 9 |
| 5 | 0x5a456f | 0x5a456f | 1 | 1 |
| 6 | 0x5a4571 | 0x5a4575 | 2 | 2 |
| 7 | 0x5a4582 | 0x5a4592 | 1 | 1 |
| 8 | 0x5a4577 | 0x5a457b | 1 | 2 |
| 9 | 0x5a4597 | 0x5a45a3 | 1 | 1 |
| 10 | 0x5a45a5 | 0x5a45a9 | 2 | 2 |
| 11 | 0x5a45b6 | 0x5a45bf | 1 | 1 |
| 12 | 0x5a45ab | 0x5a45af | 1 | 2 |
| 13 | 0x5a4513 | 0x5a4513 | 1 | 1 |
| 14 | 0x5a4515 | 0x5a4519 | 2 | 2 |
| 15 | 0x5a4526 | 0x5a4536 | 1 | 1 |
| 16 | 0x5a451b | 0x5a451f | 1 | 2 |
| 17 | 0x5a453b | 0x5a4549 | 1 | 1 |
| 18 | 0x5a4550 | 0x5a4554 | 2 | 2 |
| 19 | 0x5a4561 | 0x5a456a | 1 | 1 |
| 20 | 0x5a4556 | 0x5a455a | 1 | 2 |
| 21 | 0x5a4620 | 0x5a462f | 1 | 1 |
| 22 | 0x5a4607 | 0x5a461e | 1 | 1 |
| 23 | 0x5a45da | 0x5a4605 | 1 | 1 |
| 24 | 0x5a45c1 | 0x5a45d8 | 1 | 1 |
| 25 | 0x5a4637 | 0x5a4637 | 6 | 1 |
| 26 | 0x5a4638 | 0x5a463a | 8 | 1 |
| 27 | 0x5a4640 | 0x5a4649 | 2 | 2 |
| 28 | 0x5a464b | 0x5a464b | 1 | 1 |
| 29 | 0x5a464d | 0x5a464d | 2 | 1 |
| 30 | 0x5a4650 | 0x5a4657 | 2 | 2 |
| 31 | 0x5a4659 | 0x5a4668 | 1 | 2 |
| 32 | 0x5a466a | 0x5a466e | 2 | 2 |
| 33 | 0x5a4670 | 0x5a4673 | 2 | 2 |
| 34 | 0x5a4679 | 0x5a4686 | 1 | 5 |
| 35 | 0x5a4743 | 0x5a474a | 1 | 2 |
| 36 | 0x5a474c | 0x5a4751 | 1 | 1 |
| 37 | 0x5a471d | 0x5a4724 | 1 | 2 |
| 38 | 0x5a4726 | 0x5a4741 | 1 | 1 |
| 39 | 0x5a46b1 | 0x5a46b8 | 1 | 2 |
| 40 | 0x5a46be | 0x5a46c5 | 1 | 2 |
| 41 | 0x5a4714 | 0x5a471b | 1 | 1 |
| 42 | 0x5a46c7 | 0x5a46cd | 1 | 2 |
| 43 | 0x5a46cf | 0x5a46dc | 1 | 1 |
| 44 | 0x5a46e0 | 0x5a46e6 | 2 | 2 |
| 45 | 0x5a46e8 | 0x5a46ef | 1 | 1 |
| 46 | 0x5a46f3 | 0x5a4712 | 2 | 1 |
| 47 | 0x5a468d | 0x5a4693 | 1 | 2 |
| 48 | 0x5a4699 | 0x5a46a0 | 1 | 2 |
| 49 | 0x5a4753 | 0x5a4755 | 3 | 1 |
| 50 | 0x5a475a | 0x5a475e | 10 | 2 |
| 51 | 0x5a4764 | 0x5a476a | 1 | 2 |
| 52 | 0x5a4772 | 0x5a4777 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_30` | local | 10 |
| `iStack_34` | local | 10 |
| `iStack_38` | local | 5 |
| `iStack_3c` | local | 10 |
| `iVar2` | local | 8 |
| `iVar3` | local | 7 |
| `iVar5` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 2 |
| `uVar6` | local | 3 |
| `uVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5a7f30, 8) |
| call_arg | callee: (ram, 0x5a7f30, 8) |
| call_arg | callee: (ram, 0x5a8050, 8) |
| call_arg | callee: (ram, 0x5a7f30, 8) |
| call_arg | callee: (ram, 0x5a8050, 8) |
| call_arg | callee: (ram, 0x5a7910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a44c0["FUN_005a44c0"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a44c0
    FUN_005a7f30_callee["FUN_005a7f30"]
    FUN_005a44c0 -->|"call"| FUN_005a7f30_callee
    FUN_005a7f30_callee["FUN_005a7f30"]
    FUN_005a44c0 -->|"call"| FUN_005a7f30_callee
    FUN_005a8050_callee["FUN_005a8050"]
    FUN_005a44c0 -->|"call"| FUN_005a8050_callee
    FUN_005a7f30_callee["FUN_005a7f30"]
    FUN_005a44c0 -->|"call"| FUN_005a7f30_callee
    FUN_005a8050_callee["FUN_005a8050"]
    FUN_005a44c0 -->|"call"| FUN_005a8050_callee
    FUN_005a7910_callee["FUN_005a7910"]
    FUN_005a44c0 -->|"call"| FUN_005a7910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7f30` | `—` | `0x5a7f30` | `0x5a46d0` | No | No |  |
| `FUN_005a7f30` | `—` | `0x5a7f30` | `0x5a46f8` | No | No |  |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x5a470d` | No | No |  |
| `FUN_005a7f30` | `—` | `0x5a7f30` | `0x5a4727` | No | No |  |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x5a473c` | No | No |  |
| `FUN_005a7910` | `—` | `0x5a7910` | `0x5a4755` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6abe` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
