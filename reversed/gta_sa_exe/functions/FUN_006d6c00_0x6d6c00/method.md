# Function: `FUN_006d6c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6c00` |
| **Signature** | `undefined FUN_006d6c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6c00\n0x6d6c4a"]
    BB1["Block 1\n0x6d6c55\n0x6d6c72"]
    BB2["Block 2\n0x6d6c4c\n0x6d6c53"]
    BB3["Block 3\n0x6d6c74\n0x6d6c74"]
    BB4["Block 4\n0x6d6c7b\n0x6d6c95"]
    BB5["Block 5\n0x6d6c97\n0x6d6cb5"]
    BB6["Block 6\n0x6d6cb7\n0x6d6cbf"]
    BB7["Block 7\n0x6d6cc1\n0x6d6cc3"]
    BB8["Block 8\n0x6d6cc5\n0x6d6cdd"]
    BB9["Block 9\n0x6d6ce1\n0x6d6d0f"]
    BB10["Block 10\n0x6d6d15\n0x6d6d30"]
    BB11["Block 11\n0x6d6d32\n0x6d6d43"]
    BB12["Block 12\n0x6d6d4f\n0x6d6d55"]
    BB13["Block 13\n0x6d6d59\n0x6d6da7"]
    BB14["Block 14\n0x6d6daf\n0x6d6db7"]
    BB15["Block 15\n0x6d6e17\n0x6d6e26"]
    BB16["Block 16\n0x6d6e2c\n0x6d6e41"]
    BB17["Block 17\n0x6d6e47\n0x6d6e5a"]
    BB18["Block 18\n0x6d6e5c\n0x6d6e67"]
    BB19["Block 19\n0x6d6e88\n0x6d6e8f"]
    BB20["Block 20\n0x6d6e99\n0x6d6eb6"]
    BB21["Block 21\n0x6d6ec0\n0x6d6ec6"]
    BB22["Block 22\n0x6d6ec8\n0x6d6ec8"]
    BB23["Block 23\n0x6d6eb8\n0x6d6ebe"]
    BB24["Block 24\n0x6d6e91\n0x6d6e97"]
    BB25["Block 25\n0x6d6e69\n0x6d6e86"]
    BB26["Block 26\n0x6d6ece\n0x6d6ed7"]
    BB27["Block 27\n0x6d6f12\n0x6d6f25"]
    BB28["Block 28\n0x6d6f27\n0x6d6f2e"]
    BB29["Block 29\n0x6d6ed9\n0x6d6ee8"]
    BB30["Block 30\n0x6d6efd\n0x6d6f0a"]
    BB31["Block 31\n0x6d6eea\n0x6d6ef5"]
    BB32["Block 32\n0x6d6f30\n0x6d6f30"]
    BB33["Block 33\n0x6d6db9\n0x6d6dce"]
    BB34["Block 34\n0x6d6dea\n0x6d6e03"]
    BB35["Block 35\n0x6d6e09\n0x6d6e12"]
    BB36["Block 36\n0x6d6dd0\n0x6d6dd9"]
    BB37["Block 37\n0x6d6ddf\n0x6d6de5"]
    BB38["Block 38\n0x6d6f32\n0x6d6f58"]
    BB39["Block 39\n0x6d6f5e\n0x6d6f62"]
    BB40["Block 40\n0x6d6f64\n0x6d6f79"]
    BB41["Block 41\n0x6d6f7b\n0x6d6f81"]
    BB42["Block 42\n0x6d6f83\n0x6d6f85"]
    BB43["Block 43\n0x6d6f87\n0x6d6f89"]
    BB44["Block 44\n0x6d6f8b\n0x6d6f8d"]
    BB45["Block 45\n0x6d6f8f\n0x6d6fa2"]
    BB46["Block 46\n0x6d6fa4\n0x6d6fab"]
    BB47["Block 47\n0x6d6faf\n0x6d6faf"]
    BB48["Block 48\n0x6d6fb6\n0x6d6fc9"]
    BB49["Block 49\n0x6d6fd5\n0x6d6fd9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6c00 | 0x6d6c4a | 0 | 2 |
| 1 | 0x6d6c55 | 0x6d6c72 | 1 | 2 |
| 2 | 0x6d6c4c | 0x6d6c53 | 1 | 1 |
| 3 | 0x6d6c74 | 0x6d6c74 | 2 | 1 |
| 4 | 0x6d6c7b | 0x6d6c95 | 2 | 2 |
| 5 | 0x6d6c97 | 0x6d6cb5 | 1 | 2 |
| 6 | 0x6d6cb7 | 0x6d6cbf | 1 | 2 |
| 7 | 0x6d6cc1 | 0x6d6cc3 | 1 | 2 |
| 8 | 0x6d6cc5 | 0x6d6cdd | 2 | 1 |
| 9 | 0x6d6ce1 | 0x6d6d0f | 4 | 2 |
| 10 | 0x6d6d15 | 0x6d6d30 | 1 | 2 |
| 11 | 0x6d6d32 | 0x6d6d43 | 1 | 2 |
| 12 | 0x6d6d4f | 0x6d6d55 | 1 | 1 |
| 13 | 0x6d6d59 | 0x6d6da7 | 2 | 1 |
| 14 | 0x6d6daf | 0x6d6db7 | 3 | 2 |
| 15 | 0x6d6e17 | 0x6d6e26 | 1 | 2 |
| 16 | 0x6d6e2c | 0x6d6e41 | 1 | 2 |
| 17 | 0x6d6e47 | 0x6d6e5a | 1 | 2 |
| 18 | 0x6d6e5c | 0x6d6e67 | 1 | 2 |
| 19 | 0x6d6e88 | 0x6d6e8f | 1 | 2 |
| 20 | 0x6d6e99 | 0x6d6eb6 | 1 | 2 |
| 21 | 0x6d6ec0 | 0x6d6ec6 | 1 | 2 |
| 22 | 0x6d6ec8 | 0x6d6ec8 | 1 | 1 |
| 23 | 0x6d6eb8 | 0x6d6ebe | 1 | 1 |
| 24 | 0x6d6e91 | 0x6d6e97 | 1 | 1 |
| 25 | 0x6d6e69 | 0x6d6e86 | 1 | 1 |
| 26 | 0x6d6ece | 0x6d6ed7 | 7 | 2 |
| 27 | 0x6d6f12 | 0x6d6f25 | 1 | 2 |
| 28 | 0x6d6f27 | 0x6d6f2e | 1 | 1 |
| 29 | 0x6d6ed9 | 0x6d6ee8 | 1 | 2 |
| 30 | 0x6d6efd | 0x6d6f0a | 1 | 2 |
| 31 | 0x6d6eea | 0x6d6ef5 | 1 | 2 |
| 32 | 0x6d6f30 | 0x6d6f30 | 3 | 1 |
| 33 | 0x6d6db9 | 0x6d6dce | 1 | 2 |
| 34 | 0x6d6dea | 0x6d6e03 | 1 | 2 |
| 35 | 0x6d6e09 | 0x6d6e12 | 1 | 1 |
| 36 | 0x6d6dd0 | 0x6d6dd9 | 1 | 2 |
| 37 | 0x6d6ddf | 0x6d6de5 | 1 | 1 |
| 38 | 0x6d6f32 | 0x6d6f58 | 9 | 2 |
| 39 | 0x6d6f5e | 0x6d6f62 | 1 | 2 |
| 40 | 0x6d6f64 | 0x6d6f79 | 1 | 2 |
| 41 | 0x6d6f7b | 0x6d6f81 | 1 | 2 |
| 42 | 0x6d6f83 | 0x6d6f85 | 1 | 2 |
| 43 | 0x6d6f87 | 0x6d6f89 | 2 | 1 |
| 44 | 0x6d6f8b | 0x6d6f8d | 3 | 2 |
| 45 | 0x6d6f8f | 0x6d6fa2 | 1 | 2 |
| 46 | 0x6d6fa4 | 0x6d6fab | 1 | 1 |
| 47 | 0x6d6faf | 0x6d6faf | 2 | 1 |
| 48 | 0x6d6fb6 | 0x6d6fc9 | 3 | 2 |
| 49 | 0x6d6fd5 | 0x6d6fd9 | 1 | 2 |
| 50 | 0x6d6fdb | 0x6d6fe3 | 1 | 2 |
| 51 | 0x6d6fe5 | 0x6d6fe7 | 1 | 2 |
| 52 | 0x6d6fe9 | 0x6d6ffd | 2 | 1 |
| 53 | 0x6d6fcb | 0x6d6fd3 | 1 | 1 |
| 54 | 0x6d6fff | 0x6d7018 | 4 | 1 |
| 55 | 0x6d701a | 0x6d7029 | 2 | 2 |
| 56 | 0x6d702b | 0x6d7036 | 1 | 2 |
| 57 | 0x6d739f | 0x6d73a8 | 1 | 0 |
| 58 | 0x6d703c | 0x6d70c5 | 2 | 2 |
| 59 | 0x6d70c7 | 0x6d70ce | 1 | 2 |
| 60 | 0x6d70d8 | 0x6d70df | 1 | 2 |
| 61 | 0x6d70e1 | 0x6d70e7 | 1 | 1 |
| 62 | 0x6d70d0 | 0x6d70d6 | 1 | 1 |
| 63 | 0x6d70ed | 0x6d713d | 2 | 1 |
| 64 | 0x6d7141 | 0x6d7198 | 3 | 2 |
| 65 | 0x6d719a | 0x6d71b8 | 1 | 1 |
| 66 | 0x6d71bf | 0x6d71ce | 2 | 2 |
| 67 | 0x6d71da | 0x6d7218 | 1 | 1 |
| 68 | 0x6d71d0 | 0x6d71d8 | 1 | 1 |
| 69 | 0x6d721c | 0x6d721e | 2 | 2 |
| 70 | 0x6d722e | 0x6d7240 | 1 | 2 |
| 71 | 0x6d7242 | 0x6d724a | 1 | 1 |
| 72 | 0x6d724c | 0x6d7289 | 1 | 1 |
| 73 | 0x6d7220 | 0x6d722c | 1 | 1 |
| 74 | 0x6d7291 | 0x6d739c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar6` | local | 1 |
| `fStack_10` | local | 7 |
| `fStack_14` | local | 7 |
| `fStack_18` | local | 8 |
| `fStack_1c` | local | 8 |
| `fStack_20` | local | 7 |
| `fStack_24` | local | 7 |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_4` | local | 13 |
| `fStack_48` | local | 20 |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 9 |
| `fVar1` | local | 9 |
| `fVar2` | local | 14 |
| `fVar3` | local | 8 |
| `fVar4` | local | 4 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 6 |
| `param_9` | param | 1 |
| `pfVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_12 | short |
| parameter | param_11 | int * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | float |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | float * |
| parameter | param_9 | char |
| parameter | param_8 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x2c, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x2c, 4) |
| global_write | addr: (stack, 0x2c, 4) |
| global_write | addr: (stack, 0x2c, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d6c00["FUN_006d6c00"]
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_006d6c00
    _rand_callee["_rand"]
    FUN_006d6c00 -->|"call"| _rand_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006d6c00 -->|"call"| FUN_0059c730_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006d6c00 -->|"call"| FUN_005429f0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d6c00 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6d6d76` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6d72b1` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d735b` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d7390` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a567b` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a56e9` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5b49` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5bb7` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
