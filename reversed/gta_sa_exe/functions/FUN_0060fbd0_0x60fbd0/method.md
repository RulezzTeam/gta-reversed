# Function: `FUN_0060fbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60fbd0` |
| **Signature** | `undefined FUN_0060fbd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x60fbd0\n0x60fbda"]
    BB1["Block 1\n0x60fbdc\n0x60fbe1"]
    BB2["Block 2\n0x60fbe2\n0x60fbe9"]
    BB3["Block 3\n0x60fbeb\n0x60fc11"]
    BB4["Block 4\n0x60fc13\n0x60fc2d"]
    BB5["Block 5\n0x60fc2e\n0x60fc8f"]
    BB6["Block 6\n0x60fc91\n0x60fc91"]
    BB7["Block 7\n0x60fc99\n0x60fca0"]
    BB8["Block 8\n0x60fca2\n0x60fca8"]
    BB9["Block 9\n0x60fcaa\n0x60fcaa"]
    BB10["Block 10\n0x60fcb2\n0x60fcc9"]
    BB11["Block 11\n0x60fccb\n0x60fccb"]
    BB12["Block 12\n0x60fcd3\n0x60fcda"]
    BB13["Block 13\n0x60fcdc\n0x60fce2"]
    BB14["Block 14\n0x60fce4\n0x60fce4"]
    BB15["Block 15\n0x60fcec\n0x60fcf3"]
    BB16["Block 16\n0x60fcf5\n0x60fcfa"]
    BB17["Block 17\n0x60fcfc\n0x60fcfc"]
    BB18["Block 18\n0x60fd04\n0x60fd2e"]
    BB19["Block 19\n0x60fd30\n0x60fd47"]
    BB20["Block 20\n0x60fd4b\n0x60fd5a"]
    BB21["Block 21\n0x60fd5c\n0x60fd73"]
    BB22["Block 22\n0x60fd77\n0x60fd86"]
    BB23["Block 23\n0x60fd88\n0x60fd9f"]
    BB24["Block 24\n0x60fda3\n0x60fdb2"]
    BB25["Block 25\n0x60fdb4\n0x60fdcb"]
    BB26["Block 26\n0x60fdcf\n0x60fdd6"]
    BB27["Block 27\n0x60fdd8\n0x60fdd8"]
    BB28["Block 28\n0x60fdf1\n0x60fdfe"]
    BB29["Block 29\n0x60fe00\n0x60fe04"]
    BB30["Block 30\n0x60fe0a\n0x60fe13"]
    BB31["Block 31\n0x60fe15\n0x60fe22"]
    BB32["Block 32\n0x60fe24\n0x60fe28"]
    BB33["Block 33\n0x60fe34\n0x60fe3d"]
    BB34["Block 34\n0x60fe3f\n0x60fe4c"]
    BB35["Block 35\n0x60fe4e\n0x60fe52"]
    BB36["Block 36\n0x60fe58\n0x60fe61"]
    BB37["Block 37\n0x60fe63\n0x60fe70"]
    BB38["Block 38\n0x60fe72\n0x60fe76"]
    BB39["Block 39\n0x60fe88\n0x60fe93"]
    BB40["Block 40\n0x60ff58\n0x60ff61"]
    BB41["Block 41\n0x60fe99\n0x60fea2"]
    BB42["Block 42\n0x60ff0a\n0x60ff13"]
    BB43["Block 43\n0x60ff62\n0x60ff6b"]
    BB44["Block 44\n0x60ff6d\n0x60ff85"]
    BB45["Block 45\n0x60ff86\n0x60ff8f"]
    BB46["Block 46\n0x60ff91\n0x60ffae"]
    BB47["Block 47\n0x60ffb0\n0x60ffb3"]
    BB48["Block 48\n0x60ff58\n0x60ff61"]
    BB49["Block 49\n0x60ffb5\n0x60ffbf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60fbd0 | 0x60fbda | 0 | 2 |
| 1 | 0x60fbdc | 0x60fbe1 | 1 | 0 |
| 2 | 0x60fbe2 | 0x60fbe9 | 1 | 2 |
| 3 | 0x60fbeb | 0x60fc11 | 1 | 2 |
| 4 | 0x60fc13 | 0x60fc2d | 1 | 0 |
| 5 | 0x60fc2e | 0x60fc8f | 2 | 2 |
| 6 | 0x60fc91 | 0x60fc91 | 1 | 1 |
| 7 | 0x60fc99 | 0x60fca0 | 2 | 2 |
| 8 | 0x60fca2 | 0x60fca8 | 1 | 2 |
| 9 | 0x60fcaa | 0x60fcaa | 2 | 1 |
| 10 | 0x60fcb2 | 0x60fcc9 | 2 | 2 |
| 11 | 0x60fccb | 0x60fccb | 1 | 1 |
| 12 | 0x60fcd3 | 0x60fcda | 2 | 2 |
| 13 | 0x60fcdc | 0x60fce2 | 1 | 2 |
| 14 | 0x60fce4 | 0x60fce4 | 2 | 1 |
| 15 | 0x60fcec | 0x60fcf3 | 2 | 2 |
| 16 | 0x60fcf5 | 0x60fcfa | 1 | 2 |
| 17 | 0x60fcfc | 0x60fcfc | 1 | 1 |
| 18 | 0x60fd04 | 0x60fd2e | 3 | 2 |
| 19 | 0x60fd30 | 0x60fd47 | 1 | 1 |
| 20 | 0x60fd4b | 0x60fd5a | 2 | 2 |
| 21 | 0x60fd5c | 0x60fd73 | 1 | 1 |
| 22 | 0x60fd77 | 0x60fd86 | 2 | 2 |
| 23 | 0x60fd88 | 0x60fd9f | 1 | 1 |
| 24 | 0x60fda3 | 0x60fdb2 | 2 | 2 |
| 25 | 0x60fdb4 | 0x60fdcb | 1 | 1 |
| 26 | 0x60fdcf | 0x60fdd6 | 2 | 2 |
| 27 | 0x60fdd8 | 0x60fdd8 | 1 | 1 |
| 28 | 0x60fdf1 | 0x60fdfe | 4 | 2 |
| 29 | 0x60fe00 | 0x60fe04 | 1 | 1 |
| 30 | 0x60fe0a | 0x60fe13 | 2 | 2 |
| 31 | 0x60fe15 | 0x60fe22 | 1 | 2 |
| 32 | 0x60fe24 | 0x60fe28 | 1 | 1 |
| 33 | 0x60fe34 | 0x60fe3d | 3 | 2 |
| 34 | 0x60fe3f | 0x60fe4c | 1 | 2 |
| 35 | 0x60fe4e | 0x60fe52 | 1 | 1 |
| 36 | 0x60fe58 | 0x60fe61 | 2 | 2 |
| 37 | 0x60fe63 | 0x60fe70 | 1 | 2 |
| 38 | 0x60fe72 | 0x60fe76 | 1 | 1 |
| 39 | 0x60fe88 | 0x60fe93 | 4 | 2 |
| 40 | 0x60ff58 | 0x60ff61 | 1 | 0 |
| 41 | 0x60fe99 | 0x60fea2 | 1 | 2 |
| 42 | 0x60ff0a | 0x60ff13 | 1 | 2 |
| 43 | 0x60ff62 | 0x60ff6b | 1 | 2 |
| 44 | 0x60ff6d | 0x60ff85 | 1 | 0 |
| 45 | 0x60ff86 | 0x60ff8f | 1 | 2 |
| 46 | 0x60ff91 | 0x60ffae | 1 | 2 |
| 47 | 0x60ffb0 | 0x60ffb3 | 1 | 2 |
| 48 | 0x60ff58 | 0x60ff61 | 2 | 0 |
| 49 | 0x60ffb5 | 0x60ffbf | 1 | 1 |
| 50 | 0x60ffc1 | 0x60ffca | 2 | 0 |
| 51 | 0x60ff15 | 0x60ff20 | 1 | 2 |
| 52 | 0x60ff4e | 0x60ff54 | 1 | 1 |
| 53 | 0x60ff22 | 0x60ff32 | 1 | 2 |
| 54 | 0x60ffc1 | 0x60ffca | 1 | 0 |
| 55 | 0x60ff38 | 0x60ff3f | 2 | 2 |
| 56 | 0x60ff58 | 0x60ff61 | 1 | 0 |
| 57 | 0x60ff41 | 0x60ff49 | 1 | 1 |
| 58 | 0x60fea4 | 0x60fec2 | 1 | 2 |
| 59 | 0x60fec4 | 0x60fedd | 2 | 2 |
| 60 | 0x60fedf | 0x60fee1 | 1 | 1 |
| 61 | 0x60fee7 | 0x60fef2 | 2 | 2 |
| 62 | 0x60fef4 | 0x60fef7 | 1 | 2 |
| 63 | 0x60ffc1 | 0x60ffca | 1 | 0 |
| 64 | 0x60fefd | 0x60ff05 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 9 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 9 |
| `fVar1` | local | 8 |
| `fVar2` | local | 7 |
| `iVar4` | local | 11 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | uint * |
| parameter | param_3 | char |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x610f40, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x60f8d0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x611550, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x610f40, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x612f90, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0060fbd0["FUN_0060fbd0"]
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_0060fbd0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0060fbd0
    _rand_callee["_rand"]
    FUN_0060fbd0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060fbd0 -->|"call"| FUN_00821b40_callee
    FUN_00610f40_callee["FUN_00610f40"]
    FUN_0060fbd0 -->|"call"| FUN_00610f40_callee
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_0060fbd0 -->|"call"| thunk_FUN_01563620_callee
    _rand_callee["_rand"]
    FUN_0060fbd0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0060fbd0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0060fbd0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0060fbd0 -->|"call"| _rand_callee
    FUN_0060f8d0_callee["FUN_0060f8d0"]
    FUN_0060fbd0 -->|"call"| FUN_0060f8d0_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_0060fbd0 -->|"call"| thunk_FUN_005de5a0_callee
    FUN_00610f40_callee["FUN_00610f40"]
    FUN_0060fbd0 -->|"call"| FUN_00610f40_callee
    FUN_00612f90_callee["FUN_00612f90"]
    FUN_0060fbd0 -->|"call"| FUN_00612f90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x60fbeb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60fc09` | No | No |  |
| `FUN_00610f40` | `—` | `0x610f40` | `0x60fc1d` | No | No |  |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x60fcc2` | No | Yes | FUN_01563620 |
| `_rand` | `—` | `0x821b1e` | `0x60fd30` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x60fd5c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x60fd88` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x60fdb4` | No | No |  |
| `FUN_0060f8d0` | `—` | `0x60f8d0` | `0x60ff17` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x60ff26` | No | Yes | FUN_005de5a0 |
| `FUN_00610f40` | `—` | `0x610f40` | `0x60ff75` | No | No |  |
| `FUN_00612f90` | `—` | `0x612f90` | `0x60ffa2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616569` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614a2c` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | — | FUN_0060fbd0 | — | READ | Yes | Yes |
