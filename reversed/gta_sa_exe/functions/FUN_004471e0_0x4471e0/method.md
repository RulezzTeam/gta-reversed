# Function: `FUN_004471e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4471e0` |
| **Signature** | `undefined FUN_004471e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4471e0\n0x4471ee"]
    BB1["Block 1\n0x4471f0\n0x4471f4"]
    BB2["Block 2\n0x4471fa\n0x447203"]
    BB3["Block 3\n0x447205\n0x447212"]
    BB4["Block 4\n0x447214\n0x447218"]
    BB5["Block 5\n0x447224\n0x44723d"]
    BB6["Block 6\n0x44723f\n0x44724c"]
    BB7["Block 7\n0x44724e\n0x447252"]
    BB8["Block 8\n0x447258\n0x447261"]
    BB9["Block 9\n0x447263\n0x447270"]
    BB10["Block 10\n0x447272\n0x447276"]
    BB11["Block 11\n0x447288\n0x4472a7"]
    BB12["Block 12\n0x4472a9\n0x4472ad"]
    BB13["Block 13\n0x4472b3\n0x4472bc"]
    BB14["Block 14\n0x4472be\n0x4472cb"]
    BB15["Block 15\n0x4472cd\n0x4472d1"]
    BB16["Block 16\n0x4472dd\n0x4472e6"]
    BB17["Block 17\n0x4472e8\n0x4472f5"]
    BB18["Block 18\n0x4472f7\n0x4472fb"]
    BB19["Block 19\n0x447301\n0x44730a"]
    BB20["Block 20\n0x44730c\n0x447319"]
    BB21["Block 21\n0x44731b\n0x44731f"]
    BB22["Block 22\n0x447331\n0x447344"]
    BB23["Block 23\n0x447346\n0x44734a"]
    BB24["Block 24\n0x447350\n0x447359"]
    BB25["Block 25\n0x44735b\n0x447368"]
    BB26["Block 26\n0x44736a\n0x44736e"]
    BB27["Block 27\n0x44737a\n0x447393"]
    BB28["Block 28\n0x447395\n0x4473a2"]
    BB29["Block 29\n0x4473a4\n0x4473a8"]
    BB30["Block 30\n0x4473ae\n0x4473b7"]
    BB31["Block 31\n0x4473b9\n0x4473c6"]
    BB32["Block 32\n0x4473c8\n0x4473cc"]
    BB33["Block 33\n0x4473de\n0x4473f1"]
    BB34["Block 34\n0x4473f3\n0x4473f7"]
    BB35["Block 35\n0x4473fd\n0x447406"]
    BB36["Block 36\n0x447408\n0x447415"]
    BB37["Block 37\n0x447417\n0x44741b"]
    BB38["Block 38\n0x447427\n0x447430"]
    BB39["Block 39\n0x447432\n0x44743f"]
    BB40["Block 40\n0x447441\n0x447445"]
    BB41["Block 41\n0x44744b\n0x447454"]
    BB42["Block 42\n0x447456\n0x447463"]
    BB43["Block 43\n0x447465\n0x447469"]
    BB44["Block 44\n0x44747b\n0x4475b1"]
    BB45["Block 45\n0x4475b8\n0x4475b8"]
    BB46["Block 46\n0x4475b3\n0x4475b6"]
    BB47["Block 47\n0x4475bb\n0x4475c0"]
    BB48["Block 48\n0x4475c7\n0x4475c7"]
    BB49["Block 49\n0x4475c2\n0x4475c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4471e0 | 0x4471ee | 0 | 2 |
| 1 | 0x4471f0 | 0x4471f4 | 1 | 1 |
| 2 | 0x4471fa | 0x447203 | 2 | 2 |
| 3 | 0x447205 | 0x447212 | 1 | 2 |
| 4 | 0x447214 | 0x447218 | 1 | 1 |
| 5 | 0x447224 | 0x44723d | 3 | 2 |
| 6 | 0x44723f | 0x44724c | 1 | 2 |
| 7 | 0x44724e | 0x447252 | 1 | 1 |
| 8 | 0x447258 | 0x447261 | 2 | 2 |
| 9 | 0x447263 | 0x447270 | 1 | 2 |
| 10 | 0x447272 | 0x447276 | 1 | 1 |
| 11 | 0x447288 | 0x4472a7 | 4 | 2 |
| 12 | 0x4472a9 | 0x4472ad | 1 | 1 |
| 13 | 0x4472b3 | 0x4472bc | 2 | 2 |
| 14 | 0x4472be | 0x4472cb | 1 | 2 |
| 15 | 0x4472cd | 0x4472d1 | 1 | 1 |
| 16 | 0x4472dd | 0x4472e6 | 3 | 2 |
| 17 | 0x4472e8 | 0x4472f5 | 1 | 2 |
| 18 | 0x4472f7 | 0x4472fb | 1 | 1 |
| 19 | 0x447301 | 0x44730a | 2 | 2 |
| 20 | 0x44730c | 0x447319 | 1 | 2 |
| 21 | 0x44731b | 0x44731f | 1 | 1 |
| 22 | 0x447331 | 0x447344 | 4 | 2 |
| 23 | 0x447346 | 0x44734a | 1 | 1 |
| 24 | 0x447350 | 0x447359 | 2 | 2 |
| 25 | 0x44735b | 0x447368 | 1 | 2 |
| 26 | 0x44736a | 0x44736e | 1 | 1 |
| 27 | 0x44737a | 0x447393 | 3 | 2 |
| 28 | 0x447395 | 0x4473a2 | 1 | 2 |
| 29 | 0x4473a4 | 0x4473a8 | 1 | 1 |
| 30 | 0x4473ae | 0x4473b7 | 2 | 2 |
| 31 | 0x4473b9 | 0x4473c6 | 1 | 2 |
| 32 | 0x4473c8 | 0x4473cc | 1 | 1 |
| 33 | 0x4473de | 0x4473f1 | 4 | 2 |
| 34 | 0x4473f3 | 0x4473f7 | 1 | 1 |
| 35 | 0x4473fd | 0x447406 | 2 | 2 |
| 36 | 0x447408 | 0x447415 | 1 | 2 |
| 37 | 0x447417 | 0x44741b | 1 | 1 |
| 38 | 0x447427 | 0x447430 | 3 | 2 |
| 39 | 0x447432 | 0x44743f | 1 | 2 |
| 40 | 0x447441 | 0x447445 | 1 | 1 |
| 41 | 0x44744b | 0x447454 | 2 | 2 |
| 42 | 0x447456 | 0x447463 | 1 | 2 |
| 43 | 0x447465 | 0x447469 | 1 | 1 |
| 44 | 0x44747b | 0x4475b1 | 4 | 2 |
| 45 | 0x4475b8 | 0x4475b8 | 1 | 1 |
| 46 | 0x4475b3 | 0x4475b6 | 1 | 1 |
| 47 | 0x4475bb | 0x4475c0 | 2 | 2 |
| 48 | 0x4475c7 | 0x4475c7 | 1 | 1 |
| 49 | 0x4475c2 | 0x4475c5 | 1 | 1 |
| 50 | 0x4475ca | 0x4475d2 | 2 | 2 |
| 51 | 0x4475d4 | 0x4475e3 | 1 | 0 |
| 52 | 0x4475e4 | 0x4475f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 6 |
| `fVar2` | local | 18 |
| `fVar3` | local | 26 |
| `fVar4` | local | 18 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_12 | byte |
| parameter | param_11 | char * |
| parameter | param_8 | undefined4 |
| parameter | param_7 | float |
| parameter | param_9 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000582, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000586, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000058a, 4) |
| global_write | addr: (unique, 0x1000058e, 4) |
| global_write | addr: (unique, 0x10000592, 4) |
| global_write | addr: (unique, 0x10000596, 4) |
| global_write | addr: (unique, 0x1000059a, 4) |
| global_write | addr: (unique, 0x1000059e, 4) |
| global_write | addr: (unique, 0x100005aa, 4) |
| global_write | addr: (unique, 0x100005b2, 4) |
| global_write | addr: (unique, 0x100005be, 4) |
| global_write | addr: (unique, 0x100005ca, 4) |
| global_write | addr: (unique, 0x100005d2, 4) |
| global_write | addr: (unique, 0x100005de, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004471e0["FUN_004471e0"]
    FUN_005b4530_caller["FUN_005b4530"]
    FUN_005b4530_caller --> FUN_004471e0
    _strncpy_callee["_strncpy"]
    FUN_004471e0 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4530` | `—` | `0x5b4530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x447588` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b45ba` | FUN_005b4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
