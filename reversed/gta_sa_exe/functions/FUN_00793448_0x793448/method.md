# Function: `FUN_00793448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793448` |
| **Signature** | `undefined FUN_00793448(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x793448\n0x793459"]
    BB1["Block 1\n0x79345f\n0x793463"]
    BB2["Block 2\n0x793469\n0x79346d"]
    BB3["Block 3\n0x793473\n0x793478"]
    BB4["Block 4\n0x79347e\n0x793482"]
    BB5["Block 5\n0x793488\n0x79348e"]
    BB6["Block 6\n0x793494\n0x79349e"]
    BB7["Block 7\n0x7934ad\n0x7934ad"]
    BB8["Block 8\n0x7934a0\n0x7934ab"]
    BB9["Block 9\n0x7934b1\n0x7934b5"]
    BB10["Block 10\n0x7934b7\n0x7934db"]
    BB11["Block 11\n0x7934de\n0x7934e3"]
    BB12["Block 12\n0x7934e5\n0x7934e9"]
    BB13["Block 13\n0x7934ec\n0x7934f1"]
    BB14["Block 14\n0x7934f3\n0x793509"]
    BB15["Block 15\n0x793516\n0x79353b"]
    BB16["Block 16\n0x79350b\n0x793512"]
    BB17["Block 17\n0x793514\n0x79351a"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793448 | 0x793459 | 0 | 2 |
| 1 | 0x79345f | 0x793463 | 1 | 2 |
| 2 | 0x793469 | 0x79346d | 1 | 2 |
| 3 | 0x793473 | 0x793478 | 1 | 2 |
| 4 | 0x79347e | 0x793482 | 1 | 2 |
| 5 | 0x793488 | 0x79348e | 1 | 2 |
| 6 | 0x793494 | 0x79349e | 1 | 2 |
| 7 | 0x7934ad | 0x7934ad | 1 | 1 |
| 8 | 0x7934a0 | 0x7934ab | 1 | 1 |
| 9 | 0x7934b1 | 0x7934b5 | 2 | 2 |
| 10 | 0x7934b7 | 0x7934db | 1 | 1 |
| 11 | 0x7934de | 0x7934e3 | 2 | 2 |
| 12 | 0x7934e5 | 0x7934e9 | 1 | 1 |
| 13 | 0x7934ec | 0x7934f1 | 2 | 2 |
| 14 | 0x7934f3 | 0x793509 | 1 | 2 |
| 15 | 0x793516 | 0x79353b | 1 | 0 |
| 16 | 0x79350b | 0x793512 | 1 | 1 |
| 17 | 0x793514 | 0x79351a | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar6` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `pcVar5` | local | 4 |
| `pcVar7` | local | 3 |
| `pvVar4` | local | 1 |
| `uStack_9` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78219e, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825c29, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00793448["FUN_00793448"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00793448
    operator_new_callee["operator_new"]
    FUN_00793448 -->|"call"| operator_new_callee
    FUN_0078219e_callee["FUN_0078219e"]
    FUN_00793448 -->|"call"| FUN_0078219e_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00793448 -->|"call"| FUN_00825c29_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_00793448 -->|"call"| FUN_0076e3b3_callee
    None_callee[""]
    FUN_00793448 --->|"indirect"| None_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00793448 -->|"call"| FUN_00825c29_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x793496` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x7934a3` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x7934cc` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x793500` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793512` | Yes | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x793528` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b967` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
