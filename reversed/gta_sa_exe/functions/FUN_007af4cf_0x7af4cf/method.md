# Function: `FUN_007af4cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af4cf` |
| **Signature** | `undefined FUN_007af4cf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x7af4cf\n0x7af4db"]
    BB1["Block 1\n0x7af50c\n0x7af50e"]
    BB2["Block 2\n0x7af4e5\n0x7af4e9"]
    BB3["Block 3\n0x7af4ef\n0x7af4f2"]
    BB4["Block 4\n0x7af4ff\n0x7af500"]
    BB5["Block 5\n0x7af513\n0x7af521"]
    BB6["Block 6\n0x7af550\n0x7af550"]
    BB7["Block 7\n0x7af523\n0x7af524"]
    BB8["Block 8\n0x7af548\n0x7af54e"]
    BB9["Block 9\n0x7af526\n0x7af527"]
    BB10["Block 10\n0x7af534\n0x7af546"]
    BB11["Block 11\n0x7af529\n0x7af52a"]
    BB12["Block 12\n0x7af52c\n0x7af532"]
    BB13["Block 13\n0x7af554\n0x7af560"]
    BB14["Block 14\n0x7af5fd\n0x7af5fd"]
    BB15["Block 15\n0x7af5f5\n0x7af5fb"]
    BB16["Block 16\n0x7af5ed\n0x7af5f3"]
    BB17["Block 17\n0x7af5e5\n0x7af5eb"]
    BB18["Block 18\n0x7af5dd\n0x7af5e3"]
    BB19["Block 19\n0x7af5d5\n0x7af5db"]
    BB20["Block 20\n0x7af5cd\n0x7af5d3"]
    BB21["Block 21\n0x7af5c5\n0x7af5cb"]
    BB22["Block 22\n0x7af5bd\n0x7af5c3"]
    BB23["Block 23\n0x7af5b5\n0x7af5bb"]
    BB24["Block 24\n0x7af5ad\n0x7af5b3"]
    BB25["Block 25\n0x7af5a5\n0x7af5ab"]
    BB26["Block 26\n0x7af59d\n0x7af5a3"]
    BB27["Block 27\n0x7af595\n0x7af59b"]
    BB28["Block 28\n0x7af58d\n0x7af593"]
    BB29["Block 29\n0x7af585\n0x7af58b"]
    BB30["Block 30\n0x7af572\n0x7af578"]
    BB31["Block 31\n0x7af57d\n0x7af583"]
    BB32["Block 32\n0x7af567\n0x7af56d"]
    BB33["Block 33\n0x7af601\n0x7af722"]
    BB34["Block 34\n0x7af724\n0x7af72a"]
    BB35["Block 35\n0x7af728\n0x7af72a"]
    BB36["Block 36\n0x7af502\n0x7af72a"]
    BB37["Block 37\n0x7af4f4\n0x7af4fd"]
    BB38["Block 38\n0x7af62f\n0x7af656"]
    BB39["Block 39\n0x7af658\n0x7af661"]
    BB40["Block 40\n0x7af663\n0x7af678"]
    BB41["Block 41\n0x7af684\n0x7af6a3"]
    BB42["Block 42\n0x7af6f2\n0x7af6f5"]
    BB43["Block 43\n0x7af6a5\n0x7af6ba"]
    BB44["Block 44\n0x7af700\n0x7af703"]
    BB45["Block 45\n0x7af6bc\n0x7af6c4"]
    BB46["Block 46\n0x7af6c6\n0x7af6e4"]
    BB47["Block 47\n0x7af67a\n0x7af67f"]
    BB48["Block 48\n0x7af728\n0x7af72a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB48
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"switch case"| BB32
    BB13 -->|"switch case"| BB31
    BB13 -->|"switch case"| BB30
    BB13 -->|"switch case"| BB29
    BB13 -->|"switch case"| BB28
    BB13 -->|"switch case"| BB27
    BB13 -->|"switch case"| BB26
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB24
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB21
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB19
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB14 -->|"fallthrough"| BB33
    BB15 -->|"fallthrough"| BB33
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB48
    BB37 -->|"fallthrough"| BB2
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB41
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af4cf | 0x7af4db | 0 | 2 |
| 1 | 0x7af50c | 0x7af50e | 1 | 1 |
| 2 | 0x7af4e5 | 0x7af4e9 | 2 | 2 |
| 3 | 0x7af4ef | 0x7af4f2 | 1 | 2 |
| 4 | 0x7af4ff | 0x7af500 | 1 | 2 |
| 5 | 0x7af513 | 0x7af521 | 1 | 2 |
| 6 | 0x7af550 | 0x7af550 | 1 | 1 |
| 7 | 0x7af523 | 0x7af524 | 1 | 2 |
| 8 | 0x7af548 | 0x7af54e | 1 | 1 |
| 9 | 0x7af526 | 0x7af527 | 1 | 2 |
| 10 | 0x7af534 | 0x7af546 | 1 | 1 |
| 11 | 0x7af529 | 0x7af52a | 1 | 2 |
| 12 | 0x7af52c | 0x7af532 | 1 | 1 |
| 13 | 0x7af554 | 0x7af560 | 5 | 19 |
| 14 | 0x7af5fd | 0x7af5fd | 1 | 1 |
| 15 | 0x7af5f5 | 0x7af5fb | 1 | 1 |
| 16 | 0x7af5ed | 0x7af5f3 | 1 | 1 |
| 17 | 0x7af5e5 | 0x7af5eb | 1 | 1 |
| 18 | 0x7af5dd | 0x7af5e3 | 1 | 1 |
| 19 | 0x7af5d5 | 0x7af5db | 1 | 1 |
| 20 | 0x7af5cd | 0x7af5d3 | 1 | 1 |
| 21 | 0x7af5c5 | 0x7af5cb | 1 | 1 |
| 22 | 0x7af5bd | 0x7af5c3 | 1 | 1 |
| 23 | 0x7af5b5 | 0x7af5bb | 1 | 1 |
| 24 | 0x7af5ad | 0x7af5b3 | 1 | 1 |
| 25 | 0x7af5a5 | 0x7af5ab | 1 | 1 |
| 26 | 0x7af59d | 0x7af5a3 | 1 | 1 |
| 27 | 0x7af595 | 0x7af59b | 1 | 1 |
| 28 | 0x7af58d | 0x7af593 | 1 | 1 |
| 29 | 0x7af585 | 0x7af58b | 1 | 1 |
| 30 | 0x7af572 | 0x7af578 | 1 | 1 |
| 31 | 0x7af57d | 0x7af583 | 1 | 1 |
| 32 | 0x7af567 | 0x7af56d | 1 | 1 |
| 33 | 0x7af601 | 0x7af722 | 19 | 2 |
| 34 | 0x7af724 | 0x7af72a | 1 | 0 |
| 35 | 0x7af728 | 0x7af72a | 1 | 0 |
| 36 | 0x7af502 | 0x7af72a | 1 | 0 |
| 37 | 0x7af4f4 | 0x7af4fd | 1 | 1 |
| 38 | 0x7af62f | 0x7af656 | 1 | 1 |
| 39 | 0x7af658 | 0x7af661 | 2 | 2 |
| 40 | 0x7af663 | 0x7af678 | 1 | 2 |
| 41 | 0x7af684 | 0x7af6a3 | 2 | 2 |
| 42 | 0x7af6f2 | 0x7af6f5 | 1 | 0 |
| 43 | 0x7af6a5 | 0x7af6ba | 1 | 2 |
| 44 | 0x7af700 | 0x7af703 | 1 | 0 |
| 45 | 0x7af6bc | 0x7af6c4 | 1 | 2 |
| 46 | 0x7af6c6 | 0x7af6e4 | 1 | 0 |
| 47 | 0x7af67a | 0x7af67f | 1 | 1 |
| 48 | 0x7af728 | 0x7af72a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar3` | local | 11 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pvVar5` | local | 3 |
| `uStack_10` | local | 13 |
| `uStack_14` | local | 31 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 4 |
| `uVar1` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x7af471, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x7af4cf, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af4cf["FUN_007af4cf"]
    FUN_007af4cf_caller["FUN_007af4cf"]
    FUN_007af4cf_caller --> FUN_007af4cf
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_007af4cf
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_007af4cf
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_007af4cf
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007af4cf -->|"call"| FUN_00783a03_callee
    FUN_007af471_callee["FUN_007af471"]
    FUN_007af4cf -->|"call"| FUN_007af471_callee
    operator_new_callee["operator_new"]
    FUN_007af4cf -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007af4cf -->|"call"| FUN_00783a03_callee
    FUN_007af4cf_callee["FUN_007af4cf"]
    FUN_007af4cf -->|"call"| FUN_007af4cf_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007af4cf -->|"call"| FUN_00783a03_callee
    _free_callee["_free"]
    FUN_007af4cf -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_007af4cf -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_007af4cf -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007af4cf` | `—` | `0x7af4cf` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7af623` | No | No |  |
| `FUN_007af471` | `—` | `0x7af471` | `0x7af649` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7af66b` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7af699` | No | No |  |
| `FUN_007af4cf` | `—` | `0x7af4cf` | `0x7af6b1` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7af6da` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7af6e4` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x7af6f5` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x7af703` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784133` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af6b1` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2a60` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2fc5` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
