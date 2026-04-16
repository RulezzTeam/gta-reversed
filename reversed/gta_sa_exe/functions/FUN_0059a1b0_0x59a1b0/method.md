# Function: `FUN_0059a1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a1b0` |
| **Signature** | `undefined FUN_0059a1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x59a1b0\n0x59a1f1"]
    BB1["Block 1\n0x59a1fd\n0x59a200"]
    BB2["Block 2\n0x59a20c\n0x59a21b"]
    BB3["Block 3\n0x59a202\n0x59a20a"]
    BB4["Block 4\n0x59a1f3\n0x59a1fb"]
    BB5["Block 5\n0x59a21f\n0x59a222"]
    BB6["Block 6\n0x59a224\n0x59a238"]
    BB7["Block 7\n0x59a23a\n0x59a26a"]
    BB8["Block 8\n0x59a276\n0x59a279"]
    BB9["Block 9\n0x59a285\n0x59a294"]
    BB10["Block 10\n0x59a27b\n0x59a283"]
    BB11["Block 11\n0x59a26c\n0x59a274"]
    BB12["Block 12\n0x59a298\n0x59a29b"]
    BB13["Block 13\n0x59a2a0\n0x59a2b5"]
    BB14["Block 14\n0x59a2b7\n0x59a2e2"]
    BB15["Block 15\n0x59a2ee\n0x59a2f1"]
    BB16["Block 16\n0x59a2fd\n0x59a30c"]
    BB17["Block 17\n0x59a2f3\n0x59a2fb"]
    BB18["Block 18\n0x59a2e4\n0x59a2ec"]
    BB19["Block 19\n0x59a310\n0x59a313"]
    BB20["Block 20\n0x59a315\n0x59a329"]
    BB21["Block 21\n0x59a32b\n0x59a33b"]
    BB22["Block 22\n0x59a341\n0x59a349"]
    BB23["Block 23\n0x59a34b\n0x59a350"]
    BB24["Block 24\n0x59a352\n0x59a358"]
    BB25["Block 25\n0x59a35a\n0x59a361"]
    BB26["Block 26\n0x59a363\n0x59a389"]
    BB27["Block 27\n0x59a38b\n0x59a3aa"]
    BB28["Block 28\n0x59a3b4\n0x59a3b4"]
    BB29["Block 29\n0x59a3ba\n0x59a3c6"]
    BB30["Block 30\n0x59a3c8\n0x59a3d4"]
    BB31["Block 31\n0x59a3d9\n0x59a3e0"]
    BB32["Block 32\n0x59a3e6\n0x59a3f2"]
    BB33["Block 33\n0x59a400\n0x59a408"]
    BB34["Block 34\n0x59a40a\n0x59a40f"]
    BB35["Block 35\n0x59a411\n0x59a417"]
    BB36["Block 36\n0x59a419\n0x59a41c"]
    BB37["Block 37\n0x59a41e\n0x59a444"]
    BB38["Block 38\n0x59a446\n0x59a462"]
    BB39["Block 39\n0x59a46a\n0x59a46b"]
    BB40["Block 40\n0x59a471\n0x59a479"]
    BB41["Block 41\n0x59a47b\n0x59a480"]
    BB42["Block 42\n0x59a482\n0x59a488"]
    BB43["Block 43\n0x59a48a\n0x59a48d"]
    BB44["Block 44\n0x59a48f\n0x59a4b5"]
    BB45["Block 45\n0x59a4b7\n0x59a4d8"]
    BB46["Block 46\n0x59a4e0\n0x59a4e1"]
    BB47["Block 47\n0x59a4e7\n0x59a4ee"]
    BB48["Block 48\n0x59a4f4\n0x59a4fc"]
    BB49["Block 49\n0x59a4fe\n0x59a4fe"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB22
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB33
    BB48 -->|"branch true"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a1b0 | 0x59a1f1 | 0 | 2 |
| 1 | 0x59a1fd | 0x59a200 | 1 | 2 |
| 2 | 0x59a20c | 0x59a21b | 1 | 1 |
| 3 | 0x59a202 | 0x59a20a | 1 | 1 |
| 4 | 0x59a1f3 | 0x59a1fb | 1 | 1 |
| 5 | 0x59a21f | 0x59a222 | 3 | 2 |
| 6 | 0x59a224 | 0x59a238 | 2 | 2 |
| 7 | 0x59a23a | 0x59a26a | 2 | 2 |
| 8 | 0x59a276 | 0x59a279 | 1 | 2 |
| 9 | 0x59a285 | 0x59a294 | 1 | 1 |
| 10 | 0x59a27b | 0x59a283 | 1 | 1 |
| 11 | 0x59a26c | 0x59a274 | 1 | 1 |
| 12 | 0x59a298 | 0x59a29b | 3 | 2 |
| 13 | 0x59a2a0 | 0x59a2b5 | 2 | 2 |
| 14 | 0x59a2b7 | 0x59a2e2 | 2 | 2 |
| 15 | 0x59a2ee | 0x59a2f1 | 1 | 2 |
| 16 | 0x59a2fd | 0x59a30c | 1 | 1 |
| 17 | 0x59a2f3 | 0x59a2fb | 1 | 1 |
| 18 | 0x59a2e4 | 0x59a2ec | 1 | 1 |
| 19 | 0x59a310 | 0x59a313 | 3 | 2 |
| 20 | 0x59a315 | 0x59a329 | 2 | 2 |
| 21 | 0x59a32b | 0x59a33b | 2 | 2 |
| 22 | 0x59a341 | 0x59a349 | 2 | 2 |
| 23 | 0x59a34b | 0x59a350 | 1 | 2 |
| 24 | 0x59a352 | 0x59a358 | 1 | 2 |
| 25 | 0x59a35a | 0x59a361 | 3 | 2 |
| 26 | 0x59a363 | 0x59a389 | 1 | 2 |
| 27 | 0x59a38b | 0x59a3aa | 1 | 1 |
| 28 | 0x59a3b4 | 0x59a3b4 | 3 | 1 |
| 29 | 0x59a3ba | 0x59a3c6 | 2 | 2 |
| 30 | 0x59a3c8 | 0x59a3d4 | 1 | 1 |
| 31 | 0x59a3d9 | 0x59a3e0 | 2 | 2 |
| 32 | 0x59a3e6 | 0x59a3f2 | 2 | 2 |
| 33 | 0x59a400 | 0x59a408 | 2 | 2 |
| 34 | 0x59a40a | 0x59a40f | 1 | 2 |
| 35 | 0x59a411 | 0x59a417 | 1 | 2 |
| 36 | 0x59a419 | 0x59a41c | 3 | 2 |
| 37 | 0x59a41e | 0x59a444 | 1 | 2 |
| 38 | 0x59a446 | 0x59a462 | 1 | 1 |
| 39 | 0x59a46a | 0x59a46b | 3 | 1 |
| 40 | 0x59a471 | 0x59a479 | 2 | 2 |
| 41 | 0x59a47b | 0x59a480 | 1 | 2 |
| 42 | 0x59a482 | 0x59a488 | 1 | 2 |
| 43 | 0x59a48a | 0x59a48d | 3 | 2 |
| 44 | 0x59a48f | 0x59a4b5 | 1 | 2 |
| 45 | 0x59a4b7 | 0x59a4d8 | 1 | 1 |
| 46 | 0x59a4e0 | 0x59a4e1 | 3 | 1 |
| 47 | 0x59a4e7 | 0x59a4ee | 2 | 2 |
| 48 | 0x59a4f4 | 0x59a4fc | 2 | 2 |
| 49 | 0x59a4fe | 0x59a4fe | 1 | 1 |
| 50 | 0x59a500 | 0x59a50c | 2 | 2 |
| 51 | 0x59a50e | 0x59a51a | 1 | 1 |
| 52 | 0x59a51f | 0x59a533 | 2 | 2 |
| 53 | 0x59a535 | 0x59a53d | 2 | 2 |
| 54 | 0x59a540 | 0x59a566 | 2 | 2 |
| 55 | 0x59a568 | 0x59a584 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iStack_10` | local | 18 |
| `iVar2` | local | 8 |
| `iVar5` | local | 24 |
| `iVar6` | local | 5 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x599dc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x599dc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x599dc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x5918e0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x5918e0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a1b0["FUN_0059a1b0"]
    FUN_0059a790_caller["FUN_0059a790"]
    FUN_0059a790_caller --> FUN_0059a1b0
    _rand_callee["_rand"]
    FUN_0059a1b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a1b0 -->|"call"| FUN_00821b40_callee
    FUN_00599dc0_callee["FUN_00599dc0"]
    FUN_0059a1b0 -->|"call"| FUN_00599dc0_callee
    _rand_callee["_rand"]
    FUN_0059a1b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a1b0 -->|"call"| FUN_00821b40_callee
    FUN_00599dc0_callee["FUN_00599dc0"]
    FUN_0059a1b0 -->|"call"| FUN_00599dc0_callee
    _rand_callee["_rand"]
    FUN_0059a1b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a1b0 -->|"call"| FUN_00821b40_callee
    FUN_00599dc0_callee["FUN_00599dc0"]
    FUN_0059a1b0 -->|"call"| FUN_00599dc0_callee
    _rand_callee["_rand"]
    FUN_0059a1b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a1b0 -->|"call"| FUN_00821b40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_0059a1b0 -->|"call"| FUN_00591e40_callee
    FUN_005918e0_callee["FUN_005918e0"]
    FUN_0059a1b0 -->|"call"| FUN_005918e0_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a1b0 -->|"call"| FUN_00591700_callee
    _rand_callee["_rand"]
    FUN_0059a1b0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0059a1b0 -->|"call"| FUN_00821b40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_0059a1b0 -->|"call"| FUN_00591e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a790` | `—` | `0x59a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x59a1cb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a1e9` | No | No |  |
| `FUN_00599dc0` | `—` | `0x599dc0` | `0x59a22f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a244` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a262` | No | No |  |
| `FUN_00599dc0` | `—` | `0x599dc0` | `0x59a2ac` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a2bc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a2da` | No | No |  |
| `FUN_00599dc0` | `—` | `0x599dc0` | `0x59a320` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a363` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a381` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a3a5` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x59a3bf` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a3d4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a41e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a43c` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a45b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a48f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59a4ad` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a4d1` | No | No |  |
| `FUN_005918e0` | `—` | `0x5918e0` | `0x59a505` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a51a` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a52b` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a54d` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a55e` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59a578` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a825` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
