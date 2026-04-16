# Function: `FUN_0079452c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79452c` |
| **Signature** | `undefined FUN_0079452c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x79452c\n0x79453d"]
    BB1["Block 1\n0x794546\n0x794554"]
    BB2["Block 2\n0x794557\n0x79455c"]
    BB3["Block 3\n0x79455e\n0x794570"]
    BB4["Block 4\n0x794584\n0x794584"]
    BB5["Block 5\n0x794572\n0x794582"]
    BB6["Block 6\n0x794586\n0x794588"]
    BB7["Block 7\n0x79458e\n0x794598"]
    BB8["Block 8\n0x7945b0\n0x7945b0"]
    BB9["Block 9\n0x79459a\n0x7945ae"]
    BB10["Block 10\n0x7945b2\n0x7945b7"]
    BB11["Block 11\n0x7945b9\n0x7945c5"]
    BB12["Block 12\n0x7945c7\n0x7945d1"]
    BB13["Block 13\n0x7945e4\n0x7945e4"]
    BB14["Block 14\n0x7945d3\n0x7945e2"]
    BB15["Block 15\n0x7945e6\n0x7945eb"]
    BB16["Block 16\n0x7945ed\n0x794603"]
    BB17["Block 17\n0x794606\n0x794606"]
    BB18["Block 18\n0x794606\n0x794606"]
    BB19["Block 19\n0x794608\n0x79460d"]
    BB20["Block 20\n0x79460f\n0x79460f"]
    BB21["Block 21\n0x79460f\n0x79460f"]
    BB22["Block 22\n0x794611\n0x794619"]
    BB23["Block 23\n0x79462e\n0x79462e"]
    BB24["Block 24\n0x79461b\n0x79462c"]
    BB25["Block 25\n0x794630\n0x794632"]
    BB26["Block 26\n0x794656\n0x794667"]
    BB27["Block 27\n0x794673\n0x794675"]
    BB28["Block 28\n0x794669\n0x794675"]
    BB29["Block 29\n0x794636\n0x79463b"]
    BB30["Block 30\n0x79463d\n0x794643"]
    BB31["Block 31\n0x794646\n0x794648"]
    BB32["Block 32\n0x79464a\n0x794650"]
    BB33["Block 33\n0x794673\n0x794675"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79452c | 0x79453d | 0 | 2 |
| 1 | 0x794546 | 0x794554 | 1 | 1 |
| 2 | 0x794557 | 0x79455c | 2 | 2 |
| 3 | 0x79455e | 0x794570 | 1 | 2 |
| 4 | 0x794584 | 0x794584 | 1 | 1 |
| 5 | 0x794572 | 0x794582 | 1 | 1 |
| 6 | 0x794586 | 0x794588 | 2 | 2 |
| 7 | 0x79458e | 0x794598 | 1 | 2 |
| 8 | 0x7945b0 | 0x7945b0 | 1 | 1 |
| 9 | 0x79459a | 0x7945ae | 1 | 1 |
| 10 | 0x7945b2 | 0x7945b7 | 2 | 2 |
| 11 | 0x7945b9 | 0x7945c5 | 1 | 2 |
| 12 | 0x7945c7 | 0x7945d1 | 1 | 2 |
| 13 | 0x7945e4 | 0x7945e4 | 1 | 1 |
| 14 | 0x7945d3 | 0x7945e2 | 1 | 1 |
| 15 | 0x7945e6 | 0x7945eb | 2 | 2 |
| 16 | 0x7945ed | 0x794603 | 1 | 1 |
| 17 | 0x794606 | 0x794606 | 2 | 2 |
| 18 | 0x794606 | 0x794606 | 1 | 1 |
| 19 | 0x794608 | 0x79460d | 1 | 1 |
| 20 | 0x79460f | 0x79460f | 2 | 2 |
| 21 | 0x79460f | 0x79460f | 1 | 1 |
| 22 | 0x794611 | 0x794619 | 1 | 2 |
| 23 | 0x79462e | 0x79462e | 1 | 1 |
| 24 | 0x79461b | 0x79462c | 1 | 1 |
| 25 | 0x794630 | 0x794632 | 2 | 2 |
| 26 | 0x794656 | 0x794667 | 1 | 2 |
| 27 | 0x794673 | 0x794675 | 1 | 0 |
| 28 | 0x794669 | 0x794675 | 1 | 0 |
| 29 | 0x794636 | 0x79463b | 5 | 2 |
| 30 | 0x79463d | 0x794643 | 1 | 1 |
| 31 | 0x794646 | 0x794648 | 2 | 2 |
| 32 | 0x79464a | 0x794650 | 1 | 1 |
| 33 | 0x794673 | 0x794675 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar6` | local | 4 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 23 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 4 |
| `puVar10` | local | 7 |
| `puVar5` | local | 3 |
| `puVar8` | local | 7 |
| `pvVar4` | local | 4 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x780e8c, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7832fe, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001d9, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079452c["FUN_0079452c"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079452c
    operator_new_callee["operator_new"]
    FUN_0079452c -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_0079452c -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_0079452c -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079452c -->|"call"| FUN_0078283c_callee
    FUN_00780e8c_callee["FUN_00780e8c"]
    FUN_0079452c -->|"call"| FUN_00780e8c_callee
    operator_new_callee["operator_new"]
    FUN_0079452c -->|"call"| operator_new_callee
    FUN_007832fe_callee["FUN_007832fe"]
    FUN_0079452c -->|"call"| FUN_007832fe_callee
    None_callee[""]
    FUN_0079452c --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0079452c -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079452c -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_0079452c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0079452c --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_0079452c -->|"call"| FUN_007931f4_callee
    None_callee[""]
    FUN_0079452c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x794568` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x79457b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794590` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x7945a9` | No | No |  |
| `FUN_00780e8c` | `—` | `0x780e8c` | `0x7945be` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7945c9` | No | No |  |
| `FUN_007832fe` | `—` | `0x7832fe` | `0x7945dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7945f9` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794611` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x794627` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794640` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794650` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x79465d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79466c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b62e` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
