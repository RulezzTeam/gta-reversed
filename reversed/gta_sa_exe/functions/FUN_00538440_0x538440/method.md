# Function: `FUN_00538440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538440` |
| **Signature** | `undefined FUN_00538440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x538440\n0x538465"]
    BB1["Block 1\n0x538465\n0x538465"]
    BB2["Block 2\n0x538470\n0x53848d"]
    BB3["Block 3\n0x5384c1\n0x5384c6"]
    BB4["Block 4\n0x53865d\n0x538671"]
    BB5["Block 5\n0x5384cc\n0x5384cc"]
    BB6["Block 6\n0x53848f\n0x53848f"]
    BB7["Block 7\n0x5384b7\n0x5384bf"]
    BB8["Block 8\n0x538491\n0x538496"]
    BB9["Block 9\n0x5384ad\n0x5384b5"]
    BB10["Block 10\n0x538498\n0x53849d"]
    BB11["Block 11\n0x53865d\n0x538671"]
    BB12["Block 12\n0x5384a3\n0x5384ab"]
    BB13["Block 13\n0x5384d4\n0x5384df"]
    BB14["Block 14\n0x5384e3\n0x5384e3"]
    BB15["Block 15\n0x5384e3\n0x5384e3"]
    BB16["Block 16\n0x5384e5\n0x5384fd"]
    BB17["Block 17\n0x5384ff\n0x5384ff"]
    BB18["Block 18\n0x538506\n0x538508"]
    BB19["Block 19\n0x53850a\n0x53851c"]
    BB20["Block 20\n0x53851e\n0x538530"]
    BB21["Block 21\n0x538536\n0x53853d"]
    BB22["Block 22\n0x538532\n0x538534"]
    BB23["Block 23\n0x53853f\n0x538543"]
    BB24["Block 24\n0x538549\n0x53854e"]
    BB25["Block 25\n0x538545\n0x538547"]
    BB26["Block 26\n0x538550\n0x538567"]
    BB27["Block 27\n0x538569\n0x53856b"]
    BB28["Block 28\n0x538571\n0x53857a"]
    BB29["Block 29\n0x538580\n0x538585"]
    BB30["Block 30\n0x538587\n0x53859b"]
    BB31["Block 31\n0x5385a6\n0x5385a6"]
    BB32["Block 32\n0x53859d\n0x5385a4"]
    BB33["Block 33\n0x5385a8\n0x5385b7"]
    BB34["Block 34\n0x5385bc\n0x5385c5"]
    BB35["Block 35\n0x538609\n0x538618"]
    BB36["Block 36\n0x5385f3\n0x538607"]
    BB37["Block 37\n0x5385dd\n0x5385f1"]
    BB38["Block 38\n0x5385cc\n0x5385db"]
    BB39["Block 39\n0x538620\n0x538630"]
    BB40["Block 40\n0x538632\n0x538638"]
    BB41["Block 41\n0x53863b\n0x538657"]
    BB42["Block 42\n0x53865d\n0x538671"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB42
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB42
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB34 -->|"switch case"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538440 | 0x538465 | 0 | 1 |
| 1 | 0x538465 | 0x538465 | 2 | 2 |
| 2 | 0x538470 | 0x53848d | 1 | 2 |
| 3 | 0x5384c1 | 0x5384c6 | 1 | 2 |
| 4 | 0x53865d | 0x538671 | 1 | 0 |
| 5 | 0x5384cc | 0x5384cc | 1 | 1 |
| 6 | 0x53848f | 0x53848f | 1 | 2 |
| 7 | 0x5384b7 | 0x5384bf | 1 | 1 |
| 8 | 0x538491 | 0x538496 | 1 | 2 |
| 9 | 0x5384ad | 0x5384b5 | 1 | 1 |
| 10 | 0x538498 | 0x53849d | 1 | 2 |
| 11 | 0x53865d | 0x538671 | 1 | 0 |
| 12 | 0x5384a3 | 0x5384ab | 1 | 1 |
| 13 | 0x5384d4 | 0x5384df | 4 | 1 |
| 14 | 0x5384e3 | 0x5384e3 | 2 | 2 |
| 15 | 0x5384e3 | 0x5384e3 | 1 | 1 |
| 16 | 0x5384e5 | 0x5384fd | 1 | 2 |
| 17 | 0x5384ff | 0x5384ff | 1 | 1 |
| 18 | 0x538506 | 0x538508 | 2 | 2 |
| 19 | 0x53850a | 0x53851c | 1 | 2 |
| 20 | 0x53851e | 0x538530 | 2 | 2 |
| 21 | 0x538536 | 0x53853d | 1 | 1 |
| 22 | 0x538532 | 0x538534 | 1 | 1 |
| 23 | 0x53853f | 0x538543 | 2 | 2 |
| 24 | 0x538549 | 0x53854e | 1 | 1 |
| 25 | 0x538545 | 0x538547 | 1 | 1 |
| 26 | 0x538550 | 0x538567 | 2 | 1 |
| 27 | 0x538569 | 0x53856b | 2 | 2 |
| 28 | 0x538571 | 0x53857a | 1 | 2 |
| 29 | 0x538580 | 0x538585 | 1 | 2 |
| 30 | 0x538587 | 0x53859b | 1 | 2 |
| 31 | 0x5385a6 | 0x5385a6 | 1 | 1 |
| 32 | 0x53859d | 0x5385a4 | 1 | 1 |
| 33 | 0x5385a8 | 0x5385b7 | 2 | 1 |
| 34 | 0x5385bc | 0x5385c5 | 2 | 5 |
| 35 | 0x538609 | 0x538618 | 1 | 1 |
| 36 | 0x5385f3 | 0x538607 | 1 | 1 |
| 37 | 0x5385dd | 0x5385f1 | 1 | 1 |
| 38 | 0x5385cc | 0x5385db | 1 | 1 |
| 39 | 0x538620 | 0x538630 | 5 | 2 |
| 40 | 0x538632 | 0x538638 | 1 | 1 |
| 41 | 0x53863b | 0x538657 | 4 | 1 |
| 42 | 0x53865d | 0x538671 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iStack_4` | local | 23 |
| `iVar4` | local | 5 |
| `iVar6` | local | 12 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `piVar7` | local | 6 |
| `ppvVar2` | local | 3 |
| `puStack_8` | local | 22 |
| `puVar8` | local | 4 |
| `puVar9` | local | 3 |
| `pvStack_c` | local | 22 |
| `uStack_34` | local | 5 |
| `uVar1` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001d2, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4c5a20, 8) |
| call_arg | callee: (ram, 0x40fc30, 8) |
| call_arg | callee: (ram, 0x40fb60, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x537580, 8) |
| call_arg | callee: (ram, 0x537ee0, 8) |
| call_arg | callee: (ram, 0x537ce0, 8) |
| call_arg | callee: (ram, 0x537ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5db650, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00538440["FUN_00538440"]
    FUN_015613a0_caller["FUN_015613a0"]
    FUN_015613a0_caller --> FUN_00538440
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00538440 -->|"call"| FUN_0053cf30_callee
    FUN_004c5a20_callee["FUN_004c5a20"]
    FUN_00538440 -->|"call"| FUN_004c5a20_callee
    FUN_0040fc30_callee["FUN_0040fc30"]
    FUN_00538440 -->|"call"| FUN_0040fc30_callee
    thunk_FUN_0156c690_callee["thunk_FUN_0156c690"]
    FUN_00538440 -->|"call"| thunk_FUN_0156c690_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_00538440 -->|"call"| FUN_004c4bc0_callee
    FUN_00537580_callee["FUN_00537580"]
    FUN_00538440 -->|"call"| FUN_00537580_callee
    FUN_00537ee0_callee["FUN_00537ee0"]
    FUN_00538440 -->|"call"| FUN_00537ee0_callee
    FUN_00537ce0_callee["FUN_00537ce0"]
    FUN_00538440 -->|"call"| FUN_00537ce0_callee
    FUN_00537ae0_callee["FUN_00537ae0"]
    FUN_00538440 -->|"call"| FUN_00537ae0_callee
    None_callee[""]
    FUN_00538440 --->|"indirect"| None_callee
    FUN_005db650_callee["FUN_005db650"]
    FUN_00538440 -->|"call"| FUN_005db650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015613a0` | `—` | `0x15613a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x538512` | No | No |  |
| `FUN_004c5a20` | `—` | `0x4c5a20` | `0x53855f` | No | No |  |
| `FUN_0040fc30` | `—` | `0x40fc30` | `0x538589` | No | No |  |
| `thunk_FUN_0156c690` | `—` | `0x40fb60` | `0x53859f` | No | Yes | FUN_0156c690 |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5385b7` | No | No |  |
| `FUN_00537580` | `—` | `0x537580` | `0x5385d3` | No | No |  |
| `FUN_00537ee0` | `—` | `0x537ee0` | `0x5385ec` | No | No |  |
| `FUN_00537ce0` | `—` | `0x537ce0` | `0x538602` | No | No |  |
| `FUN_00537ae0` | `—` | `0x537ae0` | `0x538618` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53862b` | Yes | No |  |
| `FUN_005db650` | `—` | `0x5db650` | `0x538633` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 110 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15613e7` | FUN_015613a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00538440 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
