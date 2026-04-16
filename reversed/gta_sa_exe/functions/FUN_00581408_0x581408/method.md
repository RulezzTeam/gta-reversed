# Function: `FUN_00581408`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581408` |
| **Signature** | `undefined FUN_00581408(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x581408\n0x581415"]
    BB1["Block 1\n0x58141b\n0x5814c2"]
    BB2["Block 2\n0x5814d0\n0x58152d"]
    BB3["Block 3\n0x58152f\n0x581537"]
    BB4["Block 4\n0x581550\n0x581566"]
    BB5["Block 5\n0x581568\n0x58157d"]
    BB6["Block 6\n0x58160a\n0x581654"]
    BB7["Block 7\n0x581583\n0x581590"]
    BB8["Block 8\n0x5815cc\n0x581608"]
    BB9["Block 9\n0x581592\n0x5815c7"]
    BB10["Block 10\n0x581658\n0x581660"]
    BB11["Block 11\n0x581667\n0x581680"]
    BB12["Block 12\n0x581686\n0x581686"]
    BB13["Block 13\n0x58168a\n0x5816c5"]
    BB14["Block 14\n0x5816cb\n0x5816d5"]
    BB15["Block 15\n0x581231\n0x58123f"]
    BB16["Block 16\n0x581250\n0x581264"]
    BB17["Block 17\n0x58126a\n0x581272"]
    BB18["Block 18\n0x581360\n0x58136e"]
    BB19["Block 19\n0x58139b\n0x5813aa"]
    BB20["Block 20\n0x5813d1\n0x5813f0"]
    BB21["Block 21\n0x5813ac\n0x5813cf"]
    BB22["Block 22\n0x581370\n0x581399"]
    BB23["Block 23\n0x581278\n0x581281"]
    BB24["Block 24\n0x581283\n0x58128c"]
    BB25["Block 25\n0x5812c1\n0x5812cf"]
    BB26["Block 26\n0x5812ff\n0x58130e"]
    BB27["Block 27\n0x581338\n0x58135b"]
    BB28["Block 28\n0x581310\n0x581333"]
    BB29["Block 29\n0x5812d1\n0x5812fa"]
    BB30["Block 30\n0x58128e\n0x5812bc"]
    BB31["Block 31\n0x5813f4\n0x581403"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581408 | 0x581415 | 0 | 2 |
| 1 | 0x58141b | 0x5814c2 | 1 | 2 |
| 2 | 0x5814d0 | 0x58152d | 2 | 2 |
| 3 | 0x58152f | 0x581537 | 2 | 2 |
| 4 | 0x581550 | 0x581566 | 2 | 2 |
| 5 | 0x581568 | 0x58157d | 2 | 2 |
| 6 | 0x58160a | 0x581654 | 1 | 1 |
| 7 | 0x581583 | 0x581590 | 1 | 2 |
| 8 | 0x5815cc | 0x581608 | 1 | 1 |
| 9 | 0x581592 | 0x5815c7 | 1 | 1 |
| 10 | 0x581658 | 0x581660 | 3 | 1 |
| 11 | 0x581667 | 0x581680 | 3 | 2 |
| 12 | 0x581686 | 0x581686 | 1 | 1 |
| 13 | 0x58168a | 0x5816c5 | 2 | 2 |
| 14 | 0x5816cb | 0x5816d5 | 1 | 0 |
| 15 | 0x581231 | 0x58123f | 1 | 2 |
| 16 | 0x581250 | 0x581264 | 2 | 2 |
| 17 | 0x58126a | 0x581272 | 1 | 2 |
| 18 | 0x581360 | 0x58136e | 1 | 2 |
| 19 | 0x58139b | 0x5813aa | 1 | 2 |
| 20 | 0x5813d1 | 0x5813f0 | 1 | 1 |
| 21 | 0x5813ac | 0x5813cf | 1 | 1 |
| 22 | 0x581370 | 0x581399 | 1 | 1 |
| 23 | 0x581278 | 0x581281 | 1 | 2 |
| 24 | 0x581283 | 0x58128c | 1 | 2 |
| 25 | 0x5812c1 | 0x5812cf | 2 | 2 |
| 26 | 0x5812ff | 0x58130e | 1 | 2 |
| 27 | 0x581338 | 0x58135b | 1 | 1 |
| 28 | 0x581310 | 0x581333 | 1 | 1 |
| 29 | 0x5812d1 | 0x5812fa | 1 | 1 |
| 30 | 0x58128e | 0x5812bc | 1 | 1 |
| 31 | 0x5813f4 | 0x581403 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 9 |
| `cVar5` | local | 8 |
| `fVar1` | local | 4 |
| `fVar7` | local | 2 |
| `fVar8` | local | 4 |
| `iVar6` | local | 8 |
| `in_EAX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_0000001c` | local | 3 |
| `in_stack_00000020` | local | 6 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 9 |
| `in_stack_0000002c` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x407e3b, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x71a0e0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x71a0e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00581408["FUN_00581408"]
    FUN_00407e3b_caller["FUN_00407e3b"]
    FUN_00407e3b_caller --> FUN_00581408
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00581408 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00581408 -->|"call"| FUN_00719430_callee
    FUN_00407e3b_callee["FUN_00407e3b"]
    FUN_00581408 -->|"call"| FUN_00407e3b_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00581408 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00581408 -->|"call"| FUN_0069de90_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00581408 -->|"call"| FUN_00719610_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_00581408 -->|"call"| FUN_0069e160_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00581408 -->|"call"| FUN_00719380_callee
    thunk_FUN_004016b9_callee["thunk_FUN_004016b9"]
    FUN_00581408 -->|"call"| thunk_FUN_004016b9_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00581408 -->|"call"| FUN_00719380_callee
    thunk_FUN_004016b9_callee["thunk_FUN_004016b9"]
    FUN_00581408 -->|"call"| thunk_FUN_004016b9_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00581408 -->|"call"| FUN_00821b40_callee
    FUN_0071a700_callee["FUN_0071a700"]
    FUN_00581408 -->|"call"| FUN_0071a700_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00581408 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e3b` | `—` | `0x407e3b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5813f4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5813fc` | No | No |  |
| `FUN_00407e3b` | `—` | `0x407e3b` | `0x581403` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58143e` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x581444` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58145a` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x581464` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x581499` | No | No |  |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x5814a7` | No | Yes | FUN_004016b9 |
| `FUN_00719380` | `—` | `0x719380` | `0x581504` | No | No |  |
| `thunk_FUN_004016b9` | `—` | `0x71a0e0` | `0x581512` | No | Yes | FUN_004016b9 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58155d` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58165b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5816a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e42` | FUN_00407e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
