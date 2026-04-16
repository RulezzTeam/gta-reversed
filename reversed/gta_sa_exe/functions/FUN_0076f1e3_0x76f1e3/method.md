# Function: `FUN_0076f1e3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f1e3` |
| **Signature** | `undefined FUN_0076f1e3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x76f1e3\n0x76f1f2"]
    BB1["Block 1\n0x76f1f4\n0x76f376"]
    BB2["Block 2\n0x76f1fb\n0x76f201"]
    BB3["Block 3\n0x76f207\n0x76f20b"]
    BB4["Block 4\n0x76f363\n0x76f366"]
    BB5["Block 5\n0x76f211\n0x76f216"]
    BB6["Block 6\n0x76f218\n0x76f22e"]
    BB7["Block 7\n0x76f231\n0x76f239"]
    BB8["Block 8\n0x76f358\n0x76f361"]
    BB9["Block 9\n0x76f23f\n0x76f240"]
    BB10["Block 10\n0x76f34d\n0x76f356"]
    BB11["Block 11\n0x76f246\n0x76f249"]
    BB12["Block 12\n0x76f342\n0x76f34b"]
    BB13["Block 13\n0x76f24f\n0x76f252"]
    BB14["Block 14\n0x76f337\n0x76f340"]
    BB15["Block 15\n0x76f258\n0x76f25b"]
    BB16["Block 16\n0x76f32c\n0x76f335"]
    BB17["Block 17\n0x76f261\n0x76f263"]
    BB18["Block 18\n0x76f321\n0x76f32a"]
    BB19["Block 19\n0x76f269\n0x76f26b"]
    BB20["Block 20\n0x76f316\n0x76f31f"]
    BB21["Block 21\n0x76f271\n0x76f274"]
    BB22["Block 22\n0x76f276\n0x76f279"]
    BB23["Block 23\n0x76f2ab\n0x76f2ae"]
    BB24["Block 24\n0x76f2b0\n0x76f2b6"]
    BB25["Block 25\n0x76f2b8\n0x76f2c4"]
    BB26["Block 26\n0x76f310\n0x76f314"]
    BB27["Block 27\n0x76f369\n0x76f36c"]
    BB28["Block 28\n0x76f2c6\n0x76f2ca"]
    BB29["Block 29\n0x76f2fe\n0x76f301"]
    BB30["Block 30\n0x76f2cc\n0x76f2d8"]
    BB31["Block 31\n0x76f2da\n0x76f2e1"]
    BB32["Block 32\n0x76f2ec\n0x76f2f1"]
    BB33["Block 33\n0x76f2f9\n0x76f2f9"]
    BB34["Block 34\n0x76f2f3\n0x76f2f7"]
    BB35["Block 35\n0x76f2e3\n0x76f2ea"]
    BB36["Block 36\n0x76f2fd\n0x76f2fd"]
    BB37["Block 37\n0x76f303\n0x76f30b"]
    BB38["Block 38\n0x76f27b\n0x76f283"]
    BB39["Block 39\n0x76f285\n0x76f285"]
    BB40["Block 40\n0x76f287\n0x76f289"]
    BB41["Block 41\n0x76f29d\n0x76f29f"]
    BB42["Block 42\n0x76f28b\n0x76f28f"]
    BB43["Block 43\n0x76f291\n0x76f293"]
    BB44["Block 44\n0x76f295\n0x76f29c"]
    BB45["Block 45\n0x76f2a1\n0x76f2a6"]
    BB46["Block 46\n0x76f36e\n0x76f376"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB46
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB46
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB46
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB46
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB46
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB46
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB46
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB29
    BB37 -->|"fallthrough"| BB46
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB41
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f1e3 | 0x76f1f2 | 0 | 2 |
| 1 | 0x76f1f4 | 0x76f376 | 1 | 0 |
| 2 | 0x76f1fb | 0x76f201 | 1 | 2 |
| 3 | 0x76f207 | 0x76f20b | 1 | 2 |
| 4 | 0x76f363 | 0x76f366 | 2 | 1 |
| 5 | 0x76f211 | 0x76f216 | 1 | 2 |
| 6 | 0x76f218 | 0x76f22e | 1 | 1 |
| 7 | 0x76f231 | 0x76f239 | 2 | 2 |
| 8 | 0x76f358 | 0x76f361 | 1 | 1 |
| 9 | 0x76f23f | 0x76f240 | 1 | 2 |
| 10 | 0x76f34d | 0x76f356 | 1 | 1 |
| 11 | 0x76f246 | 0x76f249 | 1 | 2 |
| 12 | 0x76f342 | 0x76f34b | 1 | 1 |
| 13 | 0x76f24f | 0x76f252 | 1 | 2 |
| 14 | 0x76f337 | 0x76f340 | 1 | 1 |
| 15 | 0x76f258 | 0x76f25b | 1 | 2 |
| 16 | 0x76f32c | 0x76f335 | 1 | 1 |
| 17 | 0x76f261 | 0x76f263 | 1 | 2 |
| 18 | 0x76f321 | 0x76f32a | 1 | 1 |
| 19 | 0x76f269 | 0x76f26b | 1 | 2 |
| 20 | 0x76f316 | 0x76f31f | 1 | 1 |
| 21 | 0x76f271 | 0x76f274 | 1 | 2 |
| 22 | 0x76f276 | 0x76f279 | 1 | 2 |
| 23 | 0x76f2ab | 0x76f2ae | 2 | 2 |
| 24 | 0x76f2b0 | 0x76f2b6 | 1 | 2 |
| 25 | 0x76f2b8 | 0x76f2c4 | 1 | 2 |
| 26 | 0x76f310 | 0x76f314 | 3 | 1 |
| 27 | 0x76f369 | 0x76f36c | 2 | 1 |
| 28 | 0x76f2c6 | 0x76f2ca | 1 | 1 |
| 29 | 0x76f2fe | 0x76f301 | 2 | 2 |
| 30 | 0x76f2cc | 0x76f2d8 | 1 | 2 |
| 31 | 0x76f2da | 0x76f2e1 | 1 | 2 |
| 32 | 0x76f2ec | 0x76f2f1 | 1 | 2 |
| 33 | 0x76f2f9 | 0x76f2f9 | 1 | 1 |
| 34 | 0x76f2f3 | 0x76f2f7 | 1 | 1 |
| 35 | 0x76f2e3 | 0x76f2ea | 1 | 1 |
| 36 | 0x76f2fd | 0x76f2fd | 3 | 1 |
| 37 | 0x76f303 | 0x76f30b | 2 | 1 |
| 38 | 0x76f27b | 0x76f283 | 1 | 2 |
| 39 | 0x76f285 | 0x76f285 | 1 | 1 |
| 40 | 0x76f287 | 0x76f289 | 2 | 1 |
| 41 | 0x76f29d | 0x76f29f | 2 | 2 |
| 42 | 0x76f28b | 0x76f28f | 1 | 2 |
| 43 | 0x76f291 | 0x76f293 | 1 | 2 |
| 44 | 0x76f295 | 0x76f29c | 1 | 1 |
| 45 | 0x76f2a1 | 0x76f2a6 | 3 | 1 |
| 46 | 0x76f36e | 0x76f376 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar4` | local | 9 |
| `pcVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x8227c3, 8) |
| call_arg | callee: (ram, 0x8227c3, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f1e3["FUN_0076f1e3"]
    FUN_0076f47c_caller["FUN_0076f47c"]
    FUN_0076f47c_caller --> FUN_0076f1e3
    FUN_0076f4bb_caller["FUN_0076f4bb"]
    FUN_0076f4bb_caller --> FUN_0076f1e3
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076f1e3 -->|"call"| FUN_0076eb84_callee
    _isxdigit_callee["_isxdigit"]
    FUN_0076f1e3 -->|"call"| _isxdigit_callee
    _isxdigit_callee["_isxdigit"]
    FUN_0076f1e3 -->|"call"| _isxdigit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f47c` | `—` | `0x76f47c` |
| `FUN_0076f4bb` | `—` | `0x76f4bb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76f229` | No | No |  |
| `_isxdigit` | `—` | `0x8227c3` | `0x76f2bc` | No | No |  |
| `_isxdigit` | `—` | `0x8227c3` | `0x76f2d0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76f497` | FUN_0076f47c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f577` | FUN_0076f4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
