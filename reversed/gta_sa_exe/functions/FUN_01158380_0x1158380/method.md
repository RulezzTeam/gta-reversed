# Function: `FUN_01158380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158380` |
| **Signature** | `undefined FUN_01158380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x1158380\n0x11583b2"]
    BB1["Block 1\n0x11583b4\n0x11583ba"]
    BB2["Block 2\n0x11583bb\n0x11583c0"]
    BB3["Block 3\n0x11583c5\n0x11583cb"]
    BB4["Block 4\n0x11583cd\n0x11583d2"]
    BB5["Block 5\n0x11583e5\n0x11583e5"]
    BB6["Block 6\n0x11583d4\n0x11583e1"]
    BB7["Block 7\n0x11583e6\n0x11583e9"]
    BB8["Block 8\n0x11583eb\n0x11583f1"]
    BB9["Block 9\n0x11583f2\n0x1158407"]
    BB10["Block 10\n0x11584bd\n0x11584c0"]
    BB11["Block 11\n0x11584ca\n0x11584dc"]
    BB12["Block 12\n0x11584c2\n0x11584c9"]
    BB13["Block 13\n0x115840d\n0x1158415"]
    BB14["Block 14\n0x1158417\n0x115841b"]
    BB15["Block 15\n0x115841d\n0x1158421"]
    BB16["Block 16\n0x1158423\n0x1158427"]
    BB17["Block 17\n0x1158429\n0x115842d"]
    BB18["Block 18\n0x115848d\n0x115848d"]
    BB19["Block 19\n0x1158490\n0x11584a3"]
    BB20["Block 20\n0x11584b6\n0x11584bc"]
    BB21["Block 21\n0x11584a5\n0x11584b4"]
    BB22["Block 22\n0x115842f\n0x1158433"]
    BB23["Block 23\n0x1158435\n0x1158448"]
    BB24["Block 24\n0x11584b6\n0x11584bc"]
    BB25["Block 25\n0x115844a\n0x1158459"]
    BB26["Block 26\n0x115845b\n0x115845d"]
    BB27["Block 27\n0x1158460\n0x1158473"]
    BB28["Block 28\n0x1158475\n0x1158484"]
    BB29["Block 29\n0x1158486\n0x115848c"]
    BB30["Block 30\n0x11584b6\n0x11584bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB19
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB27
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158380 | 0x11583b2 | 0 | 2 |
| 1 | 0x11583b4 | 0x11583ba | 1 | 0 |
| 2 | 0x11583bb | 0x11583c0 | 1 | 1 |
| 3 | 0x11583c5 | 0x11583cb | 2 | 2 |
| 4 | 0x11583cd | 0x11583d2 | 1 | 2 |
| 5 | 0x11583e5 | 0x11583e5 | 1 | 1 |
| 6 | 0x11583d4 | 0x11583e1 | 1 | 2 |
| 7 | 0x11583e6 | 0x11583e9 | 3 | 2 |
| 8 | 0x11583eb | 0x11583f1 | 1 | 0 |
| 9 | 0x11583f2 | 0x1158407 | 1 | 2 |
| 10 | 0x11584bd | 0x11584c0 | 1 | 2 |
| 11 | 0x11584ca | 0x11584dc | 1 | 0 |
| 12 | 0x11584c2 | 0x11584c9 | 1 | 0 |
| 13 | 0x115840d | 0x1158415 | 1 | 2 |
| 14 | 0x1158417 | 0x115841b | 1 | 2 |
| 15 | 0x115841d | 0x1158421 | 1 | 2 |
| 16 | 0x1158423 | 0x1158427 | 1 | 2 |
| 17 | 0x1158429 | 0x115842d | 1 | 2 |
| 18 | 0x115848d | 0x115848d | 5 | 1 |
| 19 | 0x1158490 | 0x11584a3 | 2 | 2 |
| 20 | 0x11584b6 | 0x11584bc | 1 | 0 |
| 21 | 0x11584a5 | 0x11584b4 | 1 | 2 |
| 22 | 0x115842f | 0x1158433 | 1 | 1 |
| 23 | 0x1158435 | 0x1158448 | 2 | 2 |
| 24 | 0x11584b6 | 0x11584bc | 1 | 0 |
| 25 | 0x115844a | 0x1158459 | 1 | 2 |
| 26 | 0x115845b | 0x115845d | 1 | 1 |
| 27 | 0x1158460 | 0x1158473 | 2 | 2 |
| 28 | 0x1158475 | 0x1158484 | 1 | 2 |
| 29 | 0x1158486 | 0x115848c | 1 | 0 |
| 30 | 0x11584b6 | 0x11584bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 17 |
| `iVar6` | local | 4 |
| `param_1` | param | 14 |
| `param_2` | param | 13 |
| `pbVar5` | local | 3 |
| `pcVar2` | local | 2 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c4d8, 8) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1157310, 8) |
| call_arg | callee: (ram, 0x1157f00, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1157f00, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158330, 8) |
| call_arg | callee: (ram, 0x155767e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158380["FUN_01158380"]
    FUN_011569c0_caller["FUN_011569c0"]
    FUN_011569c0_caller --> FUN_01158380
    _toupper_callee["_toupper"]
    FUN_01158380 -->|"call"| _toupper_callee
    None_callee[""]
    FUN_01158380 --->|"indirect"| None_callee
    FUN_01157310_callee["FUN_01157310"]
    FUN_01158380 -->|"call"| FUN_01157310_callee
    FUN_01157f00_callee["FUN_01157f00"]
    FUN_01158380 -->|"call"| FUN_01157f00_callee
    None_callee[""]
    FUN_01158380 --->|"indirect"| None_callee
    FUN_01157f00_callee["FUN_01157f00"]
    FUN_01158380 -->|"call"| FUN_01157f00_callee
    None_callee[""]
    FUN_01158380 --->|"indirect"| None_callee
    FUN_01158330_callee["FUN_01158330"]
    FUN_01158380 -->|"call"| FUN_01158330_callee
    None_callee[""]
    FUN_01158380 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011569c0` | `—` | `0x11569c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_toupper` | `—` | `0x115c4d8` | `0x1158389` | No | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x11583a9` | Yes | No |  |
| `FUN_01157310` | `—` | `0x1157310` | `0x11583fd` | No | No |  |
| `FUN_01157f00` | `—` | `0x1157f00` | `0x115843c` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x115844f` | Yes | No |  |
| `FUN_01157f00` | `—` | `0x1157f00` | `0x1158467` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x115847a` | Yes | No |  |
| `FUN_01158330` | `—` | `0x1158330` | `0x1158497` | No | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x11584aa` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11569ec` | FUN_011569c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
