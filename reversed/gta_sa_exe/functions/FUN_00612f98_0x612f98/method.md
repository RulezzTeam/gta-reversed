# Function: `FUN_00612f98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612f98` |
| **Signature** | `undefined FUN_00612f98(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x612f98\n0x612fa2"]
    BB1["Block 1\n0x612fa4\n0x612fab"]
    BB2["Block 2\n0x612fad\n0x612fad"]
    BB3["Block 3\n0x612fb5\n0x612fbb"]
    BB4["Block 4\n0x612fbd\n0x612fbd"]
    BB5["Block 5\n0x612fc5\n0x612fd7"]
    BB6["Block 6\n0x612fe5\n0x612fea"]
    BB7["Block 7\n0x612ff0\n0x612ff4"]
    BB8["Block 8\n0x612ffa\n0x613005"]
    BB9["Block 9\n0x61300b\n0x61301a"]
    BB10["Block 10\n0x613020\n0x613024"]
    BB11["Block 11\n0x61302a\n0x613035"]
    BB12["Block 12\n0x613037\n0x61303e"]
    BB13["Block 13\n0x613044\n0x61304a"]
    BB14["Block 14\n0x61304c\n0x613057"]
    BB15["Block 15\n0x61305d\n0x613063"]
    BB16["Block 16\n0x613065\n0x613070"]
    BB17["Block 17\n0x613076\n0x61307c"]
    BB18["Block 18\n0x61307e\n0x613089"]
    BB19["Block 19\n0x61308f\n0x613091"]
    BB20["Block 20\n0x613093\n0x61309d"]
    BB21["Block 21\n0x6130a3\n0x6130a9"]
    BB22["Block 22\n0x6130ab\n0x6130b8"]
    BB23["Block 23\n0x6130ba\n0x6130bd"]
    BB24["Block 24\n0x6130bf\n0x6130cf"]
    BB25["Block 25\n0x6130d1\n0x6130d8"]
    BB26["Block 26\n0x6130da\n0x6130e7"]
    BB27["Block 27\n0x6130e9\n0x6130ec"]
    BB28["Block 28\n0x6130ee\n0x6130f1"]
    BB29["Block 29\n0x6130f3\n0x613109"]
    BB30["Block 30\n0x61310b\n0x61311c"]
    BB31["Block 31\n0x61311e\n0x613129"]
    BB32["Block 32\n0x613164\n0x61316d"]
    BB33["Block 33\n0x61312b\n0x613134"]
    BB34["Block 34\n0x61313a\n0x613149"]
    BB35["Block 35\n0x61314f\n0x613155"]
    BB36["Block 36\n0x613157\n0x613163"]
    BB37["Block 37\n0x61316e\n0x613178"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB35
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB33
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB7
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB6
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612f98 | 0x612fa2 | 0 | 2 |
| 1 | 0x612fa4 | 0x612fab | 1 | 2 |
| 2 | 0x612fad | 0x612fad | 1 | 1 |
| 3 | 0x612fb5 | 0x612fbb | 3 | 2 |
| 4 | 0x612fbd | 0x612fbd | 1 | 1 |
| 5 | 0x612fc5 | 0x612fd7 | 2 | 2 |
| 6 | 0x612fe5 | 0x612fea | 2 | 1 |
| 7 | 0x612ff0 | 0x612ff4 | 2 | 2 |
| 8 | 0x612ffa | 0x613005 | 1 | 2 |
| 9 | 0x61300b | 0x61301a | 1 | 2 |
| 10 | 0x613020 | 0x613024 | 1 | 2 |
| 11 | 0x61302a | 0x613035 | 1 | 2 |
| 12 | 0x613037 | 0x61303e | 1 | 2 |
| 13 | 0x613044 | 0x61304a | 2 | 2 |
| 14 | 0x61304c | 0x613057 | 1 | 2 |
| 15 | 0x61305d | 0x613063 | 2 | 2 |
| 16 | 0x613065 | 0x613070 | 1 | 2 |
| 17 | 0x613076 | 0x61307c | 2 | 2 |
| 18 | 0x61307e | 0x613089 | 1 | 2 |
| 19 | 0x61308f | 0x613091 | 2 | 2 |
| 20 | 0x613093 | 0x61309d | 1 | 2 |
| 21 | 0x6130a3 | 0x6130a9 | 2 | 2 |
| 22 | 0x6130ab | 0x6130b8 | 1 | 2 |
| 23 | 0x6130ba | 0x6130bd | 1 | 2 |
| 24 | 0x6130bf | 0x6130cf | 2 | 2 |
| 25 | 0x6130d1 | 0x6130d8 | 2 | 2 |
| 26 | 0x6130da | 0x6130e7 | 1 | 2 |
| 27 | 0x6130e9 | 0x6130ec | 1 | 2 |
| 28 | 0x6130ee | 0x6130f1 | 3 | 2 |
| 29 | 0x6130f3 | 0x613109 | 1 | 2 |
| 30 | 0x61310b | 0x61311c | 2 | 2 |
| 31 | 0x61311e | 0x613129 | 1 | 2 |
| 32 | 0x613164 | 0x61316d | 2 | 0 |
| 33 | 0x61312b | 0x613134 | 14 | 2 |
| 34 | 0x61313a | 0x613149 | 1 | 2 |
| 35 | 0x61314f | 0x613155 | 2 | 2 |
| 36 | 0x613157 | 0x613163 | 1 | 0 |
| 37 | 0x61316e | 0x613178 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar1` | local | 1 |
| `iVar4` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 11 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | char |
| parameter | param_11 | undefined4 |
| parameter | param_6 | int |
| parameter | param_7 | int |
| parameter | param_8 | char |
| parameter | param_9 | char |
| parameter | param_3 | char |
| parameter | param_4 | char |
| parameter | param_5 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610720, 8) |
| call_arg | callee: (ram, 0x6110e0, 8) |
| call_arg | callee: (ram, 0x610f50, 8) |
| call_arg | callee: (ram, 0x611760, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00612f98["FUN_00612f98"]
    FUN_00407e99_caller["FUN_00407e99"]
    FUN_00407e99_caller --> FUN_00612f98
    FUN_00610720_callee["FUN_00610720"]
    FUN_00612f98 -->|"call"| FUN_00610720_callee
    FUN_006110e0_callee["FUN_006110e0"]
    FUN_00612f98 -->|"call"| FUN_006110e0_callee
    FUN_00610f50_callee["FUN_00610f50"]
    FUN_00612f98 -->|"call"| FUN_00610f50_callee
    FUN_00611760_callee["FUN_00611760"]
    FUN_00612f98 -->|"call"| FUN_00611760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e99` | `—` | `0x407e99` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00610720` | `—` | `0x610720` | `0x61302b` | No | No |  |
| `FUN_006110e0` | `—` | `0x6110e0` | `0x6130c5` | No | No |  |
| `FUN_00610f50` | `—` | `0x610f50` | `0x6130ff` | No | No |  |
| `FUN_00611760` | `—` | `0x611760` | `0x61311f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407eaa` | FUN_00407e99 | — | UNCONDITIONAL_CALL | Yes | Yes |
