# Function: `FUN_007b23a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b23a7` |
| **Signature** | `undefined FUN_007b23a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x7b23a7\n0x7b23f1"]
    BB1["Block 1\n0x7b23f3\n0x7b240e"]
    BB2["Block 2\n0x7b2414\n0x7b242c"]
    BB3["Block 3\n0x7b2432\n0x7b244a"]
    BB4["Block 4\n0x7b2450\n0x7b245a"]
    BB5["Block 5\n0x7b246a\n0x7b246e"]
    BB6["Block 6\n0x7b245c\n0x7b2468"]
    BB7["Block 7\n0x7b2471\n0x7b2473"]
    BB8["Block 8\n0x7b2475\n0x7b25aa"]
    BB9["Block 9\n0x7b247f\n0x7b2483"]
    BB10["Block 10\n0x7b2485\n0x7b2489"]
    BB11["Block 11\n0x7b2495\n0x7b2498"]
    BB12["Block 12\n0x7b248b\n0x7b2493"]
    BB13["Block 13\n0x7b249d\n0x7b24ae"]
    BB14["Block 14\n0x7b25a6\n0x7b25aa"]
    BB15["Block 15\n0x7b24b4\n0x7b24c1"]
    BB16["Block 16\n0x7b25a6\n0x7b25aa"]
    BB17["Block 17\n0x7b24c7\n0x7b24d6"]
    BB18["Block 18\n0x7b24d9\n0x7b24d9"]
    BB19["Block 19\n0x7b24d9\n0x7b24d9"]
    BB20["Block 20\n0x7b24db\n0x7b24e0"]
    BB21["Block 21\n0x7b24e3\n0x7b24e3"]
    BB22["Block 22\n0x7b24e3\n0x7b24e3"]
    BB23["Block 23\n0x7b24e5\n0x7b24f8"]
    BB24["Block 24\n0x7b24fb\n0x7b24fb"]
    BB25["Block 25\n0x7b24fb\n0x7b24fb"]
    BB26["Block 26\n0x7b24fd\n0x7b2502"]
    BB27["Block 27\n0x7b2505\n0x7b2505"]
    BB28["Block 28\n0x7b2505\n0x7b2505"]
    BB29["Block 29\n0x7b2507\n0x7b2515"]
    BB30["Block 30\n0x7b2517\n0x7b2517"]
    BB31["Block 31\n0x7b2517\n0x7b2517"]
    BB32["Block 32\n0x7b2519\n0x7b251b"]
    BB33["Block 33\n0x7b251e\n0x7b251e"]
    BB34["Block 34\n0x7b251e\n0x7b251e"]
    BB35["Block 35\n0x7b2520\n0x7b252f"]
    BB36["Block 36\n0x7b2531\n0x7b2542"]
    BB37["Block 37\n0x7b2544\n0x7b2544"]
    BB38["Block 38\n0x7b2547\n0x7b2554"]
    BB39["Block 39\n0x7b2556\n0x7b2564"]
    BB40["Block 40\n0x7b2566\n0x7b2568"]
    BB41["Block 41\n0x7b256d\n0x7b25aa"]
    BB42["Block 42\n0x7b2577\n0x7b2591"]
    BB43["Block 43\n0x7b2593\n0x7b2598"]
    BB44["Block 44\n0x7b259a\n0x7b259e"]
    BB45["Block 45\n0x7b25a3\n0x7b25aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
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
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b23a7 | 0x7b23f1 | 0 | 2 |
| 1 | 0x7b23f3 | 0x7b240e | 1 | 2 |
| 2 | 0x7b2414 | 0x7b242c | 1 | 2 |
| 3 | 0x7b2432 | 0x7b244a | 2 | 2 |
| 4 | 0x7b2450 | 0x7b245a | 1 | 2 |
| 5 | 0x7b246a | 0x7b246e | 1 | 1 |
| 6 | 0x7b245c | 0x7b2468 | 1 | 1 |
| 7 | 0x7b2471 | 0x7b2473 | 2 | 2 |
| 8 | 0x7b2475 | 0x7b25aa | 1 | 0 |
| 9 | 0x7b247f | 0x7b2483 | 1 | 2 |
| 10 | 0x7b2485 | 0x7b2489 | 1 | 2 |
| 11 | 0x7b2495 | 0x7b2498 | 2 | 1 |
| 12 | 0x7b248b | 0x7b2493 | 1 | 1 |
| 13 | 0x7b249d | 0x7b24ae | 2 | 2 |
| 14 | 0x7b25a6 | 0x7b25aa | 1 | 0 |
| 15 | 0x7b24b4 | 0x7b24c1 | 1 | 2 |
| 16 | 0x7b25a6 | 0x7b25aa | 1 | 0 |
| 17 | 0x7b24c7 | 0x7b24d6 | 1 | 1 |
| 18 | 0x7b24d9 | 0x7b24d9 | 2 | 2 |
| 19 | 0x7b24d9 | 0x7b24d9 | 1 | 1 |
| 20 | 0x7b24db | 0x7b24e0 | 1 | 1 |
| 21 | 0x7b24e3 | 0x7b24e3 | 2 | 2 |
| 22 | 0x7b24e3 | 0x7b24e3 | 1 | 1 |
| 23 | 0x7b24e5 | 0x7b24f8 | 1 | 1 |
| 24 | 0x7b24fb | 0x7b24fb | 2 | 2 |
| 25 | 0x7b24fb | 0x7b24fb | 1 | 1 |
| 26 | 0x7b24fd | 0x7b2502 | 1 | 1 |
| 27 | 0x7b2505 | 0x7b2505 | 2 | 2 |
| 28 | 0x7b2505 | 0x7b2505 | 1 | 1 |
| 29 | 0x7b2507 | 0x7b2515 | 1 | 1 |
| 30 | 0x7b2517 | 0x7b2517 | 2 | 2 |
| 31 | 0x7b2517 | 0x7b2517 | 1 | 1 |
| 32 | 0x7b2519 | 0x7b251b | 1 | 1 |
| 33 | 0x7b251e | 0x7b251e | 2 | 2 |
| 34 | 0x7b251e | 0x7b251e | 1 | 1 |
| 35 | 0x7b2520 | 0x7b252f | 1 | 2 |
| 36 | 0x7b2531 | 0x7b2542 | 1 | 2 |
| 37 | 0x7b2544 | 0x7b2544 | 1 | 1 |
| 38 | 0x7b2547 | 0x7b2554 | 2 | 2 |
| 39 | 0x7b2556 | 0x7b2564 | 1 | 2 |
| 40 | 0x7b2566 | 0x7b2568 | 1 | 1 |
| 41 | 0x7b256d | 0x7b25aa | 2 | 0 |
| 42 | 0x7b2577 | 0x7b2591 | 1 | 2 |
| 43 | 0x7b2593 | 0x7b2598 | 1 | 1 |
| 44 | 0x7b259a | 0x7b259e | 3 | 1 |
| 45 | 0x7b25a3 | 0x7b25aa | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 10 |
| `iStack_1c` | local | 12 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 12 |
| `in_ECX` | local | 1 |
| `puStack_14` | local | 16 |
| `puStack_c` | local | 15 |
| `puVar1` | local | 1 |
| `puVar8` | local | 20 |
| `puVar9` | local | 18 |
| `pvVar2` | local | 1 |
| `uStack_10` | local | 15 |
| `uStack_8` | local | 15 |
| `uVar3` | local | 9 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000239, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000259, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000027d, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000191, 4) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b23a7["FUN_007b23a7"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b23a7
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b23a7 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b23a7 -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b23a7 -->|"call"| FUN_007aeeca_callee
    operator_new_callee["operator_new"]
    FUN_007b23a7 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007b23a7 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007b23a7 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b23a7 -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007b23a7 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b23a7 --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b23a7 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b23a7 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b23e7` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b2404` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b2422` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2452` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7b245e` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7b24a7` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b24ba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b252a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b254f` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b2568` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b259e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5cbb` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8b56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab681` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
