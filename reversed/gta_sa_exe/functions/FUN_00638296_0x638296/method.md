# Function: `FUN_00638296`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638296` |
| **Signature** | `undefined FUN_00638296(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x638296\n0x6382b5"]
    BB1["Block 1\n0x6382b7\n0x6382be"]
    BB2["Block 2\n0x6382c0\n0x6382d4"]
    BB3["Block 3\n0x6382d7\n0x6382dd"]
    BB4["Block 4\n0x6384f7\n0x6384fd"]
    BB5["Block 5\n0x6384ff\n0x638505"]
    BB6["Block 6\n0x638507\n0x638562"]
    BB7["Block 7\n0x63854f\n0x638562"]
    BB8["Block 8\n0x63850b\n0x63852c"]
    BB9["Block 9\n0x63852e\n0x638562"]
    BB10["Block 10\n0x6382e3\n0x6382e3"]
    BB11["Block 11\n0x638485\n0x63848a"]
    BB12["Block 12\n0x6384a1\n0x6384a4"]
    BB13["Block 13\n0x6384bc\n0x6384bc"]
    BB14["Block 14\n0x6384a6\n0x6384ba"]
    BB15["Block 15\n0x63848c\n0x63849f"]
    BB16["Block 16\n0x6384c0\n0x6384d8"]
    BB17["Block 17\n0x6384da\n0x638562"]
    BB18["Block 18\n0x6382e9\n0x6382ef"]
    BB19["Block 19\n0x6383f8\n0x638400"]
    BB20["Block 20\n0x638402\n0x63840b"]
    BB21["Block 21\n0x63840d\n0x638415"]
    BB22["Block 22\n0x638417\n0x63842f"]
    BB23["Block 23\n0x638435\n0x638562"]
    BB24["Block 24\n0x638446\n0x638460"]
    BB25["Block 25\n0x638466\n0x638562"]
    BB26["Block 26\n0x6382f5\n0x6382fb"]
    BB27["Block 27\n0x63834d\n0x63835e"]
    BB28["Block 28\n0x638360\n0x638362"]
    BB29["Block 29\n0x638364\n0x638367"]
    BB30["Block 30\n0x6383a4\n0x6383ae"]
    BB31["Block 31\n0x638369\n0x63837d"]
    BB32["Block 32\n0x638386\n0x63838d"]
    BB33["Block 33\n0x63837f\n0x638384"]
    BB34["Block 34\n0x638392\n0x6383a2"]
    BB35["Block 35\n0x6383b4\n0x6383cc"]
    BB36["Block 36\n0x6383d2\n0x638562"]
    BB37["Block 37\n0x6382fd\n0x638300"]
    BB38["Block 38\n0x63854f\n0x638562"]
    BB39["Block 39\n0x638306\n0x638327"]
    BB40["Block 40\n0x63832d\n0x638562"]
    BB41["Block 41\n0x63854b\n0x638562"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB41
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638296 | 0x6382b5 | 0 | 2 |
| 1 | 0x6382b7 | 0x6382be | 1 | 2 |
| 2 | 0x6382c0 | 0x6382d4 | 1 | 0 |
| 3 | 0x6382d7 | 0x6382dd | 2 | 2 |
| 4 | 0x6384f7 | 0x6384fd | 1 | 2 |
| 5 | 0x6384ff | 0x638505 | 1 | 2 |
| 6 | 0x638507 | 0x638562 | 1 | 0 |
| 7 | 0x63854f | 0x638562 | 1 | 0 |
| 8 | 0x63850b | 0x63852c | 1 | 2 |
| 9 | 0x63852e | 0x638562 | 1 | 0 |
| 10 | 0x6382e3 | 0x6382e3 | 1 | 2 |
| 11 | 0x638485 | 0x63848a | 1 | 2 |
| 12 | 0x6384a1 | 0x6384a4 | 1 | 2 |
| 13 | 0x6384bc | 0x6384bc | 1 | 1 |
| 14 | 0x6384a6 | 0x6384ba | 1 | 1 |
| 15 | 0x63848c | 0x63849f | 1 | 1 |
| 16 | 0x6384c0 | 0x6384d8 | 3 | 2 |
| 17 | 0x6384da | 0x638562 | 1 | 0 |
| 18 | 0x6382e9 | 0x6382ef | 1 | 2 |
| 19 | 0x6383f8 | 0x638400 | 1 | 2 |
| 20 | 0x638402 | 0x63840b | 1 | 2 |
| 21 | 0x63840d | 0x638415 | 2 | 2 |
| 22 | 0x638417 | 0x63842f | 2 | 2 |
| 23 | 0x638435 | 0x638562 | 1 | 0 |
| 24 | 0x638446 | 0x638460 | 1 | 2 |
| 25 | 0x638466 | 0x638562 | 1 | 0 |
| 26 | 0x6382f5 | 0x6382fb | 1 | 2 |
| 27 | 0x63834d | 0x63835e | 1 | 2 |
| 28 | 0x638360 | 0x638362 | 1 | 2 |
| 29 | 0x638364 | 0x638367 | 1 | 2 |
| 30 | 0x6383a4 | 0x6383ae | 2 | 1 |
| 31 | 0x638369 | 0x63837d | 2 | 2 |
| 32 | 0x638386 | 0x63838d | 1 | 1 |
| 33 | 0x63837f | 0x638384 | 1 | 1 |
| 34 | 0x638392 | 0x6383a2 | 2 | 1 |
| 35 | 0x6383b4 | 0x6383cc | 2 | 2 |
| 36 | 0x6383d2 | 0x638562 | 1 | 0 |
| 37 | 0x6382fd | 0x638300 | 1 | 2 |
| 38 | 0x63854f | 0x638562 | 1 | 0 |
| 39 | 0x638306 | 0x638327 | 1 | 2 |
| 40 | 0x63832d | 0x638562 | 1 | 0 |
| 41 | 0x63854b | 0x638562 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 12 |
| `iVar4` | local | 12 |
| `iVar6` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppvVar1` | local | 3 |
| `puStack_8` | local | 28 |
| `pvStack_c` | local | 29 |
| `uStack_4` | local | 34 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a900, 8) |
| call_arg | callee: (ram, 0x62eb80, 8) |
| call_arg | callee: (ram, 0x62eb80, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x62eb80, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61abe0, 8) |
| call_arg | callee: (ram, 0x632190, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a900, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a900, 8) |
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
    FUN_00638296["FUN_00638296"]
    FUN_00409b02_caller["FUN_00409b02"]
    FUN_00409b02_caller --> FUN_00638296
    None_callee[""]
    FUN_00638296 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638296 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_00638296 -->|"call"| FUN_0061a900_callee
    FUN_0062eb80_callee["FUN_0062eb80"]
    FUN_00638296 -->|"call"| FUN_0062eb80_callee
    FUN_0062eb80_callee["FUN_0062eb80"]
    FUN_00638296 -->|"call"| FUN_0062eb80_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00638296 -->|"call"| FUN_00407180_callee
    FUN_0062eb80_callee["FUN_0062eb80"]
    FUN_00638296 -->|"call"| FUN_0062eb80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638296 -->|"call"| FUN_0061a5a0_callee
    FUN_0061abe0_callee["FUN_0061abe0"]
    FUN_00638296 -->|"call"| FUN_0061abe0_callee
    thunk_FUN_00402274_callee["thunk_FUN_00402274"]
    FUN_00638296 -->|"call"| thunk_FUN_00402274_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638296 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00638296 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638296 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00638296 -->|"call"| FUN_00407180_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00638296 -->|"call"| thunk_FUN_01562630_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00638296 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00638296 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b02` | `—` | `0x409b02` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6382b9` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638311` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x638343` | No | No |  |
| `FUN_0062eb80` | `—` | `0x62eb80` | `0x63836e` | No | No |  |
| `FUN_0062eb80` | `—` | `0x62eb80` | `0x638388` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x638398` | No | No |  |
| `FUN_0062eb80` | `—` | `0x62eb80` | `0x6383a7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6383b6` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x6383ee` | No | No |  |
| `thunk_FUN_00402274` | `—` | `0x632190` | `0x638404` | No | Yes | FUN_00402274 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638419` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x63843c` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638448` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x638470` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x63847b` | No | Yes | FUN_01562630 |
| `FUN_00407180` | `—` | `0x407180` | `0x63848f` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6384aa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6384c2` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x6384f0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638516` | No | No |  |
| `FUN_0061a900` | `—` | `0x61a900` | `0x638544` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b08` | FUN_00409b02 | — | UNCONDITIONAL_CALL | Yes | Yes |
