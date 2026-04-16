# Function: `FUN_00792897`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792897` |
| **Signature** | `undefined FUN_00792897(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x792897\n0x7928a2"]
    BB1["Block 1\n0x7928a4\n0x7928a6"]
    BB2["Block 2\n0x79290f\n0x792942"]
    BB3["Block 3\n0x7928a8\n0x7928ae"]
    BB4["Block 4\n0x7928b0\n0x7928b2"]
    BB5["Block 5\n0x79293d\n0x792942"]
    BB6["Block 6\n0x7928b8\n0x7928bb"]
    BB7["Block 7\n0x7928bd\n0x7928cc"]
    BB8["Block 8\n0x79293d\n0x792942"]
    BB9["Block 9\n0x7928ce\n0x7928d4"]
    BB10["Block 10\n0x7928d6\n0x7928d8"]
    BB11["Block 11\n0x7928da\n0x7928dd"]
    BB12["Block 12\n0x7928df\n0x7928e2"]
    BB13["Block 13\n0x792907\n0x79290d"]
    BB14["Block 14\n0x7928e4\n0x7928e6"]
    BB15["Block 15\n0x7928f7\n0x7928fd"]
    BB16["Block 16\n0x7928ff\n0x792905"]
    BB17["Block 17\n0x7928e8\n0x7928e9"]
    BB18["Block 18\n0x792918\n0x79291e"]
    BB19["Block 19\n0x792920\n0x792926"]
    BB20["Block 20\n0x792928\n0x79292e"]
    BB21["Block 21\n0x792930\n0x792936"]
    BB22["Block 22\n0x792938\n0x792942"]
    BB23["Block 23\n0x79293d\n0x792942"]
    BB24["Block 24\n0x79293d\n0x792942"]
    BB25["Block 25\n0x79293d\n0x792942"]
    BB26["Block 26\n0x79293d\n0x792942"]
    BB27["Block 27\n0x7928eb\n0x7928ed"]
    BB28["Block 28\n0x7928ef\n0x7928f5"]
    BB29["Block 29\n0x79293d\n0x792942"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB29
    BB9 -->|"fallthrough"| BB1
    BB10 -->|"branch false"| BB29
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB1
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB1
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792897 | 0x7928a2 | 0 | 1 |
| 1 | 0x7928a4 | 0x7928a6 | 5 | 2 |
| 2 | 0x79290f | 0x792942 | 1 | 0 |
| 3 | 0x7928a8 | 0x7928ae | 1 | 2 |
| 4 | 0x7928b0 | 0x7928b2 | 1 | 2 |
| 5 | 0x79293d | 0x792942 | 1 | 0 |
| 6 | 0x7928b8 | 0x7928bb | 1 | 2 |
| 7 | 0x7928bd | 0x7928cc | 1 | 2 |
| 8 | 0x79293d | 0x792942 | 1 | 0 |
| 9 | 0x7928ce | 0x7928d4 | 1 | 1 |
| 10 | 0x7928d6 | 0x7928d8 | 2 | 2 |
| 11 | 0x7928da | 0x7928dd | 1 | 2 |
| 12 | 0x7928df | 0x7928e2 | 1 | 2 |
| 13 | 0x792907 | 0x79290d | 1 | 1 |
| 14 | 0x7928e4 | 0x7928e6 | 1 | 2 |
| 15 | 0x7928f7 | 0x7928fd | 1 | 2 |
| 16 | 0x7928ff | 0x792905 | 1 | 1 |
| 17 | 0x7928e8 | 0x7928e9 | 1 | 2 |
| 18 | 0x792918 | 0x79291e | 1 | 2 |
| 19 | 0x792920 | 0x792926 | 1 | 2 |
| 20 | 0x792928 | 0x79292e | 1 | 2 |
| 21 | 0x792930 | 0x792936 | 1 | 2 |
| 22 | 0x792938 | 0x792942 | 1 | 0 |
| 23 | 0x79293d | 0x792942 | 1 | 0 |
| 24 | 0x79293d | 0x792942 | 1 | 0 |
| 25 | 0x79293d | 0x792942 | 1 | 0 |
| 26 | 0x79293d | 0x792942 | 1 | 0 |
| 27 | 0x7928eb | 0x7928ed | 1 | 2 |
| 28 | 0x7928ef | 0x7928f5 | 1 | 1 |
| 29 | 0x79293d | 0x792942 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 6 |
| `param_2` | param | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x792897, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00792897["FUN_00792897"]
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_00792897
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00792897
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00792897
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00792897
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_00792897
    FUN_00792897_caller["FUN_00792897"]
    FUN_00792897_caller --> FUN_00792897
    FUN_00793be1_caller["FUN_00793be1"]
    FUN_00793be1_caller --> FUN_00792897
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_00792897
    FUN_00792897_callee["FUN_00792897"]
    FUN_00792897 -->|"call"| FUN_00792897_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_00792897` | `—` | `0x792897` |
| `FUN_00793be1` | `—` | `0x793be1` |
| `FUN_00793cee` | `—` | `0x793cee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00792897` | `—` | `0x792897` | `0x7928c5` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7968c2` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7928c5` | FUN_00792897 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793ca4` | FUN_00793be1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d1d` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7941c6` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7973da` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79749d` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799826` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79986b` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798c1d` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
