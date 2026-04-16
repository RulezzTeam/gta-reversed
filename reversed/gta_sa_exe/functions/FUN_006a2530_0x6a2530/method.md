# Function: `FUN_006a2530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2530` |
| **Signature** | `undefined FUN_006a2530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2530\n0x6a2543"]
    BB1["Block 1\n0x6a2548\n0x6a254b"]
    BB2["Block 2\n0x6a254d\n0x6a2550"]
    BB3["Block 3\n0x6a2552\n0x6a2555"]
    BB4["Block 4\n0x6a255e\n0x6a255e"]
    BB5["Block 5\n0x6a2557\n0x6a255c"]
    BB6["Block 6\n0x6a2563\n0x6a2567"]
    BB7["Block 7\n0x6a2569\n0x6a256f"]
    BB8["Block 8\n0x6a25ec\n0x6a260f"]
    BB9["Block 9\n0x6a2611\n0x6a2619"]
    BB10["Block 10\n0x6a261b\n0x6a262d"]
    BB11["Block 11\n0x6a2571\n0x6a259a"]
    BB12["Block 12\n0x6a259c\n0x6a25ca"]
    BB13["Block 13\n0x6a25cc\n0x6a25ea"]
    BB14["Block 14\n0x6a2633\n0x6a2638"]
    BB15["Block 15\n0x6a263c\n0x6a2644"]
    BB16["Block 16\n0x6a2650\n0x6a267e"]
    BB17["Block 17\n0x6a2684\n0x6a268d"]
    BB18["Block 18\n0x6a2690\n0x6a2693"]
    BB19["Block 19\n0x6a2695\n0x6a269c"]
    BB20["Block 20\n0x6a269e\n0x6a269e"]
    BB21["Block 21\n0x6a269f\n0x6a26a1"]
    BB22["Block 22\n0x6a26a3\n0x6a26b8"]
    BB23["Block 23\n0x6a26ba\n0x6a26db"]
    BB24["Block 24\n0x6a26dd\n0x6a26f5"]
    BB25["Block 25\n0x6a26fa\n0x6a2706"]
    BB26["Block 26\n0x6a2710\n0x6a2716"]
    BB27["Block 27\n0x6a271c\n0x6a272e"]
    BB28["Block 28\n0x6a2730\n0x6a275a"]
    BB29["Block 29\n0x6a2760\n0x6a2763"]
    BB30["Block 30\n0x6a2765\n0x6a276c"]
    BB31["Block 31\n0x6a276e\n0x6a276e"]
    BB32["Block 32\n0x6a276f\n0x6a2771"]
    BB33["Block 33\n0x6a2773\n0x6a2788"]
    BB34["Block 34\n0x6a278a\n0x6a27ab"]
    BB35["Block 35\n0x6a27ad\n0x6a27c3"]
    BB36["Block 36\n0x6a27c8\n0x6a27df"]
    BB37["Block 37\n0x6a27e5\n0x6a27ec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2530 | 0x6a2543 | 0 | 1 |
| 1 | 0x6a2548 | 0x6a254b | 2 | 2 |
| 2 | 0x6a254d | 0x6a2550 | 1 | 2 |
| 3 | 0x6a2552 | 0x6a2555 | 1 | 2 |
| 4 | 0x6a255e | 0x6a255e | 3 | 1 |
| 5 | 0x6a2557 | 0x6a255c | 1 | 1 |
| 6 | 0x6a2563 | 0x6a2567 | 2 | 2 |
| 7 | 0x6a2569 | 0x6a256f | 1 | 2 |
| 8 | 0x6a25ec | 0x6a260f | 1 | 2 |
| 9 | 0x6a2611 | 0x6a2619 | 1 | 1 |
| 10 | 0x6a261b | 0x6a262d | 1 | 1 |
| 11 | 0x6a2571 | 0x6a259a | 1 | 2 |
| 12 | 0x6a259c | 0x6a25ca | 1 | 1 |
| 13 | 0x6a25cc | 0x6a25ea | 1 | 1 |
| 14 | 0x6a2633 | 0x6a2638 | 2 | 1 |
| 15 | 0x6a263c | 0x6a2644 | 3 | 2 |
| 16 | 0x6a2650 | 0x6a267e | 2 | 2 |
| 17 | 0x6a2684 | 0x6a268d | 1 | 2 |
| 18 | 0x6a2690 | 0x6a2693 | 2 | 2 |
| 19 | 0x6a2695 | 0x6a269c | 1 | 2 |
| 20 | 0x6a269e | 0x6a269e | 1 | 1 |
| 21 | 0x6a269f | 0x6a26a1 | 2 | 2 |
| 22 | 0x6a26a3 | 0x6a26b8 | 4 | 2 |
| 23 | 0x6a26ba | 0x6a26db | 1 | 2 |
| 24 | 0x6a26dd | 0x6a26f5 | 1 | 1 |
| 25 | 0x6a26fa | 0x6a2706 | 3 | 2 |
| 26 | 0x6a2710 | 0x6a2716 | 2 | 2 |
| 27 | 0x6a271c | 0x6a272e | 1 | 1 |
| 28 | 0x6a2730 | 0x6a275a | 2 | 2 |
| 29 | 0x6a2760 | 0x6a2763 | 2 | 2 |
| 30 | 0x6a2765 | 0x6a276c | 1 | 2 |
| 31 | 0x6a276e | 0x6a276e | 1 | 1 |
| 32 | 0x6a276f | 0x6a2771 | 2 | 2 |
| 33 | 0x6a2773 | 0x6a2788 | 3 | 2 |
| 34 | 0x6a278a | 0x6a27ab | 1 | 2 |
| 35 | 0x6a27ad | 0x6a27c3 | 1 | 1 |
| 36 | 0x6a27c8 | 0x6a27df | 3 | 2 |
| 37 | 0x6a27e5 | 0x6a27ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_10` | local | 30 |
| `iStack_18` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 8 |
| `iVar3` | local | 6 |
| `iVar4` | local | 6 |
| `iVar5` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6c26f0, 8) |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6c26a0, 8) |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6c2150, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a2530["FUN_006a2530"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_006a2530
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
    FUN_006c26f0_callee["FUN_006c26f0"]
    FUN_006a2530 -->|"call"| FUN_006c26f0_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a2530 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a2530 -->|"call"| FUN_006c21c0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006a2530 -->|"call"| FUN_006d2700_callee
    _rand_callee["_rand"]
    FUN_006a2530 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a2530 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6a2571` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a258f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a259c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a25ba` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a25cc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a25ec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a2604` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a261b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a2633` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a2650` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a2677` | No | No |  |
| `FUN_006c26f0` | `—` | `0x6c26f0` | `0x6a26a4` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a26b1` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a26e2` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a26f5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6a2730` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a274c` | No | No |  |
| `FUN_006c26a0` | `—` | `0x6c26a0` | `0x6a2774` | No | No |  |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6a2781` | No | No |  |
| `FUN_006c2150` | `—` | `0x6c2150` | `0x6a27b2` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6a27c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431cb4` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
