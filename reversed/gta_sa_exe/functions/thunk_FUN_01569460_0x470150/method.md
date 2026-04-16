# Function: `thunk_FUN_01569460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470150` |
| **Signature** | `undefined thunk_FUN_01569460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569460` @ `0x1569460` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x470150\n0x15694ba"]
    BB1["Block 1\n0x1569503\n0x1569508"]
    BB2["Block 2\n0x15694bc\n0x15694bc"]
    BB3["Block 3\n0x15694d0\n0x1569501"]
    BB4["Block 4\n0x15694be\n0x15694c3"]
    BB5["Block 5\n0x15694c5\n0x15694ca"]
    BB6["Block 6\n0x15694cc\n0x15694ce"]
    BB7["Block 7\n0x156950a\n0x156950e"]
    BB8["Block 8\n0x1569513\n0x1569533"]
    BB9["Block 9\n0x1569535\n0x1569537"]
    BB10["Block 10\n0x1569539\n0x156953b"]
    BB11["Block 11\n0x156953d\n0x156953d"]
    BB12["Block 12\n0x1569542\n0x156954a"]
    BB13["Block 13\n0x156954c\n0x156954c"]
    BB14["Block 14\n0x156954f\n0x1569557"]
    BB15["Block 15\n0x1569559\n0x1569559"]
    BB16["Block 16\n0x156955f\n0x1569561"]
    BB17["Block 17\n0x1569563\n0x1569563"]
    BB18["Block 18\n0x1569566\n0x156956e"]
    BB19["Block 19\n0x1569570\n0x1569570"]
    BB20["Block 20\n0x1569576\n0x1569582"]
    BB21["Block 21\n0x1569584\n0x1569584"]
    BB22["Block 22\n0x1569589\n0x1569599"]
    BB23["Block 23\n0x1569657\n0x1569664"]
    BB24["Block 24\n0x15696a9\n0x15696a9"]
    BB25["Block 25\n0x1569666\n0x15696a7"]
    BB26["Block 26\n0x156959f\n0x15695a9"]
    BB27["Block 27\n0x15695af\n0x15695f8"]
    BB28["Block 28\n0x1569650\n0x1569655"]
    BB29["Block 29\n0x15696ab\n0x15696bb"]
    BB30["Block 30\n0x15696bd\n0x15696d5"]
    BB31["Block 31\n0x15696e5\n0x15696e5"]
    BB32["Block 32\n0x15696d7\n0x15696e3"]
    BB33["Block 33\n0x15696ed\n0x156970d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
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
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470150 | 0x15694ba | 0 | 2 |
| 1 | 0x1569503 | 0x1569508 | 1 | 2 |
| 2 | 0x15694bc | 0x15694bc | 1 | 2 |
| 3 | 0x15694d0 | 0x1569501 | 1 | 1 |
| 4 | 0x15694be | 0x15694c3 | 1 | 2 |
| 5 | 0x15694c5 | 0x15694ca | 1 | 2 |
| 6 | 0x15694cc | 0x15694ce | 1 | 1 |
| 7 | 0x156950a | 0x156950e | 3 | 1 |
| 8 | 0x1569513 | 0x1569533 | 4 | 2 |
| 9 | 0x1569535 | 0x1569537 | 1 | 2 |
| 10 | 0x1569539 | 0x156953b | 1 | 2 |
| 11 | 0x156953d | 0x156953d | 2 | 1 |
| 12 | 0x1569542 | 0x156954a | 3 | 2 |
| 13 | 0x156954c | 0x156954c | 1 | 1 |
| 14 | 0x156954f | 0x1569557 | 2 | 2 |
| 15 | 0x1569559 | 0x1569559 | 1 | 1 |
| 16 | 0x156955f | 0x1569561 | 2 | 2 |
| 17 | 0x1569563 | 0x1569563 | 1 | 1 |
| 18 | 0x1569566 | 0x156956e | 2 | 2 |
| 19 | 0x1569570 | 0x1569570 | 1 | 1 |
| 20 | 0x1569576 | 0x1569582 | 2 | 2 |
| 21 | 0x1569584 | 0x1569584 | 1 | 1 |
| 22 | 0x1569589 | 0x1569599 | 2 | 2 |
| 23 | 0x1569657 | 0x1569664 | 1 | 2 |
| 24 | 0x15696a9 | 0x15696a9 | 1 | 1 |
| 25 | 0x1569666 | 0x15696a7 | 1 | 1 |
| 26 | 0x156959f | 0x15695a9 | 1 | 2 |
| 27 | 0x15695af | 0x15695f8 | 1 | 0 |
| 28 | 0x1569650 | 0x1569655 | 1 | 1 |
| 29 | 0x15696ab | 0x15696bb | 3 | 2 |
| 30 | 0x15696bd | 0x15696d5 | 1 | 2 |
| 31 | 0x15696e5 | 0x15696e5 | 1 | 1 |
| 32 | 0x15696d7 | 0x15696e3 | 1 | 1 |
| 33 | 0x15696ed | 0x156970d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 5 |
| `cVar8` | local | 1 |
| `extraout_ECX` | local | 1 |
| `iStack_68` | local | 18 |
| `iStack_6c` | local | 18 |
| `iVar4` | local | 2 |
| `in_AC` | local | 9 |
| `in_AF` | local | 9 |
| `in_ID` | local | 9 |
| `in_IF` | local | 9 |
| `in_NT` | local | 9 |
| `in_TF` | local | 9 |
| `in_VIF` | local | 9 |
| `in_VIP` | local | 9 |
| `puStack_64` | local | 20 |
| `puStack_8` | local | 18 |
| `pvStack_10` | local | 14 |
| `pvStack_c` | local | 15 |
| `uStack_4` | local | 15 |
| `uStack_48` | local | 3 |
| `uStack_5c` | local | 15 |
| `uStack_60` | local | 20 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 8 |
| `uVar5` | local | 1 |
| `uVar6` | local | 11 |
| `unaff_EBX` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x463d50, 8) |
| call_arg | callee: (ram, 0x463d50, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x61a990, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691270, 8) |
| call_arg | callee: (ram, 0x465c20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569460["thunk_FUN_01569460"]
    FUN_00464080_callee["FUN_00464080"]
    thunk_FUN_01569460 -->|"call"| FUN_00464080_callee
    FUN_00463d50_callee["FUN_00463d50"]
    thunk_FUN_01569460 -->|"call"| FUN_00463d50_callee
    FUN_00463d50_callee["FUN_00463d50"]
    thunk_FUN_01569460 -->|"call"| FUN_00463d50_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    FUN_00464080_callee["FUN_00464080"]
    thunk_FUN_01569460 -->|"call"| FUN_00464080_callee
    FUN_00464080_callee["FUN_00464080"]
    thunk_FUN_01569460 -->|"call"| FUN_00464080_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01569460 -->|"call"| FUN_0061a5a0_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01569460 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01569460 -->|"call"| None_callee
    FUN_0061a990_callee["FUN_0061a990"]
    thunk_FUN_01569460 -->|"call"| FUN_0061a990_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    thunk_FUN_01569460 -->|"call"| FUN_0061a5a0_callee
    FUN_00691270_callee["FUN_00691270"]
    thunk_FUN_01569460 -->|"call"| FUN_00691270_callee
    FUN_00465c20_callee["FUN_00465c20"]
    thunk_FUN_01569460 -->|"call"| FUN_00465c20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x1569487` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x156949e` | No | No |  |
| `FUN_00463d50` | `—` | `0x463d50` | `0x15694ac` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15694e0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15694e0` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x15694e5` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x156950e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x156958b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15695e0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15695e0` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x15695f8` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1569684` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1569684` | No | No |  |
| `FUN_0061a990` | `—` | `0x61a990` | `0x15696a2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x15696bf` | No | No |  |
| `FUN_00691270` | `—` | `0x691270` | `0x15696de` | No | No |  |
| `FUN_00465c20` | `—` | `0x465c20` | `0x15696f6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47bb0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471e0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473834` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4913f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569460` | FUN_01569460 | thunk_FUN_01569460 | — | UNCONDITIONAL_JUMP | No | Yes |
