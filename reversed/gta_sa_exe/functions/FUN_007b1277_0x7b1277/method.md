# Function: `FUN_007b1277`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b1277` |
| **Signature** | `undefined FUN_007b1277(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7b1277\n0x7b12d6"]
    BB1["Block 1\n0x7b12dc\n0x7b130b"]
    BB2["Block 2\n0x7b1311\n0x7b133c"]
    BB3["Block 3\n0x7b133e\n0x7b136d"]
    BB4["Block 4\n0x7b15b5\n0x7b15b5"]
    BB5["Block 5\n0x7b1373\n0x7b1377"]
    BB6["Block 6\n0x7b1379\n0x7b1387"]
    BB7["Block 7\n0x7b14a8\n0x7b15cd"]
    BB8["Block 8\n0x7b138d\n0x7b1390"]
    BB9["Block 9\n0x7b1392\n0x7b1399"]
    BB10["Block 10\n0x7b139b\n0x7b13b9"]
    BB11["Block 11\n0x7b149e\n0x7b15cd"]
    BB12["Block 12\n0x7b13bf\n0x7b13df"]
    BB13["Block 13\n0x7b149e\n0x7b15cd"]
    BB14["Block 14\n0x7b13e5\n0x7b13f0"]
    BB15["Block 15\n0x7b13f2\n0x7b13f2"]
    BB16["Block 16\n0x7b13f8\n0x7b140c"]
    BB17["Block 17\n0x7b140e\n0x7b140e"]
    BB18["Block 18\n0x7b1412\n0x7b1415"]
    BB19["Block 19\n0x7b1417\n0x7b142f"]
    BB20["Block 20\n0x7b1435\n0x7b143a"]
    BB21["Block 21\n0x7b1440\n0x7b1446"]
    BB22["Block 22\n0x7b1449\n0x7b1451"]
    BB23["Block 23\n0x7b1453\n0x7b1461"]
    BB24["Block 24\n0x7b1463\n0x7b146b"]
    BB25["Block 25\n0x7b146d\n0x7b1470"]
    BB26["Block 26\n0x7b1472\n0x7b147c"]
    BB27["Block 27\n0x7b147e\n0x7b149c"]
    BB28["Block 28\n0x7b149e\n0x7b15cd"]
    BB29["Block 29\n0x7b14b0\n0x7b14b2"]
    BB30["Block 30\n0x7b14b4\n0x7b14b8"]
    BB31["Block 31\n0x7b14be\n0x7b14be"]
    BB32["Block 32\n0x7b14be\n0x7b14be"]
    BB33["Block 33\n0x7b14c0\n0x7b14ca"]
    BB34["Block 34\n0x7b14d7\n0x7b14d7"]
    BB35["Block 35\n0x7b14cc\n0x7b14d5"]
    BB36["Block 36\n0x7b14d9\n0x7b14de"]
    BB37["Block 37\n0x7b14e0\n0x7b15cd"]
    BB38["Block 38\n0x7b14ec\n0x7b14f7"]
    BB39["Block 39\n0x7b1500\n0x7b1500"]
    BB40["Block 40\n0x7b14f9\n0x7b14fe"]
    BB41["Block 41\n0x7b1505\n0x7b1519"]
    BB42["Block 42\n0x7b151f\n0x7b1531"]
    BB43["Block 43\n0x7b1537\n0x7b153d"]
    BB44["Block 44\n0x7b153f\n0x7b154c"]
    BB45["Block 45\n0x7b154f\n0x7b15a2"]
    BB46["Block 46\n0x7b15a4\n0x7b15cd"]
    BB47["Block 47\n0x7b15b9\n0x7b15bb"]
    BB48["Block 48\n0x7b15bd\n0x7b15c1"]
    BB49["Block 49\n0x7b15c9\n0x7b15cd"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB47
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b1277 | 0x7b12d6 | 0 | 2 |
| 1 | 0x7b12dc | 0x7b130b | 1 | 2 |
| 2 | 0x7b1311 | 0x7b133c | 1 | 2 |
| 3 | 0x7b133e | 0x7b136d | 1 | 2 |
| 4 | 0x7b15b5 | 0x7b15b5 | 1 | 1 |
| 5 | 0x7b1373 | 0x7b1377 | 2 | 2 |
| 6 | 0x7b1379 | 0x7b1387 | 2 | 2 |
| 7 | 0x7b14a8 | 0x7b15cd | 1 | 0 |
| 8 | 0x7b138d | 0x7b1390 | 1 | 2 |
| 9 | 0x7b1392 | 0x7b1399 | 2 | 2 |
| 10 | 0x7b139b | 0x7b13b9 | 1 | 2 |
| 11 | 0x7b149e | 0x7b15cd | 1 | 0 |
| 12 | 0x7b13bf | 0x7b13df | 1 | 2 |
| 13 | 0x7b149e | 0x7b15cd | 1 | 0 |
| 14 | 0x7b13e5 | 0x7b13f0 | 2 | 2 |
| 15 | 0x7b13f2 | 0x7b13f2 | 1 | 1 |
| 16 | 0x7b13f8 | 0x7b140c | 2 | 2 |
| 17 | 0x7b140e | 0x7b140e | 1 | 1 |
| 18 | 0x7b1412 | 0x7b1415 | 2 | 2 |
| 19 | 0x7b1417 | 0x7b142f | 2 | 2 |
| 20 | 0x7b1435 | 0x7b143a | 1 | 2 |
| 21 | 0x7b1440 | 0x7b1446 | 1 | 1 |
| 22 | 0x7b1449 | 0x7b1451 | 2 | 2 |
| 23 | 0x7b1453 | 0x7b1461 | 1 | 2 |
| 24 | 0x7b1463 | 0x7b146b | 1 | 2 |
| 25 | 0x7b146d | 0x7b1470 | 3 | 2 |
| 26 | 0x7b1472 | 0x7b147c | 1 | 2 |
| 27 | 0x7b147e | 0x7b149c | 1 | 2 |
| 28 | 0x7b149e | 0x7b15cd | 1 | 0 |
| 29 | 0x7b14b0 | 0x7b14b2 | 2 | 2 |
| 30 | 0x7b14b4 | 0x7b14b8 | 1 | 1 |
| 31 | 0x7b14be | 0x7b14be | 2 | 2 |
| 32 | 0x7b14be | 0x7b14be | 1 | 1 |
| 33 | 0x7b14c0 | 0x7b14ca | 7 | 2 |
| 34 | 0x7b14d7 | 0x7b14d7 | 1 | 1 |
| 35 | 0x7b14cc | 0x7b14d5 | 1 | 1 |
| 36 | 0x7b14d9 | 0x7b14de | 2 | 2 |
| 37 | 0x7b14e0 | 0x7b15cd | 1 | 0 |
| 38 | 0x7b14ec | 0x7b14f7 | 1 | 2 |
| 39 | 0x7b1500 | 0x7b1500 | 1 | 1 |
| 40 | 0x7b14f9 | 0x7b14fe | 1 | 1 |
| 41 | 0x7b1505 | 0x7b1519 | 2 | 2 |
| 42 | 0x7b151f | 0x7b1531 | 1 | 2 |
| 43 | 0x7b1537 | 0x7b153d | 1 | 2 |
| 44 | 0x7b153f | 0x7b154c | 1 | 1 |
| 45 | 0x7b154f | 0x7b15a2 | 2 | 2 |
| 46 | 0x7b15a4 | 0x7b15cd | 2 | 0 |
| 47 | 0x7b15b9 | 0x7b15bb | 3 | 2 |
| 48 | 0x7b15bd | 0x7b15c1 | 1 | 1 |
| 49 | 0x7b15c9 | 0x7b15cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_e8` | local | 12 |
| `iStack_10` | local | 28 |
| `iStack_18` | local | 27 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `piStack_c` | local | 29 |
| `piVar1` | local | 1 |
| `piVar8` | local | 14 |
| `pvVar6` | local | 1 |
| `uStack_14` | local | 25 |
| `uStack_1c` | local | 25 |
| `uStack_20` | local | 25 |
| `uStack_24` | local | 25 |
| `uStack_28` | local | 25 |
| `uStack_8` | local | 37 |
| `uVar5` | local | 17 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7ae34d, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b1277["FUN_007b1277"]
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b1277 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b1277 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b1277 -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_007b1277 -->|"call"| FUN_007ad316_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007b1277 -->|"call"| FUN_00784ecf_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007b1277 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007b1277 -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_007b1277 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007b1277 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007b1277 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b1277 -->|"call"| FUN_007854e4_callee
    FUN_007ae34d_callee["FUN_007ae34d"]
    FUN_007b1277 -->|"call"| FUN_007ae34d_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b1277 -->|"call"| FUN_00784bd1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b12cf` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b12fd` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b1335` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x7b135f` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7b13ab` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7b13d1` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7b1492` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b14c2` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7b14ce` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7b150f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b1527` | No | No |  |
| `FUN_007ae34d` | `—` | `0x7ae34d` | `0x7b15ae` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b15c1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8c37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab69d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
