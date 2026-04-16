# Function: `FUN_00825336`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825336` |
| **Signature** | `undefined FUN_00825336(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x825336\n0x825355"]
    BB1["Block 1\n0x825357\n0x825359"]
    BB2["Block 2\n0x82535b\n0x825361"]
    BB3["Block 3\n0x825379\n0x82537e"]
    BB4["Block 4\n0x8253eb\n0x8253fa"]
    BB5["Block 5\n0x825380\n0x825389"]
    BB6["Block 6\n0x82539c\n0x8253a0"]
    BB7["Block 7\n0x8253b5\n0x8253b9"]
    BB8["Block 8\n0x8253fc\n0x825403"]
    BB9["Block 9\n0x8253bb\n0x8253be"]
    BB10["Block 10\n0x8253fc\n0x825403"]
    BB11["Block 11\n0x8253c0\n0x8253c2"]
    BB12["Block 12\n0x8253c4\n0x8253c7"]
    BB13["Block 13\n0x8253fc\n0x825403"]
    BB14["Block 14\n0x8253c9\n0x8253cd"]
    BB15["Block 15\n0x8253a2\n0x8253a5"]
    BB16["Block 16\n0x8253fc\n0x825403"]
    BB17["Block 17\n0x8253a7\n0x8253aa"]
    BB18["Block 18\n0x8253fc\n0x825403"]
    BB19["Block 19\n0x8253ac\n0x8253b3"]
    BB20["Block 20\n0x82538b\n0x82538e"]
    BB21["Block 21\n0x8253fc\n0x825403"]
    BB22["Block 22\n0x825390\n0x825393"]
    BB23["Block 23\n0x8253fc\n0x825403"]
    BB24["Block 24\n0x8253d4\n0x8253df"]
    BB25["Block 25\n0x8253e1\n0x8253e3"]
    BB26["Block 26\n0x825400\n0x825406"]
    BB27["Block 27\n0x8253e5\n0x8253e8"]
    BB28["Block 28\n0x8253fc\n0x825403"]
    BB29["Block 29\n0x825363\n0x825371"]
    BB30["Block 30\n0x825372\n0x825403"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB28
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB28
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB28
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB4
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825336 | 0x825355 | 0 | 2 |
| 1 | 0x825357 | 0x825359 | 1 | 2 |
| 2 | 0x82535b | 0x825361 | 1 | 2 |
| 3 | 0x825379 | 0x82537e | 2 | 1 |
| 4 | 0x8253eb | 0x8253fa | 2 | 2 |
| 5 | 0x825380 | 0x825389 | 1 | 2 |
| 6 | 0x82539c | 0x8253a0 | 1 | 2 |
| 7 | 0x8253b5 | 0x8253b9 | 1 | 2 |
| 8 | 0x8253fc | 0x825403 | 1 | 0 |
| 9 | 0x8253bb | 0x8253be | 1 | 2 |
| 10 | 0x8253fc | 0x825403 | 1 | 0 |
| 11 | 0x8253c0 | 0x8253c2 | 1 | 2 |
| 12 | 0x8253c4 | 0x8253c7 | 1 | 2 |
| 13 | 0x8253fc | 0x825403 | 1 | 0 |
| 14 | 0x8253c9 | 0x8253cd | 2 | 1 |
| 15 | 0x8253a2 | 0x8253a5 | 1 | 2 |
| 16 | 0x8253fc | 0x825403 | 1 | 0 |
| 17 | 0x8253a7 | 0x8253aa | 1 | 2 |
| 18 | 0x8253fc | 0x825403 | 1 | 0 |
| 19 | 0x8253ac | 0x8253b3 | 1 | 1 |
| 20 | 0x82538b | 0x82538e | 1 | 2 |
| 21 | 0x8253fc | 0x825403 | 1 | 0 |
| 22 | 0x825390 | 0x825393 | 1 | 2 |
| 23 | 0x8253fc | 0x825403 | 1 | 0 |
| 24 | 0x8253d4 | 0x8253df | 3 | 2 |
| 25 | 0x8253e1 | 0x8253e3 | 1 | 2 |
| 26 | 0x825400 | 0x825406 | 2 | 0 |
| 27 | 0x8253e5 | 0x8253e8 | 1 | 1 |
| 28 | 0x8253fc | 0x825403 | 1 | 0 |
| 29 | 0x825363 | 0x825371 | 1 | 1 |
| 30 | 0x825372 | 0x825403 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | local | 1 |
| `_Dest` | local | 4 |
| `_Str` | local | 3 |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8305a0, 8) |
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
    FUN_00825336["FUN_00825336"]
    FUN_00825550_caller["FUN_00825550"]
    FUN_00825550_caller --> FUN_00825336
    _memset_callee["_memset"]
    FUN_00825336 -->|"call"| _memset_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00825336 -->|"call"| FUN_00826590_callee
    _strncpy_callee["_strncpy"]
    FUN_00825336 -->|"call"| _strncpy_callee
    _strcspn_callee["_strcspn"]
    FUN_00825336 -->|"call"| _strcspn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825550` | `—` | `0x825550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x82d4c0` | `0x825346` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82536b` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x8253d4` | No | No |  |
| `_strcspn` | `—` | `0x8305a0` | `0x8253f1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8255db` | FUN_00825550 | — | UNCONDITIONAL_CALL | Yes | Yes |
