# Function: `FUN_00795017`

| Property | Value |
| -------- | ----- |
| **Address** | `0x795017` |
| **Signature** | `undefined FUN_00795017(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x795017\n0x795030"]
    BB1["Block 1\n0x795036\n0x79503b"]
    BB2["Block 2\n0x7950d8\n0x7950e9"]
    BB3["Block 3\n0x7950eb\n0x7950eb"]
    BB4["Block 4\n0x795041\n0x795050"]
    BB5["Block 5\n0x795052\n0x795061"]
    BB6["Block 6\n0x79509f\n0x7950a5"]
    BB7["Block 7\n0x7950a8\n0x7950ae"]
    BB8["Block 8\n0x7950b0\n0x7950b2"]
    BB9["Block 9\n0x7950b4\n0x7950bc"]
    BB10["Block 10\n0x7950ca\n0x7950cc"]
    BB11["Block 11\n0x7950be\n0x7950c4"]
    BB12["Block 12\n0x7950c6\n0x7950c8"]
    BB13["Block 13\n0x7950cf\n0x7950d1"]
    BB14["Block 14\n0x7951d5\n0x7951e1"]
    BB15["Block 15\n0x795063\n0x795069"]
    BB16["Block 16\n0x79506f\n0x79507a"]
    BB17["Block 17\n0x7951d5\n0x7951e1"]
    BB18["Block 18\n0x795080\n0x795088"]
    BB19["Block 19\n0x79508a\n0x79508c"]
    BB20["Block 20\n0x7951d5\n0x7951e1"]
    BB21["Block 21\n0x795092\n0x79509d"]
    BB22["Block 22\n0x7950f2\n0x7950fd"]
    BB23["Block 23\n0x795103\n0x795109"]
    BB24["Block 24\n0x79510c\n0x795116"]
    BB25["Block 25\n0x795118\n0x79511f"]
    BB26["Block 26\n0x795121\n0x795124"]
    BB27["Block 27\n0x795125\n0x795129"]
    BB28["Block 28\n0x79512b\n0x795132"]
    BB29["Block 29\n0x795138\n0x79513d"]
    BB30["Block 30\n0x7951c3\n0x7951c5"]
    BB31["Block 31\n0x7951d5\n0x7951e1"]
    BB32["Block 32\n0x795143\n0x79514e"]
    BB33["Block 33\n0x795158\n0x795158"]
    BB34["Block 34\n0x795150\n0x795156"]
    BB35["Block 35\n0x79515c\n0x795160"]
    BB36["Block 36\n0x795162\n0x795172"]
    BB37["Block 37\n0x7951d5\n0x7951e1"]
    BB38["Block 38\n0x795174\n0x795180"]
    BB39["Block 39\n0x795183\n0x795187"]
    BB40["Block 40\n0x795189\n0x795196"]
    BB41["Block 41\n0x7951d5\n0x7951e1"]
    BB42["Block 42\n0x795198\n0x7951a7"]
    BB43["Block 43\n0x7951d5\n0x7951e1"]
    BB44["Block 44\n0x7951a9\n0x7951b5"]
    BB45["Block 45\n0x7951b8\n0x7951c1"]
    BB46["Block 46\n0x7951c7\n0x7951c9"]
    BB47["Block 47\n0x7951cf\n0x7951d3"]
    BB48["Block 48\n0x7951dd\n0x7951e1"]
    BB49["Block 49\n0x7951d5\n0x7951e1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB49
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB49
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB49
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB47
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB49
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB49
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB49
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB24
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x795017 | 0x795030 | 0 | 2 |
| 1 | 0x795036 | 0x79503b | 1 | 2 |
| 2 | 0x7950d8 | 0x7950e9 | 2 | 2 |
| 3 | 0x7950eb | 0x7950eb | 1 | 1 |
| 4 | 0x795041 | 0x795050 | 1 | 2 |
| 5 | 0x795052 | 0x795061 | 1 | 2 |
| 6 | 0x79509f | 0x7950a5 | 2 | 1 |
| 7 | 0x7950a8 | 0x7950ae | 2 | 2 |
| 8 | 0x7950b0 | 0x7950b2 | 1 | 2 |
| 9 | 0x7950b4 | 0x7950bc | 1 | 2 |
| 10 | 0x7950ca | 0x7950cc | 2 | 1 |
| 11 | 0x7950be | 0x7950c4 | 1 | 2 |
| 12 | 0x7950c6 | 0x7950c8 | 2 | 1 |
| 13 | 0x7950cf | 0x7950d1 | 2 | 2 |
| 14 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 15 | 0x795063 | 0x795069 | 1 | 2 |
| 16 | 0x79506f | 0x79507a | 1 | 2 |
| 17 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 18 | 0x795080 | 0x795088 | 1 | 2 |
| 19 | 0x79508a | 0x79508c | 1 | 2 |
| 20 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 21 | 0x795092 | 0x79509d | 2 | 1 |
| 22 | 0x7950f2 | 0x7950fd | 5 | 2 |
| 23 | 0x795103 | 0x795109 | 1 | 1 |
| 24 | 0x79510c | 0x795116 | 2 | 2 |
| 25 | 0x795118 | 0x79511f | 1 | 2 |
| 26 | 0x795121 | 0x795124 | 1 | 1 |
| 27 | 0x795125 | 0x795129 | 3 | 2 |
| 28 | 0x79512b | 0x795132 | 1 | 2 |
| 29 | 0x795138 | 0x79513d | 2 | 2 |
| 30 | 0x7951c3 | 0x7951c5 | 1 | 2 |
| 31 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 32 | 0x795143 | 0x79514e | 1 | 2 |
| 33 | 0x795158 | 0x795158 | 1 | 1 |
| 34 | 0x795150 | 0x795156 | 1 | 1 |
| 35 | 0x79515c | 0x795160 | 2 | 2 |
| 36 | 0x795162 | 0x795172 | 1 | 2 |
| 37 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 38 | 0x795174 | 0x795180 | 1 | 1 |
| 39 | 0x795183 | 0x795187 | 2 | 2 |
| 40 | 0x795189 | 0x795196 | 1 | 2 |
| 41 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 42 | 0x795198 | 0x7951a7 | 1 | 2 |
| 43 | 0x7951d5 | 0x7951e1 | 1 | 0 |
| 44 | 0x7951a9 | 0x7951b5 | 1 | 1 |
| 45 | 0x7951b8 | 0x7951c1 | 2 | 1 |
| 46 | 0x7951c7 | 0x7951c9 | 3 | 2 |
| 47 | 0x7951cf | 0x7951d3 | 2 | 2 |
| 48 | 0x7951dd | 0x7951e1 | 1 | 0 |
| 49 | 0x7951d5 | 0x7951e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar9` | local | 6 |
| `iStack_8` | local | 19 |
| `iVar4` | local | 10 |
| `iVar6` | local | 2 |
| `iVar7` | local | 4 |
| `param_1` | param | 6 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar5` | local | 3 |
| `pbVar8` | local | 3 |
| `piVar1` | local | 1 |
| `uStack_14` | local | 3 |
| `uStack_20` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x793cee, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x793cee, 8) |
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
    FUN_00795017["FUN_00795017"]
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00795017
    FUN_00766088_callee["FUN_00766088"]
    FUN_00795017 -->|"call"| FUN_00766088_callee
    FUN_00766088_callee["FUN_00766088"]
    FUN_00795017 -->|"call"| FUN_00766088_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00795017 -->|"call"| FUN_00793eb2_callee
    FUN_00793cee_callee["FUN_00793cee"]
    FUN_00795017 -->|"call"| FUN_00793cee_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00795017 -->|"call"| FUN_0079270f_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_00795017 -->|"call"| FUN_00793eb2_callee
    FUN_00793cee_callee["FUN_00793cee"]
    FUN_00795017 -->|"call"| FUN_00793cee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079665b` | `—` | `0x79665b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x795049` | No | No |  |
| `FUN_00766088` | `—` | `0x766088` | `0x79505a` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x79516b` | No | No |  |
| `FUN_00793cee` | `—` | `0x793cee` | `0x79517b` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79518f` | No | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x7951a0` | No | No |  |
| `FUN_00793cee` | `—` | `0x793cee` | `0x7951b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79670b` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
