# Function: `FUN_0076ec4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ec4d` |
| **Signature** | `undefined FUN_0076ec4d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x76ec4d\n0x76ec7e"]
    BB1["Block 1\n0x76ec84\n0x76ec9a"]
    BB2["Block 2\n0x76ecae\n0x76ecc6"]
    BB3["Block 3\n0x76eccc\n0x76ecce"]
    BB4["Block 4\n0x76ecd4\n0x76ecd6"]
    BB5["Block 5\n0x76ecdc\n0x76ecdf"]
    BB6["Block 6\n0x76ece1\n0x76ece4"]
    BB7["Block 7\n0x76eda7\n0x76edad"]
    BB8["Block 8\n0x76ecea\n0x76ecf0"]
    BB9["Block 9\n0x76ec9c\n0x76ecac"]
    BB10["Block 10\n0x76ecf2\n0x76ecf7"]
    BB11["Block 11\n0x76ecf9\n0x76ecfe"]
    BB12["Block 12\n0x76ed00\n0x76ed18"]
    BB13["Block 13\n0x76ed1a\n0x76ed1a"]
    BB14["Block 14\n0x76ed1c\n0x76ed27"]
    BB15["Block 15\n0x76ed2a\n0x76ed2f"]
    BB16["Block 16\n0x76ed31\n0x76ed31"]
    BB17["Block 17\n0x76ed32\n0x76ed44"]
    BB18["Block 18\n0x76ed46\n0x76ed46"]
    BB19["Block 19\n0x76ed48\n0x76ed4a"]
    BB20["Block 20\n0x76ed4c\n0x76ed50"]
    BB21["Block 21\n0x76ed52\n0x76ed69"]
    BB22["Block 22\n0x76ed6b\n0x76ed6b"]
    BB23["Block 23\n0x76ed6d\n0x76ed6f"]
    BB24["Block 24\n0x76ed71\n0x76ed84"]
    BB25["Block 25\n0x76ed86\n0x76ed86"]
    BB26["Block 26\n0x76ed88\n0x76eda5"]
    BB27["Block 27\n0x76eda9\n0x76edad"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ec4d | 0x76ec7e | 0 | 2 |
| 1 | 0x76ec84 | 0x76ec9a | 1 | 2 |
| 2 | 0x76ecae | 0x76ecc6 | 1 | 2 |
| 3 | 0x76eccc | 0x76ecce | 1 | 2 |
| 4 | 0x76ecd4 | 0x76ecd6 | 1 | 2 |
| 5 | 0x76ecdc | 0x76ecdf | 1 | 2 |
| 6 | 0x76ece1 | 0x76ece4 | 1 | 2 |
| 7 | 0x76eda7 | 0x76edad | 4 | 0 |
| 8 | 0x76ecea | 0x76ecf0 | 2 | 1 |
| 9 | 0x76ec9c | 0x76ecac | 1 | 1 |
| 10 | 0x76ecf2 | 0x76ecf7 | 2 | 2 |
| 11 | 0x76ecf9 | 0x76ecfe | 1 | 2 |
| 12 | 0x76ed00 | 0x76ed18 | 1 | 2 |
| 13 | 0x76ed1a | 0x76ed1a | 1 | 1 |
| 14 | 0x76ed1c | 0x76ed27 | 2 | 1 |
| 15 | 0x76ed2a | 0x76ed2f | 2 | 2 |
| 16 | 0x76ed31 | 0x76ed31 | 1 | 1 |
| 17 | 0x76ed32 | 0x76ed44 | 2 | 2 |
| 18 | 0x76ed46 | 0x76ed46 | 1 | 1 |
| 19 | 0x76ed48 | 0x76ed4a | 2 | 1 |
| 20 | 0x76ed4c | 0x76ed50 | 2 | 2 |
| 21 | 0x76ed52 | 0x76ed69 | 1 | 2 |
| 22 | 0x76ed6b | 0x76ed6b | 1 | 1 |
| 23 | 0x76ed6d | 0x76ed6f | 2 | 1 |
| 24 | 0x76ed71 | 0x76ed84 | 2 | 2 |
| 25 | 0x76ed86 | 0x76ed86 | 1 | 1 |
| 26 | 0x76ed88 | 0x76eda5 | 2 | 1 |
| 27 | 0x76eda9 | 0x76edad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 11 |
| `iVar3` | local | 15 |
| `iVar5` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_8` | local | 13 |
| `puStack_c` | local | 11 |
| `puVar1` | local | 1 |
| `puVar6` | local | 7 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e464, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825bd3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| call_arg | callee: (ram, 0x76e5a5, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ec4d["FUN_0076ec4d"]
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_0076ec4d
    FUN_00773cf1_caller["FUN_00773cf1"]
    FUN_00773cf1_caller --> FUN_0076ec4d
    FUN_00792230_caller["FUN_00792230"]
    FUN_00792230_caller --> FUN_0076ec4d
    FUN_00789a10_caller["FUN_00789a10"]
    FUN_00789a10_caller --> FUN_0076ec4d
    FUN_0076fbc5_caller["FUN_0076fbc5"]
    FUN_0076fbc5_caller --> FUN_0076ec4d
    FUN_0076e464_callee["FUN_0076e464"]
    FUN_0076ec4d -->|"call"| FUN_0076e464_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076ec4d -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076ec4d -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076ec4d -->|"call"| FUN_00825c29_callee
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_0076ec4d -->|"call"| FUN_00825bd3_callee
    FUN_0076e5a5_callee["FUN_0076e5a5"]
    FUN_0076ec4d -->|"call"| FUN_0076e5a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_00773cf1` | `—` | `0x773cf1` |
| `FUN_00792230` | `—` | `0x792230` |
| `FUN_00789a10` | `—` | `0x789a10` |
| `FUN_0076fbc5` | `—` | `0x76fbc5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e464` | `—` | `0x76e464` | `0x76ec77` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ed0e` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ed3a` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ed5f` | No | No |  |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x76ed7a` | No | No |  |
| `FUN_0076e5a5` | `—` | `0x76e5a5` | `0x76eda0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76fc23` | FUN_0076fbc5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792271` | FUN_00792230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771556` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773d43` | FUN_00773cf1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789a6a` | FUN_00789a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
