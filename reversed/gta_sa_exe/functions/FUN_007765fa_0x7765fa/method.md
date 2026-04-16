# Function: `FUN_007765fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7765fa` |
| **Signature** | `undefined FUN_007765fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7765fa\n0x77660b"]
    BB1["Block 1\n0x77660d\n0x776610"]
    BB2["Block 2\n0x776612\n0x7768dc"]
    BB3["Block 3\n0x776619\n0x776620"]
    BB4["Block 4\n0x7767b0\n0x7767b3"]
    BB5["Block 5\n0x7768be\n0x7768c1"]
    BB6["Block 6\n0x7768e1\n0x7768e4"]
    BB7["Block 7\n0x7767a9\n0x7768dc"]
    BB8["Block 8\n0x7768ea\n0x7768f6"]
    BB9["Block 9\n0x7768d9\n0x7768dc"]
    BB10["Block 10\n0x7768f8\n0x7768fd"]
    BB11["Block 11\n0x7767a9\n0x7768dc"]
    BB12["Block 12\n0x7767b9\n0x7767be"]
    BB13["Block 13\n0x7767a9\n0x7768dc"]
    BB14["Block 14\n0x7767c0\n0x7767c3"]
    BB15["Block 15\n0x776814\n0x776827"]
    BB16["Block 16\n0x7768d9\n0x7768dc"]
    BB17["Block 17\n0x77682d\n0x776840"]
    BB18["Block 18\n0x776842\n0x776851"]
    BB19["Block 19\n0x776853\n0x77685e"]
    BB20["Block 20\n0x776860\n0x776868"]
    BB21["Block 21\n0x77686a\n0x77686e"]
    BB22["Block 22\n0x776870\n0x776876"]
    BB23["Block 23\n0x776878\n0x77687e"]
    BB24["Block 24\n0x776881\n0x776886"]
    BB25["Block 25\n0x776888\n0x77688b"]
    BB26["Block 26\n0x77688d\n0x77689c"]
    BB27["Block 27\n0x77689e\n0x7768a1"]
    BB28["Block 28\n0x7768a4\n0x7768ab"]
    BB29["Block 29\n0x7767a9\n0x7768dc"]
    BB30["Block 30\n0x7767c5\n0x7767c8"]
    BB31["Block 31\n0x7767ca\n0x7767cd"]
    BB32["Block 32\n0x7767cf\n0x7767e4"]
    BB33["Block 33\n0x7767e6\n0x7767eb"]
    BB34["Block 34\n0x7768d9\n0x7768dc"]
    BB35["Block 35\n0x7768ca\n0x7768dc"]
    BB36["Block 36\n0x7767a9\n0x7768dc"]
    BB37["Block 37\n0x7767a9\n0x7768dc"]
    BB38["Block 38\n0x776801\n0x776812"]
    BB39["Block 39\n0x776626\n0x77662e"]
    BB40["Block 40\n0x776687\n0x77668a"]
    BB41["Block 41\n0x7767a9\n0x7768dc"]
    BB42["Block 42\n0x776690\n0x7766af"]
    BB43["Block 43\n0x776630\n0x776644"]
    BB44["Block 44\n0x776646\n0x77664d"]
    BB45["Block 45\n0x77664f\n0x77664f"]
    BB46["Block 46\n0x776652\n0x776654"]
    BB47["Block 47\n0x776656\n0x77665d"]
    BB48["Block 48\n0x77665f\n0x77665f"]
    BB49["Block 49\n0x776662\n0x776685"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB39
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB35
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB6
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB19
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB38
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7765fa | 0x77660b | 0 | 2 |
| 1 | 0x77660d | 0x776610 | 1 | 2 |
| 2 | 0x776612 | 0x7768dc | 2 | 0 |
| 3 | 0x776619 | 0x776620 | 1 | 2 |
| 4 | 0x7767b0 | 0x7767b3 | 1 | 2 |
| 5 | 0x7768be | 0x7768c1 | 1 | 2 |
| 6 | 0x7768e1 | 0x7768e4 | 2 | 2 |
| 7 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 8 | 0x7768ea | 0x7768f6 | 1 | 2 |
| 9 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 10 | 0x7768f8 | 0x7768fd | 1 | 2 |
| 11 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 12 | 0x7767b9 | 0x7767be | 1 | 2 |
| 13 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 14 | 0x7767c0 | 0x7767c3 | 1 | 2 |
| 15 | 0x776814 | 0x776827 | 1 | 2 |
| 16 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 17 | 0x77682d | 0x776840 | 1 | 2 |
| 18 | 0x776842 | 0x776851 | 1 | 1 |
| 19 | 0x776853 | 0x77685e | 2 | 2 |
| 20 | 0x776860 | 0x776868 | 1 | 2 |
| 21 | 0x77686a | 0x77686e | 1 | 2 |
| 22 | 0x776870 | 0x776876 | 1 | 2 |
| 23 | 0x776878 | 0x77687e | 1 | 1 |
| 24 | 0x776881 | 0x776886 | 5 | 2 |
| 25 | 0x776888 | 0x77688b | 2 | 2 |
| 26 | 0x77688d | 0x77689c | 2 | 2 |
| 27 | 0x77689e | 0x7768a1 | 1 | 1 |
| 28 | 0x7768a4 | 0x7768ab | 2 | 2 |
| 29 | 0x7767a9 | 0x7768dc | 2 | 0 |
| 30 | 0x7767c5 | 0x7767c8 | 1 | 2 |
| 31 | 0x7767ca | 0x7767cd | 1 | 2 |
| 32 | 0x7767cf | 0x7767e4 | 1 | 2 |
| 33 | 0x7767e6 | 0x7767eb | 1 | 2 |
| 34 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 35 | 0x7768ca | 0x7768dc | 2 | 0 |
| 36 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 37 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 38 | 0x776801 | 0x776812 | 1 | 1 |
| 39 | 0x776626 | 0x77662e | 1 | 2 |
| 40 | 0x776687 | 0x77668a | 1 | 2 |
| 41 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 42 | 0x776690 | 0x7766af | 1 | 1 |
| 43 | 0x776630 | 0x776644 | 1 | 2 |
| 44 | 0x776646 | 0x77664d | 1 | 2 |
| 45 | 0x77664f | 0x77664f | 2 | 1 |
| 46 | 0x776652 | 0x776654 | 2 | 2 |
| 47 | 0x776656 | 0x77665d | 1 | 2 |
| 48 | 0x77665f | 0x77665f | 2 | 1 |
| 49 | 0x776662 | 0x776685 | 2 | 1 |
| 50 | 0x7766b2 | 0x7766b6 | 2 | 2 |
| 51 | 0x7766b8 | 0x7768dc | 1 | 0 |
| 52 | 0x7766d1 | 0x7766d7 | 1 | 2 |
| 53 | 0x7766d9 | 0x7766de | 1 | 1 |
| 54 | 0x7766e1 | 0x7766e4 | 2 | 2 |
| 55 | 0x7766e6 | 0x7766f0 | 1 | 2 |
| 56 | 0x7766f2 | 0x7766f8 | 2 | 2 |
| 57 | 0x7766ff | 0x7766ff | 1 | 1 |
| 58 | 0x7766fa | 0x7766fd | 1 | 1 |
| 59 | 0x776702 | 0x77671f | 2 | 2 |
| 60 | 0x776721 | 0x77672d | 1 | 1 |
| 61 | 0x776730 | 0x77673c | 2 | 1 |
| 62 | 0x77673e | 0x77674b | 2 | 2 |
| 63 | 0x77674d | 0x776750 | 2 | 2 |
| 64 | 0x7767a9 | 0x7768dc | 1 | 0 |
| 65 | 0x776752 | 0x77676a | 1 | 2 |
| 66 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 67 | 0x776770 | 0x776791 | 1 | 2 |
| 68 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 69 | 0x776797 | 0x77679c | 1 | 1 |
| 70 | 0x7767a1 | 0x7767a3 | 2 | 2 |
| 71 | 0x7768d9 | 0x7768dc | 1 | 0 |
| 72 | 0x7767a9 | 0x7768dc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `bVar3` | local | 5 |
| `iStack_18` | local | 12 |
| `iVar5` | local | 4 |
| `iVar6` | local | 8 |
| `iVar7` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `uStack_10` | local | 3 |
| `uStack_1c` | local | 11 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 4 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x775d18, 8) |
| call_arg | callee: (ram, 0x7764ad, 8) |
| call_arg | callee: (ram, 0x7731c6, 8) |
| call_arg | callee: (ram, 0x773dae, 8) |
| call_arg | callee: (ram, 0x775ec5, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x773c7b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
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
    FUN_007765fa["FUN_007765fa"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_007765fa
    FUN_00773dae_caller["FUN_00773dae"]
    FUN_00773dae_caller --> FUN_007765fa
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_007765fa
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_007765fa
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_007765fa -->|"call"| FUN_0077c8d2_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007765fa -->|"call"| FUN_00784f26_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_007765fa -->|"call"| FUN_007850ce_callee
    FUN_00775d18_callee["FUN_00775d18"]
    FUN_007765fa -->|"call"| FUN_00775d18_callee
    FUN_007764ad_callee["FUN_007764ad"]
    FUN_007765fa -->|"call"| FUN_007764ad_callee
    FUN_007731c6_callee["FUN_007731c6"]
    FUN_007765fa -->|"call"| FUN_007731c6_callee
    FUN_00773dae_callee["FUN_00773dae"]
    FUN_007765fa -->|"call"| FUN_00773dae_callee
    FUN_00775ec5_callee["FUN_00775ec5"]
    FUN_007765fa -->|"call"| FUN_00775ec5_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_007765fa -->|"call"| FUN_0077c8d2_callee
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_007765fa -->|"call"| FUN_00773c7b_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_007765fa -->|"call"| FUN_007765fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00773dae` | `—` | `0x773dae` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_007765fa` | `—` | `0x7765fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x7766c7` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77670c` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x776718` | No | No |  |
| `FUN_00775d18` | `—` | `0x775d18` | `0x776763` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x77678a` | No | No |  |
| `FUN_007731c6` | `—` | `0x7731c6` | `0x77679c` | No | No |  |
| `FUN_00773dae` | `—` | `0x773dae` | `0x7767dd` | No | No |  |
| `FUN_00775ec5` | `—` | `0x775ec5` | `0x77680d` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x776820` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x7768cb` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x7768ef` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773db9` | FUN_00773dae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773e00` | FUN_00773dae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773e14` | FUN_00773dae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7768ef` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f89` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776107` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7761c5` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c15e` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c1c0` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c3cf` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
