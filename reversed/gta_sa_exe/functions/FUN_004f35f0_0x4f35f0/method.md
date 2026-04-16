# Function: `FUN_004f35f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f35f0` |
| **Signature** | `undefined FUN_004f35f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4f35f0\n0x4f360f"]
    BB1["Block 1\n0x4f3611\n0x4f3623"]
    BB2["Block 2\n0x4f3626\n0x4f362e"]
    BB3["Block 3\n0x4f3634\n0x4f363a"]
    BB4["Block 4\n0x4f3640\n0x4f3652"]
    BB5["Block 5\n0x4f3658\n0x4f3664"]
    BB6["Block 6\n0x4f3719\n0x4f372d"]
    BB7["Block 7\n0x4f366a\n0x4f3679"]
    BB8["Block 8\n0x4f367b\n0x4f3696"]
    BB9["Block 9\n0x4f3698\n0x4f372d"]
    BB10["Block 10\n0x4f36a7\n0x4f372d"]
    BB11["Block 11\n0x4f36af\n0x4f36c7"]
    BB12["Block 12\n0x4f36dc\n0x4f36dc"]
    BB13["Block 13\n0x4f36c9\n0x4f36da"]
    BB14["Block 14\n0x4f36de\n0x4f36e8"]
    BB15["Block 15\n0x4f3719\n0x4f372d"]
    BB16["Block 16\n0x4f36ea\n0x4f3707"]
    BB17["Block 17\n0x4f3709\n0x4f3711"]
    BB18["Block 18\n0x4f3730\n0x4f3737"]
    BB19["Block 19\n0x4f378e\n0x4f37a6"]
    BB20["Block 20\n0x4f37a8\n0x4f37b2"]
    BB21["Block 21\n0x4f3739\n0x4f373a"]
    BB22["Block 22\n0x4f376a\n0x4f3782"]
    BB23["Block 23\n0x4f3784\n0x4f378c"]
    BB24["Block 24\n0x4f373c\n0x4f373d"]
    BB25["Block 25\n0x4f3743\n0x4f375e"]
    BB26["Block 26\n0x4f37b4\n0x4f37b4"]
    BB27["Block 27\n0x4f3760\n0x4f3768"]
    BB28["Block 28\n0x4f37b6\n0x4f37c4"]
    BB29["Block 29\n0x4f371b\n0x4f372d"]
    BB30["Block 30\n0x4f37c6\n0x4f37ce"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"fallthrough"| BB28
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f35f0 | 0x4f360f | 0 | 2 |
| 1 | 0x4f3611 | 0x4f3623 | 1 | 0 |
| 2 | 0x4f3626 | 0x4f362e | 1 | 2 |
| 3 | 0x4f3634 | 0x4f363a | 1 | 2 |
| 4 | 0x4f3640 | 0x4f3652 | 1 | 2 |
| 5 | 0x4f3658 | 0x4f3664 | 1 | 2 |
| 6 | 0x4f3719 | 0x4f372d | 4 | 0 |
| 7 | 0x4f366a | 0x4f3679 | 1 | 2 |
| 8 | 0x4f367b | 0x4f3696 | 1 | 2 |
| 9 | 0x4f3698 | 0x4f372d | 1 | 0 |
| 10 | 0x4f36a7 | 0x4f372d | 1 | 0 |
| 11 | 0x4f36af | 0x4f36c7 | 1 | 2 |
| 12 | 0x4f36dc | 0x4f36dc | 1 | 1 |
| 13 | 0x4f36c9 | 0x4f36da | 1 | 1 |
| 14 | 0x4f36de | 0x4f36e8 | 2 | 2 |
| 15 | 0x4f3719 | 0x4f372d | 1 | 0 |
| 16 | 0x4f36ea | 0x4f3707 | 1 | 2 |
| 17 | 0x4f3709 | 0x4f3711 | 1 | 0 |
| 18 | 0x4f3730 | 0x4f3737 | 1 | 2 |
| 19 | 0x4f378e | 0x4f37a6 | 1 | 2 |
| 20 | 0x4f37a8 | 0x4f37b2 | 1 | 1 |
| 21 | 0x4f3739 | 0x4f373a | 1 | 2 |
| 22 | 0x4f376a | 0x4f3782 | 1 | 2 |
| 23 | 0x4f3784 | 0x4f378c | 1 | 1 |
| 24 | 0x4f373c | 0x4f373d | 1 | 2 |
| 25 | 0x4f3743 | 0x4f375e | 1 | 2 |
| 26 | 0x4f37b4 | 0x4f37b4 | 3 | 1 |
| 27 | 0x4f3760 | 0x4f3768 | 1 | 1 |
| 28 | 0x4f37b6 | 0x4f37c4 | 4 | 2 |
| 29 | 0x4f371b | 0x4f372d | 1 | 0 |
| 30 | 0x4f37c6 | 0x4f37ce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 24 |
| `pvVar3` | local | 5 |
| `pvVar4` | local | 3 |
| `uStack_4` | local | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4f3050, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4e7770, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4dc620, 8) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x4dc2b0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x502720, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x503250, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5026b0, 8) |
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f35f0["FUN_004f35f0"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004f35f0
    FUN_004f3050_callee["FUN_004f3050"]
    FUN_004f35f0 -->|"call"| FUN_004f3050_callee
    operator_new_callee["operator_new"]
    FUN_004f35f0 -->|"call"| operator_new_callee
    FUN_004e7770_callee["FUN_004e7770"]
    FUN_004f35f0 -->|"call"| FUN_004e7770_callee
    operator_new_callee["operator_new"]
    FUN_004f35f0 -->|"call"| operator_new_callee
    FUN_004dc620_callee["FUN_004dc620"]
    FUN_004f35f0 -->|"call"| FUN_004dc620_callee
    FUN_00538860_callee["FUN_00538860"]
    FUN_004f35f0 -->|"call"| FUN_00538860_callee
    FUN_004dc2b0_callee["FUN_004dc2b0"]
    FUN_004f35f0 -->|"call"| FUN_004dc2b0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004f35f0 -->|"call"| FUN_005387d0_callee
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004f35f0 -->|"call"| FUN_004dc490_callee
    _free_callee["_free"]
    FUN_004f35f0 -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_004f35f0 -->|"call"| operator_new_callee
    FUN_00502720_callee["FUN_00502720"]
    FUN_004f35f0 -->|"call"| FUN_00502720_callee
    operator_new_callee["operator_new"]
    FUN_004f35f0 -->|"call"| operator_new_callee
    FUN_00503250_callee["FUN_00503250"]
    FUN_004f35f0 -->|"call"| FUN_00503250_callee
    operator_new_callee["operator_new"]
    FUN_004f35f0 -->|"call"| operator_new_callee
    FUN_005026b0_callee["FUN_005026b0"]
    FUN_004f35f0 -->|"call"| FUN_005026b0_callee
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004f35f0 -->|"call"| FUN_004dc490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3050` | `—` | `0x4f3050` | `0x4f365b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f3680` | No | No |  |
| `FUN_004e7770` | `—` | `0x4e7770` | `0x4f369c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f36b1` | No | No |  |
| `FUN_004dc620` | `—` | `0x4dc620` | `0x4f36d3` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x4f36ea` | No | No |  |
| `FUN_004dc2b0` | `—` | `0x4dc2b0` | `0x4f36f1` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x4f36fd` | No | No |  |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4f370b` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f3711` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x4f3748` | No | No |  |
| `FUN_00502720` | `—` | `0x502720` | `0x4f3763` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f376c` | No | No |  |
| `FUN_00503250` | `—` | `0x503250` | `0x4f3787` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f3790` | No | No |  |
| `FUN_005026b0` | `—` | `0x5026b0` | `0x4f37ad` | No | No |  |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4f37c8` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f37ce` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1365` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f13ff` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
