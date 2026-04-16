# Function: `FUN_0078a332`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a332` |
| **Signature** | `undefined FUN_0078a332(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x78a332\n0x78a35b"]
    BB1["Block 1\n0x78a35d\n0x78a54b"]
    BB2["Block 2\n0x78a367\n0x78a372"]
    BB3["Block 3\n0x78a374\n0x78a38a"]
    BB4["Block 4\n0x78a38c\n0x78a38f"]
    BB5["Block 5\n0x78a391\n0x78a397"]
    BB6["Block 6\n0x78a39a\n0x78a39e"]
    BB7["Block 7\n0x78a3a0\n0x78a3b8"]
    BB8["Block 8\n0x78a3bf\n0x78a3e2"]
    BB9["Block 9\n0x78a3e4\n0x78a404"]
    BB10["Block 10\n0x78a40b\n0x78a414"]
    BB11["Block 11\n0x78a416\n0x78a41a"]
    BB12["Block 12\n0x78a41c\n0x78a423"]
    BB13["Block 13\n0x78a42d\n0x78a43a"]
    BB14["Block 14\n0x78a43c\n0x78a44a"]
    BB15["Block 15\n0x78a44c\n0x78a456"]
    BB16["Block 16\n0x78a458\n0x78a45c"]
    BB17["Block 17\n0x78a45e\n0x78a461"]
    BB18["Block 18\n0x78a462\n0x78a466"]
    BB19["Block 19\n0x78a46b\n0x78a480"]
    BB20["Block 20\n0x78a486\n0x78a4aa"]
    BB21["Block 21\n0x78a4ac\n0x78a4d4"]
    BB22["Block 22\n0x78a4d6\n0x78a4dc"]
    BB23["Block 23\n0x78a4df\n0x78a4f3"]
    BB24["Block 24\n0x78a4f5\n0x78a50b"]
    BB25["Block 25\n0x78a50e\n0x78a50e"]
    BB26["Block 26\n0x78a515\n0x78a51e"]
    BB27["Block 27\n0x78a524\n0x78a528"]
    BB28["Block 28\n0x78a52a\n0x78a531"]
    BB29["Block 29\n0x78a538\n0x78a539"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB20
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a332 | 0x78a35b | 0 | 2 |
| 1 | 0x78a35d | 0x78a54b | 1 | 0 |
| 2 | 0x78a367 | 0x78a372 | 1 | 2 |
| 3 | 0x78a374 | 0x78a38a | 2 | 2 |
| 4 | 0x78a38c | 0x78a38f | 1 | 2 |
| 5 | 0x78a391 | 0x78a397 | 1 | 1 |
| 6 | 0x78a39a | 0x78a39e | 3 | 2 |
| 7 | 0x78a3a0 | 0x78a3b8 | 2 | 2 |
| 8 | 0x78a3bf | 0x78a3e2 | 2 | 2 |
| 9 | 0x78a3e4 | 0x78a404 | 1 | 1 |
| 10 | 0x78a40b | 0x78a414 | 2 | 2 |
| 11 | 0x78a416 | 0x78a41a | 1 | 2 |
| 12 | 0x78a41c | 0x78a423 | 1 | 1 |
| 13 | 0x78a42d | 0x78a43a | 3 | 2 |
| 14 | 0x78a43c | 0x78a44a | 2 | 2 |
| 15 | 0x78a44c | 0x78a456 | 1 | 2 |
| 16 | 0x78a458 | 0x78a45c | 1 | 2 |
| 17 | 0x78a45e | 0x78a461 | 2 | 1 |
| 18 | 0x78a462 | 0x78a466 | 3 | 2 |
| 19 | 0x78a46b | 0x78a480 | 2 | 2 |
| 20 | 0x78a486 | 0x78a4aa | 2 | 2 |
| 21 | 0x78a4ac | 0x78a4d4 | 1 | 2 |
| 22 | 0x78a4d6 | 0x78a4dc | 1 | 1 |
| 23 | 0x78a4df | 0x78a4f3 | 2 | 2 |
| 24 | 0x78a4f5 | 0x78a50b | 1 | 1 |
| 25 | 0x78a50e | 0x78a50e | 2 | 1 |
| 26 | 0x78a515 | 0x78a51e | 2 | 2 |
| 27 | 0x78a524 | 0x78a528 | 1 | 2 |
| 28 | 0x78a52a | 0x78a531 | 1 | 1 |
| 29 | 0x78a538 | 0x78a539 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `bVar4` | local | 8 |
| `iVar6` | local | 5 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 4 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_8` | local | 11 |
| `uVar5` | local | 7 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78937f, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x7857fd, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7858e9, 8) |
| call_arg | callee: (ram, 0x785847, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078a332["FUN_0078a332"]
    FUN_0079092d_caller["FUN_0079092d"]
    FUN_0079092d_caller --> FUN_0078a332
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_0078a332
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078a332
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_0078a332
    FUN_0078937f_callee["FUN_0078937f"]
    FUN_0078a332 -->|"call"| FUN_0078937f_callee
    operator_new_callee["operator_new"]
    FUN_0078a332 -->|"call"| operator_new_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_0078a332 -->|"call"| FUN_007858e9_callee
    FUN_007857fd_callee["FUN_007857fd"]
    FUN_0078a332 -->|"call"| FUN_007857fd_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078a332 -->|"call"| FUN_00789901_callee
    FUN_007858e9_callee["FUN_007858e9"]
    FUN_0078a332 -->|"call"| FUN_007858e9_callee
    FUN_00785847_callee["FUN_00785847"]
    FUN_0078a332 -->|"call"| FUN_00785847_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078a332 -->|"call"| FUN_00789901_callee
    _free_callee["_free"]
    FUN_0078a332 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079092d` | `—` | `0x79092d` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_00791e2c` | `—` | `0x791e2c` |
| `FUN_0079142a` | `—` | `0x79142a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0078937f` | `—` | `0x78937f` | `0x78a342` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x78a34e` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x78a3aa` | No | No |  |
| `FUN_007857fd` | `—` | `0x7857fd` | `0x78a3db` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78a41e` | No | No |  |
| `FUN_007858e9` | `—` | `0x7858e9` | `0x78a473` | No | No |  |
| `FUN_00785847` | `—` | `0x785847` | `0x78a4a3` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78a52c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78a539` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78b337` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791921` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791e8c` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79095f` | FUN_0079092d | — | UNCONDITIONAL_CALL | Yes | Yes |
