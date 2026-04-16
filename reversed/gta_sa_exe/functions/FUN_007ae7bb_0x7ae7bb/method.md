# Function: `FUN_007ae7bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae7bb` |
| **Signature** | `undefined FUN_007ae7bb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae7bb\n0x7ae7e7"]
    BB1["Block 1\n0x7ae8b2\n0x7ae8b8"]
    BB2["Block 2\n0x7ae8ba\n0x7ae8c3"]
    BB3["Block 3\n0x7ae8c5\n0x7ae8d0"]
    BB4["Block 4\n0x7ae8d6\n0x7ae8e5"]
    BB5["Block 5\n0x7ae8eb\n0x7ae8f7"]
    BB6["Block 6\n0x7ae8fd\n0x7ae900"]
    BB7["Block 7\n0x7ae902\n0x7ae907"]
    BB8["Block 8\n0x7ae90d\n0x7ae90f"]
    BB9["Block 9\n0x7ae915\n0x7ae91e"]
    BB10["Block 10\n0x7ae7ed\n0x7ae7f1"]
    BB11["Block 11\n0x7ae7f3\n0x7ae80c"]
    BB12["Block 12\n0x7aea8f\n0x7aea93"]
    BB13["Block 13\n0x7ae812\n0x7ae815"]
    BB14["Block 14\n0x7ae817\n0x7ae81d"]
    BB15["Block 15\n0x7ae81f\n0x7ae82f"]
    BB16["Block 16\n0x7ae832\n0x7ae83d"]
    BB17["Block 17\n0x7ae843\n0x7ae84a"]
    BB18["Block 18\n0x7ae850\n0x7ae859"]
    BB19["Block 19\n0x7ae85f\n0x7ae868"]
    BB20["Block 20\n0x7ae86a\n0x7ae872"]
    BB21["Block 21\n0x7ae878\n0x7ae883"]
    BB22["Block 22\n0x7ae889\n0x7ae88c"]
    BB23["Block 23\n0x7ae88f\n0x7ae895"]
    BB24["Block 24\n0x7ae897\n0x7ae897"]
    BB25["Block 25\n0x7ae89b\n0x7ae89e"]
    BB26["Block 26\n0x7ae8a0\n0x7ae8a4"]
    BB27["Block 27\n0x7ae8aa\n0x7ae8ae"]
    BB28["Block 28\n0x7ae920\n0x7ae92a"]
    BB29["Block 29\n0x7ae937\n0x7ae937"]
    BB30["Block 30\n0x7ae92c\n0x7ae935"]
    BB31["Block 31\n0x7ae939\n0x7ae93b"]
    BB32["Block 32\n0x7ae93d\n0x7ae942"]
    BB33["Block 33\n0x7ae947\n0x7ae964"]
    BB34["Block 34\n0x7ae96a\n0x7ae976"]
    BB35["Block 35\n0x7ae97c\n0x7ae98e"]
    BB36["Block 36\n0x7ae991\n0x7ae991"]
    BB37["Block 37\n0x7ae991\n0x7ae991"]
    BB38["Block 38\n0x7ae993\n0x7ae995"]
    BB39["Block 39\n0x7ae998\n0x7ae998"]
    BB40["Block 40\n0x7ae998\n0x7ae998"]
    BB41["Block 41\n0x7ae99a\n0x7ae9a2"]
    BB42["Block 42\n0x7ae9a5\n0x7ae9a5"]
    BB43["Block 43\n0x7ae9a5\n0x7ae9a5"]
    BB44["Block 44\n0x7ae9a7\n0x7ae9ac"]
    BB45["Block 45\n0x7ae9af\n0x7ae9af"]
    BB46["Block 46\n0x7ae9af\n0x7ae9af"]
    BB47["Block 47\n0x7ae9b1\n0x7ae9c3"]
    BB48["Block 48\n0x7ae9c6\n0x7ae9c6"]
    BB49["Block 49\n0x7ae9c6\n0x7ae9c6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB21
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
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
    MORE["... 26 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae7bb | 0x7ae7e7 | 0 | 2 |
| 1 | 0x7ae8b2 | 0x7ae8b8 | 1 | 2 |
| 2 | 0x7ae8ba | 0x7ae8c3 | 1 | 1 |
| 3 | 0x7ae8c5 | 0x7ae8d0 | 2 | 2 |
| 4 | 0x7ae8d6 | 0x7ae8e5 | 1 | 2 |
| 5 | 0x7ae8eb | 0x7ae8f7 | 1 | 2 |
| 6 | 0x7ae8fd | 0x7ae900 | 1 | 2 |
| 7 | 0x7ae902 | 0x7ae907 | 1 | 2 |
| 8 | 0x7ae90d | 0x7ae90f | 1 | 2 |
| 9 | 0x7ae915 | 0x7ae91e | 2 | 2 |
| 10 | 0x7ae7ed | 0x7ae7f1 | 1 | 2 |
| 11 | 0x7ae7f3 | 0x7ae80c | 2 | 2 |
| 12 | 0x7aea8f | 0x7aea93 | 1 | 0 |
| 13 | 0x7ae812 | 0x7ae815 | 1 | 2 |
| 14 | 0x7ae817 | 0x7ae81d | 2 | 2 |
| 15 | 0x7ae81f | 0x7ae82f | 1 | 1 |
| 16 | 0x7ae832 | 0x7ae83d | 2 | 2 |
| 17 | 0x7ae843 | 0x7ae84a | 1 | 2 |
| 18 | 0x7ae850 | 0x7ae859 | 1 | 2 |
| 19 | 0x7ae85f | 0x7ae868 | 1 | 2 |
| 20 | 0x7ae86a | 0x7ae872 | 2 | 2 |
| 21 | 0x7ae878 | 0x7ae883 | 2 | 2 |
| 22 | 0x7ae889 | 0x7ae88c | 1 | 1 |
| 23 | 0x7ae88f | 0x7ae895 | 2 | 2 |
| 24 | 0x7ae897 | 0x7ae897 | 1 | 1 |
| 25 | 0x7ae89b | 0x7ae89e | 2 | 2 |
| 26 | 0x7ae8a0 | 0x7ae8a4 | 1 | 2 |
| 27 | 0x7ae8aa | 0x7ae8ae | 1 | 2 |
| 28 | 0x7ae920 | 0x7ae92a | 4 | 2 |
| 29 | 0x7ae937 | 0x7ae937 | 1 | 1 |
| 30 | 0x7ae92c | 0x7ae935 | 1 | 1 |
| 31 | 0x7ae939 | 0x7ae93b | 2 | 2 |
| 32 | 0x7ae93d | 0x7ae942 | 1 | 1 |
| 33 | 0x7ae947 | 0x7ae964 | 1 | 2 |
| 34 | 0x7ae96a | 0x7ae976 | 1 | 2 |
| 35 | 0x7ae97c | 0x7ae98e | 1 | 1 |
| 36 | 0x7ae991 | 0x7ae991 | 2 | 2 |
| 37 | 0x7ae991 | 0x7ae991 | 1 | 1 |
| 38 | 0x7ae993 | 0x7ae995 | 1 | 1 |
| 39 | 0x7ae998 | 0x7ae998 | 2 | 2 |
| 40 | 0x7ae998 | 0x7ae998 | 1 | 1 |
| 41 | 0x7ae99a | 0x7ae9a2 | 1 | 1 |
| 42 | 0x7ae9a5 | 0x7ae9a5 | 2 | 2 |
| 43 | 0x7ae9a5 | 0x7ae9a5 | 1 | 1 |
| 44 | 0x7ae9a7 | 0x7ae9ac | 1 | 1 |
| 45 | 0x7ae9af | 0x7ae9af | 2 | 2 |
| 46 | 0x7ae9af | 0x7ae9af | 1 | 1 |
| 47 | 0x7ae9b1 | 0x7ae9c3 | 1 | 1 |
| 48 | 0x7ae9c6 | 0x7ae9c6 | 2 | 2 |
| 49 | 0x7ae9c6 | 0x7ae9c6 | 1 | 1 |
| 50 | 0x7ae9c8 | 0x7ae9ca | 1 | 1 |
| 51 | 0x7ae9cd | 0x7ae9cd | 2 | 2 |
| 52 | 0x7ae9cd | 0x7ae9cd | 1 | 1 |
| 53 | 0x7ae9cf | 0x7ae9d9 | 1 | 1 |
| 54 | 0x7ae9dc | 0x7ae9dc | 2 | 2 |
| 55 | 0x7ae9dc | 0x7ae9dc | 1 | 1 |
| 56 | 0x7ae9de | 0x7ae9e3 | 1 | 1 |
| 57 | 0x7ae9e6 | 0x7ae9e6 | 2 | 2 |
| 58 | 0x7ae9e6 | 0x7ae9e6 | 1 | 1 |
| 59 | 0x7ae9e8 | 0x7aea0c | 1 | 2 |
| 60 | 0x7aea0e | 0x7aea14 | 1 | 2 |
| 61 | 0x7aea16 | 0x7aea18 | 2 | 2 |
| 62 | 0x7aea1a | 0x7aea20 | 1 | 2 |
| 63 | 0x7aea22 | 0x7aea28 | 2 | 2 |
| 64 | 0x7aea2f | 0x7aea36 | 3 | 2 |
| 65 | 0x7aea38 | 0x7aea38 | 1 | 1 |
| 66 | 0x7aea3f | 0x7aea4b | 3 | 2 |
| 67 | 0x7aea4d | 0x7aea50 | 1 | 2 |
| 68 | 0x7aea83 | 0x7aea87 | 2 | 1 |
| 69 | 0x7aea8c | 0x7aea8e | 11 | 1 |
| 70 | 0x7aea52 | 0x7aea60 | 1 | 2 |
| 71 | 0x7aea62 | 0x7aea64 | 1 | 1 |
| 72 | 0x7aea69 | 0x7aea7a | 2 | 2 |
| 73 | 0x7aea7c | 0x7aea7c | 1 | 1 |
| 74 | 0x7aea7f | 0x7aea81 | 2 | 1 |
| 75 | 0x7aea8f | 0x7aea93 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_24` | local | 14 |
| `bVar3` | local | 3 |
| `iStack_10` | local | 15 |
| `iVar4` | local | 6 |
| `iVar7` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piStack_c` | local | 10 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar5` | local | 13 |
| `puVar10` | local | 18 |
| `puVar12` | local | 6 |
| `pvVar6` | local | 1 |
| `uStack_14` | local | 13 |
| `uStack_8` | local | 21 |
| `uVar11` | local | 17 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | uint * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ae6b5, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000034d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000365, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000385, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003a5, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ae7bb["FUN_007ae7bb"]
    FUN_007b1f01_caller["FUN_007b1f01"]
    FUN_007b1f01_caller --> FUN_007ae7bb
    FUN_007ae6b5_callee["FUN_007ae6b5"]
    FUN_007ae7bb -->|"call"| FUN_007ae6b5_callee
    operator_new_callee["operator_new"]
    FUN_007ae7bb -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007ae7bb -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007ae7bb -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007ae7bb -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007ae7bb --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007ae7bb -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007ae7bb -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b1f01` | `—` | `0x7b1f01` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ae6b5` | `—` | `0x7ae6b5` | `0x7ae805` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7ae922` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7ae92e` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7ae95d` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7ae96f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aea46` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aea64` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7aea87` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b1fa3` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1fc2` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1fe1` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1ffc` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2017` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2032` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b204d` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b206c` | FUN_007b1f01 | — | UNCONDITIONAL_CALL | Yes | Yes |
