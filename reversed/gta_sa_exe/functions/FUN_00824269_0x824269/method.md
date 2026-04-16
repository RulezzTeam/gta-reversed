# Function: `FUN_00824269`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824269` |
| **Signature** | `undefined FUN_00824269(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x824269\n0x82427c"]
    BB1["Block 1\n0x82428c\n0x824291"]
    BB2["Block 2\n0x824293\n0x824294"]
    BB3["Block 3\n0x82429f\n0x8242a6"]
    BB4["Block 4\n0x8243da\n0x8243df"]
    BB5["Block 5\n0x8243e1\n0x8243e3"]
    BB6["Block 6\n0x8243e5\n0x8243e7"]
    BB7["Block 7\n0x8243e8\n0x8243f1"]
    BB8["Block 8\n0x8243f7\n0x8243f9"]
    BB9["Block 9\n0x824410\n0x824415"]
    BB10["Block 10\n0x8243fb\n0x824401"]
    BB11["Block 11\n0x824410\n0x824415"]
    BB12["Block 12\n0x824403\n0x82440c"]
    BB13["Block 13\n0x8242ac\n0x8242b2"]
    BB14["Block 14\n0x8242b8\n0x8242cf"]
    BB15["Block 15\n0x8242d5\n0x8242db"]
    BB16["Block 16\n0x8242dd\n0x8242ea"]
    BB17["Block 17\n0x8242f1\n0x8242fd"]
    BB18["Block 18\n0x8242ff\n0x824308"]
    BB19["Block 19\n0x82430a\n0x82430a"]
    BB20["Block 20\n0x82430c\n0x824326"]
    BB21["Block 21\n0x8242ec\n0x8242ef"]
    BB22["Block 22\n0x824329\n0x82432c"]
    BB23["Block 23\n0x82432e\n0x824330"]
    BB24["Block 24\n0x824332\n0x824335"]
    BB25["Block 25\n0x824338\n0x824354"]
    BB26["Block 26\n0x824356\n0x82435f"]
    BB27["Block 27\n0x824361\n0x824361"]
    BB28["Block 28\n0x824363\n0x824376"]
    BB29["Block 29\n0x824379\n0x824385"]
    BB30["Block 30\n0x824387\n0x824389"]
    BB31["Block 31\n0x82438b\n0x82438d"]
    BB32["Block 32\n0x82438e\n0x8243a6"]
    BB33["Block 33\n0x8243a9\n0x8243ae"]
    BB34["Block 34\n0x824410\n0x824415"]
    BB35["Block 35\n0x8243b0\n0x8243b6"]
    BB36["Block 36\n0x824410\n0x824415"]
    BB37["Block 37\n0x8243b8\n0x8243c1"]
    BB38["Block 38\n0x82440e\n0x82440e"]
    BB39["Block 39\n0x82427e\n0x824287"]
    BB40["Block 40\n0x824410\n0x824415"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB39
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB40
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB40
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB4
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB13
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824269 | 0x82427c | 0 | 2 |
| 1 | 0x82428c | 0x824291 | 1 | 2 |
| 2 | 0x824293 | 0x824294 | 1 | 0 |
| 3 | 0x82429f | 0x8242a6 | 1 | 2 |
| 4 | 0x8243da | 0x8243df | 2 | 2 |
| 5 | 0x8243e1 | 0x8243e3 | 1 | 2 |
| 6 | 0x8243e5 | 0x8243e7 | 1 | 1 |
| 7 | 0x8243e8 | 0x8243f1 | 2 | 1 |
| 8 | 0x8243f7 | 0x8243f9 | 2 | 2 |
| 9 | 0x824410 | 0x824415 | 1 | 0 |
| 10 | 0x8243fb | 0x824401 | 1 | 2 |
| 11 | 0x824410 | 0x824415 | 1 | 0 |
| 12 | 0x824403 | 0x82440c | 1 | 2 |
| 13 | 0x8242ac | 0x8242b2 | 2 | 2 |
| 14 | 0x8242b8 | 0x8242cf | 1 | 2 |
| 15 | 0x8242d5 | 0x8242db | 1 | 2 |
| 16 | 0x8242dd | 0x8242ea | 1 | 2 |
| 17 | 0x8242f1 | 0x8242fd | 1 | 2 |
| 18 | 0x8242ff | 0x824308 | 1 | 2 |
| 19 | 0x82430a | 0x82430a | 1 | 1 |
| 20 | 0x82430c | 0x824326 | 2 | 1 |
| 21 | 0x8242ec | 0x8242ef | 1 | 1 |
| 22 | 0x824329 | 0x82432c | 4 | 2 |
| 23 | 0x82432e | 0x824330 | 1 | 2 |
| 24 | 0x824332 | 0x824335 | 1 | 1 |
| 25 | 0x824338 | 0x824354 | 2 | 2 |
| 26 | 0x824356 | 0x82435f | 1 | 2 |
| 27 | 0x824361 | 0x824361 | 1 | 1 |
| 28 | 0x824363 | 0x824376 | 2 | 1 |
| 29 | 0x824379 | 0x824385 | 4 | 2 |
| 30 | 0x824387 | 0x824389 | 1 | 2 |
| 31 | 0x82438b | 0x82438d | 1 | 1 |
| 32 | 0x82438e | 0x8243a6 | 2 | 1 |
| 33 | 0x8243a9 | 0x8243ae | 3 | 2 |
| 34 | 0x824410 | 0x824415 | 1 | 0 |
| 35 | 0x8243b0 | 0x8243b6 | 1 | 2 |
| 36 | 0x824410 | 0x824415 | 1 | 0 |
| 37 | 0x8243b8 | 0x8243c1 | 1 | 2 |
| 38 | 0x82440e | 0x82440e | 2 | 1 |
| 39 | 0x82427e | 0x824287 | 1 | 1 |
| 40 | 0x824410 | 0x824415 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 4 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 14 |
| `pvStack_20` | local | 8 |
| `pvVar1` | local | 3 |
| `pvVar4` | local | 3 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x82ca9e, 8) |
| call_arg | callee: (ram, 0x82d1c2, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x82c5c9, 8) |
| call_arg | callee: (ram, 0x8581f8, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x82c5c9, 8) |
| call_arg | callee: (ram, 0x8243d1, 8) |
| call_arg | callee: (ram, 0x8581f4, 8) |
| call_arg | callee: (ram, 0x826a57, 8) |
| call_arg | callee: (ram, 0x8581f4, 8) |
| call_arg | callee: (ram, 0x826a57, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00824269["FUN_00824269"]
    FUN_0072f440_caller["FUN_0072f440"]
    FUN_0072f440_caller --> FUN_00824269
    FUN_00834fc2_caller["FUN_00834fc2"]
    FUN_00834fc2_caller --> FUN_00824269
    __onexit_lk_caller["__onexit_lk"]
    __onexit_lk_caller --> FUN_00824269
    _malloc_callee["_malloc"]
    FUN_00824269 -->|"call"| _malloc_callee
    _free_callee["_free"]
    FUN_00824269 -->|"call"| _free_callee
    __lock_callee["__lock"]
    FUN_00824269 -->|"call"| __lock_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    FUN_00824269 -->|"call"| ___sbh_find_block_callee
    ___sbh_resize_block_callee["___sbh_resize_block"]
    FUN_00824269 -->|"call"| ___sbh_resize_block_callee
    ___sbh_alloc_block_callee["___sbh_alloc_block"]
    FUN_00824269 -->|"call"| ___sbh_alloc_block_callee
    _memcpy_callee["_memcpy"]
    FUN_00824269 -->|"call"| _memcpy_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    FUN_00824269 -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    FUN_00824269 -->|"call"| ___sbh_free_block_callee
    None_callee[""]
    FUN_00824269 -->|"call"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00824269 -->|"call"| _memcpy_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    FUN_00824269 -->|"call"| ___sbh_free_block_callee
    FUN_008243d1_callee["FUN_008243d1"]
    FUN_00824269 -->|"call"| FUN_008243d1_callee
    None_callee[""]
    FUN_00824269 -->|"call"| None_callee
    __callnewh_callee["__callnewh"]
    FUN_00824269 -->|"call"| __callnewh_callee
    None_callee[""]
    FUN_00824269 -->|"call"| None_callee
    __callnewh_callee["__callnewh"]
    FUN_00824269 -->|"call"| __callnewh_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072f440` | `—` | `0x72f440` |
| `FUN_00834fc2` | `—` | `0x834fc2` |
| `__onexit_lk` | `—` | `0x821c3e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x824281` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x824294` | No | No |  |
| `__lock` | `—` | `0x82adbe` | `0x8242ba` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x8242c4` | No | No |  |
| `___sbh_resize_block` | `—` | `0x82ca9e` | `0x8242e0` | No | No |  |
| `___sbh_alloc_block` | `—` | `0x82d1c2` | `0x8242f2` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x824311` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x824317` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824321` | No | No |  |
| `0x8581f8` | `—` | `0x8581f8` | `0x824349` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x824368` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824371` | No | No |  |
| `FUN_008243d1` | `—` | `0x8243d1` | `0x82437d` | No | No |  |
| `0x8581f4` | `—` | `0x8581f4` | `0x8243a0` | No | No |  |
| `__callnewh` | `—` | `0x826a57` | `0x8243b9` | No | No |  |
| `0x8581f4` | `—` | `0x8581f4` | `0x8243f1` | No | No |  |
| `__callnewh` | `—` | `0x826a57` | `0x824404` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821c72` | __onexit_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821c87` | __onexit_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f44a` | FUN_0072f440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8350de` | FUN_00834fc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8020ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
