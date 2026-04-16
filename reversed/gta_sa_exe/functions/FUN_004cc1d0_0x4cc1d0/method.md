# Function: `FUN_004cc1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc1d0` |
| **Signature** | `undefined FUN_004cc1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc1d0\n0x4cc1e8"]
    BB1["Block 1\n0x4cc3c6\n0x4cc3ce"]
    BB2["Block 2\n0x4cc3d0\n0x4cc3d7"]
    BB3["Block 3\n0x4cc3dd\n0x4cc3e9"]
    BB4["Block 4\n0x4cc3ef\n0x4cc3f8"]
    BB5["Block 5\n0x4cc3f9\n0x4cc410"]
    BB6["Block 6\n0x4cc4aa\n0x4cc4ad"]
    BB7["Block 7\n0x4cc4af\n0x4cc4b5"]
    BB8["Block 8\n0x4cc4c5\n0x4cc4cb"]
    BB9["Block 9\n0x4cc4d5\n0x4cc4db"]
    BB10["Block 10\n0x4cc4e5\n0x4cc4e5"]
    BB11["Block 11\n0x4cc4dd\n0x4cc4e3"]
    BB12["Block 12\n0x4cc4cd\n0x4cc4d3"]
    BB13["Block 13\n0x4cc4b7\n0x4cc4c3"]
    BB14["Block 14\n0x4cc4ea\n0x4cc4f8"]
    BB15["Block 15\n0x4cc4fa\n0x4cc506"]
    BB16["Block 16\n0x4cc508\n0x4cc517"]
    BB17["Block 17\n0x4cc416\n0x4cc419"]
    BB18["Block 18\n0x4cc41b\n0x4cc421"]
    BB19["Block 19\n0x4cc431\n0x4cc437"]
    BB20["Block 20\n0x4cc447\n0x4cc447"]
    BB21["Block 21\n0x4cc439\n0x4cc445"]
    BB22["Block 22\n0x4cc423\n0x4cc42f"]
    BB23["Block 23\n0x4cc44c\n0x4cc458"]
    BB24["Block 24\n0x4cc45a\n0x4cc466"]
    BB25["Block 25\n0x4cc468\n0x4cc46e"]
    BB26["Block 26\n0x4cc474\n0x4cc482"]
    BB27["Block 27\n0x4cc488\n0x4cc494"]
    BB28["Block 28\n0x4cc49a\n0x4cc49a"]
    BB29["Block 29\n0x4cc518\n0x4cc51e"]
    BB30["Block 30\n0x4cc520\n0x4cc530"]
    BB31["Block 31\n0x4cc531\n0x4cc537"]
    BB32["Block 32\n0x4cc539\n0x4cc541"]
    BB33["Block 33\n0x4cc543\n0x4cc54b"]
    BB34["Block 34\n0x4cc54c\n0x4cc54f"]
    BB35["Block 35\n0x4cc551\n0x4cc551"]
    BB36["Block 36\n0x4cc556\n0x4cc559"]
    BB37["Block 37\n0x4cc1ef\n0x4cc1f5"]
    BB38["Block 38\n0x4cc254\n0x4cc25a"]
    BB39["Block 39\n0x4cc25c\n0x4cc262"]
    BB40["Block 40\n0x4cc268\n0x4cc26e"]
    BB41["Block 41\n0x4cc2fa\n0x4cc306"]
    BB42["Block 42\n0x4cc338\n0x4cc33d"]
    BB43["Block 43\n0x4cc33f\n0x4cc34b"]
    BB44["Block 44\n0x4cc556\n0x4cc559"]
    BB45["Block 45\n0x4cc361\n0x4cc366"]
    BB46["Block 46\n0x4cc38a\n0x4cc38f"]
    BB47["Block 47\n0x4cc395\n0x4cc3a1"]
    BB48["Block 48\n0x4cc3a7\n0x4cc3b9"]
    BB49["Block 49\n0x4cc3bf\n0x4cc3c5"]
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 35 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc1d0 | 0x4cc1e8 | 0 | 5 |
| 1 | 0x4cc3c6 | 0x4cc3ce | 1 | 2 |
| 2 | 0x4cc3d0 | 0x4cc3d7 | 1 | 2 |
| 3 | 0x4cc3dd | 0x4cc3e9 | 1 | 2 |
| 4 | 0x4cc3ef | 0x4cc3f8 | 1 | 0 |
| 5 | 0x4cc3f9 | 0x4cc410 | 1 | 2 |
| 6 | 0x4cc4aa | 0x4cc4ad | 1 | 2 |
| 7 | 0x4cc4af | 0x4cc4b5 | 1 | 2 |
| 8 | 0x4cc4c5 | 0x4cc4cb | 1 | 2 |
| 9 | 0x4cc4d5 | 0x4cc4db | 1 | 2 |
| 10 | 0x4cc4e5 | 0x4cc4e5 | 1 | 1 |
| 11 | 0x4cc4dd | 0x4cc4e3 | 1 | 1 |
| 12 | 0x4cc4cd | 0x4cc4d3 | 1 | 1 |
| 13 | 0x4cc4b7 | 0x4cc4c3 | 1 | 1 |
| 14 | 0x4cc4ea | 0x4cc4f8 | 5 | 2 |
| 15 | 0x4cc4fa | 0x4cc506 | 1 | 2 |
| 16 | 0x4cc508 | 0x4cc517 | 1 | 0 |
| 17 | 0x4cc416 | 0x4cc419 | 1 | 2 |
| 18 | 0x4cc41b | 0x4cc421 | 1 | 2 |
| 19 | 0x4cc431 | 0x4cc437 | 1 | 2 |
| 20 | 0x4cc447 | 0x4cc447 | 1 | 1 |
| 21 | 0x4cc439 | 0x4cc445 | 1 | 1 |
| 22 | 0x4cc423 | 0x4cc42f | 1 | 1 |
| 23 | 0x4cc44c | 0x4cc458 | 4 | 2 |
| 24 | 0x4cc45a | 0x4cc466 | 1 | 2 |
| 25 | 0x4cc468 | 0x4cc46e | 1 | 1 |
| 26 | 0x4cc474 | 0x4cc482 | 3 | 2 |
| 27 | 0x4cc488 | 0x4cc494 | 1 | 2 |
| 28 | 0x4cc49a | 0x4cc49a | 1 | 1 |
| 29 | 0x4cc518 | 0x4cc51e | 1 | 2 |
| 30 | 0x4cc520 | 0x4cc530 | 1 | 0 |
| 31 | 0x4cc531 | 0x4cc537 | 1 | 2 |
| 32 | 0x4cc539 | 0x4cc541 | 1 | 2 |
| 33 | 0x4cc543 | 0x4cc54b | 1 | 0 |
| 34 | 0x4cc54c | 0x4cc54f | 1 | 2 |
| 35 | 0x4cc551 | 0x4cc551 | 1 | 1 |
| 36 | 0x4cc556 | 0x4cc559 | 9 | 0 |
| 37 | 0x4cc1ef | 0x4cc1f5 | 1 | 2 |
| 38 | 0x4cc254 | 0x4cc25a | 1 | 2 |
| 39 | 0x4cc25c | 0x4cc262 | 1 | 1 |
| 40 | 0x4cc268 | 0x4cc26e | 2 | 2 |
| 41 | 0x4cc2fa | 0x4cc306 | 1 | 2 |
| 42 | 0x4cc338 | 0x4cc33d | 1 | 2 |
| 43 | 0x4cc33f | 0x4cc34b | 1 | 2 |
| 44 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 45 | 0x4cc361 | 0x4cc366 | 1 | 2 |
| 46 | 0x4cc38a | 0x4cc38f | 1 | 2 |
| 47 | 0x4cc395 | 0x4cc3a1 | 1 | 2 |
| 48 | 0x4cc3a7 | 0x4cc3b9 | 1 | 2 |
| 49 | 0x4cc3bf | 0x4cc3c5 | 1 | 0 |
| 50 | 0x4cc4a0 | 0x4cc4a9 | 4 | 0 |
| 51 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 52 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 53 | 0x4cc368 | 0x4cc374 | 1 | 2 |
| 54 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 55 | 0x4cc37a | 0x4cc37a | 1 | 1 |
| 56 | 0x4cc308 | 0x4cc314 | 1 | 2 |
| 57 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 58 | 0x4cc274 | 0x4cc280 | 1 | 2 |
| 59 | 0x4cc282 | 0x4cc28e | 1 | 2 |
| 60 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 61 | 0x4cc294 | 0x4cc29b | 1 | 2 |
| 62 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 63 | 0x4cc2a1 | 0x4cc2ba | 2 | 2 |
| 64 | 0x4cc2bc | 0x4cc2bf | 1 | 2 |
| 65 | 0x4cc2c5 | 0x4cc2d1 | 1 | 2 |
| 66 | 0x4cc2d3 | 0x4cc2dc | 1 | 0 |
| 67 | 0x4cc351 | 0x4cc360 | 3 | 0 |
| 68 | 0x4cc2dd | 0x4cc2e0 | 1 | 2 |
| 69 | 0x4cc2e2 | 0x4cc2ee | 1 | 2 |
| 70 | 0x4cc2f0 | 0x4cc2f9 | 1 | 0 |
| 71 | 0x4cc31a | 0x4cc31a | 3 | 1 |
| 72 | 0x4cc1f7 | 0x4cc1fd | 1 | 2 |
| 73 | 0x4cc1ff | 0x4cc20b | 1 | 2 |
| 74 | 0x4cc226 | 0x4cc226 | 1 | 1 |
| 75 | 0x4cc20d | 0x4cc214 | 1 | 2 |
| 76 | 0x4cc21e | 0x4cc224 | 1 | 1 |
| 77 | 0x4cc216 | 0x4cc21c | 1 | 1 |
| 78 | 0x4cc22c | 0x4cc232 | 3 | 2 |
| 79 | 0x4cc556 | 0x4cc559 | 1 | 0 |
| 80 | 0x4cc238 | 0x4cc244 | 2 | 2 |
| 81 | 0x4cc24a | 0x4cc253 | 1 | 0 |
| 82 | 0x4cc320 | 0x4cc32c | 2 | 2 |
| 83 | 0x4cc32e | 0x4cc337 | 1 | 0 |
| 84 | 0x4cc380 | 0x4cc389 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 15 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc1d0["FUN_004cc1d0"]
    FUN_004cc580_caller["FUN_004cc580"]
    FUN_004cc580_caller --> FUN_004cc1d0
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc1d0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc1d0 -->|"call"| FUN_004cbe20_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc1d0 -->|"call"| FUN_004cbe20_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc1d0 -->|"call"| FUN_004cbe20_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc1d0 -->|"call"| FUN_004cbe20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc580` | `—` | `0x4cc580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc201` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc23a` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc276` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc2c7` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc2e4` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc30a` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc322` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc341` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc36a` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc397` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc3af` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc3df` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc45c` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc48a` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc4fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc59d` | FUN_004cc580 | — | UNCONDITIONAL_CALL | Yes | Yes |
