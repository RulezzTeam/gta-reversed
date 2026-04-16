# Function: `FUN_00559230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559230` |
| **Signature** | `undefined FUN_00559230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x559230\n0x559240"]
    BB1["Block 1\n0x559509\n0x55950e"]
    BB2["Block 2\n0x559246\n0x559254"]
    BB3["Block 3\n0x5594b0\n0x5594bc"]
    BB4["Block 4\n0x5594be\n0x5594c3"]
    BB5["Block 5\n0x55925a\n0x55925c"]
    BB6["Block 6\n0x559262\n0x559268"]
    BB7["Block 7\n0x559314\n0x55934a"]
    BB8["Block 8\n0x55926e\n0x55926f"]
    BB9["Block 9\n0x5592c7\n0x55930f"]
    BB10["Block 10\n0x559271\n0x559274"]
    BB11["Block 11\n0x55927a\n0x5592c2"]
    BB12["Block 12\n0x55934f\n0x559354"]
    BB13["Block 13\n0x55935a\n0x559366"]
    BB14["Block 14\n0x559481\n0x5594ae"]
    BB15["Block 15\n0x55942a\n0x55943d"]
    BB16["Block 16\n0x559418\n0x559425"]
    BB17["Block 17\n0x559442\n0x55947f"]
    BB18["Block 18\n0x5593c5\n0x5593d2"]
    BB19["Block 19\n0x5593d4\n0x5593e9"]
    BB20["Block 20\n0x5593ee\n0x559401"]
    BB21["Block 21\n0x5593ab\n0x5593c0"]
    BB22["Block 22\n0x559406\n0x559413"]
    BB23["Block 23\n0x559399\n0x5593a6"]
    BB24["Block 24\n0x559387\n0x559394"]
    BB25["Block 25\n0x5594ca\n0x5594ca"]
    BB26["Block 26\n0x55936d\n0x559382"]
    BB27["Block 27\n0x5594d7\n0x55950e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB27
    BB13 -->|"switch case"| BB26
    BB13 -->|"switch case"| BB24
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB21
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB27
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559230 | 0x559240 | 0 | 2 |
| 1 | 0x559509 | 0x55950e | 1 | 0 |
| 2 | 0x559246 | 0x559254 | 1 | 2 |
| 3 | 0x5594b0 | 0x5594bc | 1 | 2 |
| 4 | 0x5594be | 0x5594c3 | 1 | 1 |
| 5 | 0x55925a | 0x55925c | 1 | 2 |
| 6 | 0x559262 | 0x559268 | 1 | 2 |
| 7 | 0x559314 | 0x55934a | 1 | 1 |
| 8 | 0x55926e | 0x55926f | 1 | 2 |
| 9 | 0x5592c7 | 0x55930f | 1 | 1 |
| 10 | 0x559271 | 0x559274 | 1 | 2 |
| 11 | 0x55927a | 0x5592c2 | 1 | 1 |
| 12 | 0x55934f | 0x559354 | 1 | 2 |
| 13 | 0x55935a | 0x559366 | 1 | 11 |
| 14 | 0x559481 | 0x5594ae | 1 | 1 |
| 15 | 0x55942a | 0x55943d | 1 | 1 |
| 16 | 0x559418 | 0x559425 | 1 | 1 |
| 17 | 0x559442 | 0x55947f | 1 | 1 |
| 18 | 0x5593c5 | 0x5593d2 | 1 | 2 |
| 19 | 0x5593d4 | 0x5593e9 | 1 | 1 |
| 20 | 0x5593ee | 0x559401 | 1 | 1 |
| 21 | 0x5593ab | 0x5593c0 | 1 | 1 |
| 22 | 0x559406 | 0x559413 | 1 | 1 |
| 23 | 0x559399 | 0x5593a6 | 1 | 1 |
| 24 | 0x559387 | 0x559394 | 1 | 1 |
| 25 | 0x5594ca | 0x5594ca | 8 | 0 |
| 26 | 0x55936d | 0x559382 | 1 | 1 |
| 27 | 0x5594d7 | 0x55950e | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `dVar6` | local | 13 |
| `fVar1` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar4` | local | 4 |
| `uVar3` | local | 10 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_2 | float * |
| parameter | param_1 | int |
| parameter | param_4 | float * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x56d220, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f7e0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x401711, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x718660, 8) |
| call_arg | callee: (ram, 0x719240, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00559230["FUN_00559230"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00559230
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559230 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_00559230 -->|"call"| FUN_0069f7e0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559230 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_00559230 -->|"call"| FUN_0069f7e0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559230 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_00559230 -->|"call"| FUN_0069f7e0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_0056d220_callee["FUN_0056d220"]
    FUN_00559230 -->|"call"| FUN_0056d220_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559230 -->|"call"| FUN_006a0050_callee
    FUN_0069f7e0_callee["FUN_0069f7e0"]
    FUN_00559230 -->|"call"| FUN_0069f7e0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00559230 -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00559230 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x559297` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x55929d` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5592ba` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5592e4` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x5592ea` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x559307` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x559328` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x55932e` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x559342` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x55937a` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5593b8` | No | No |  |
| `FUN_0056d220` | `—` | `0x56d220` | `0x5593cb` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5593f9` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x559454` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x55945a` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x559477` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x55948f` | No | No |  |
| `FUN_0069f7e0` | `—` | `0x69f7e0` | `0x559495` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5594a6` | No | No |  |
| `FUN_00401711` | `—` | `0x401711` | `0x5594ca` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5594dd` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x5594e8` | No | No |  |
| `FUN_00719240` | `—` | `0x719240` | `0x5594f2` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x559501` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55a9dd` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ad9b` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55adf5` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aeb9` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
