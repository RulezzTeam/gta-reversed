# Function: `FUN_00412130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412130` |
| **Signature** | `undefined FUN_00412130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x412130\n0x41214b"]
    BB1["Block 1\n0x4126f2\n0x4126fb"]
    BB2["Block 2\n0x412151\n0x41215e"]
    BB3["Block 3\n0x4126f2\n0x4126fb"]
    BB4["Block 4\n0x412164\n0x41216d"]
    BB5["Block 5\n0x4122c1\n0x4122d6"]
    BB6["Block 6\n0x4122dc\n0x4122df"]
    BB7["Block 7\n0x4126f2\n0x4126fb"]
    BB8["Block 8\n0x4122e5\n0x4122f3"]
    BB9["Block 9\n0x4126f2\n0x4126fb"]
    BB10["Block 10\n0x4122f9\n0x412304"]
    BB11["Block 11\n0x412369\n0x41237f"]
    BB12["Block 12\n0x4123d6\n0x4123d9"]
    BB13["Block 13\n0x4126f2\n0x4126fb"]
    BB14["Block 14\n0x4123df\n0x4123ed"]
    BB15["Block 15\n0x4126f2\n0x4126fb"]
    BB16["Block 16\n0x4123f3\n0x4123fe"]
    BB17["Block 17\n0x412408\n0x412413"]
    BB18["Block 18\n0x412415\n0x412418"]
    BB19["Block 19\n0x41241d\n0x412423"]
    BB20["Block 20\n0x412400\n0x412403"]
    BB21["Block 21\n0x412381\n0x412384"]
    BB22["Block 22\n0x4126f2\n0x4126fb"]
    BB23["Block 23\n0x41238a\n0x412398"]
    BB24["Block 24\n0x4126f2\n0x4126fb"]
    BB25["Block 25\n0x41239e\n0x4123a9"]
    BB26["Block 26\n0x4123b6\n0x4123c1"]
    BB27["Block 27\n0x4123c3\n0x4123c9"]
    BB28["Block 28\n0x4123ce\n0x4123d1"]
    BB29["Block 29\n0x4123ab\n0x4123b1"]
    BB30["Block 30\n0x412306\n0x412314"]
    BB31["Block 31\n0x4126f2\n0x4126fb"]
    BB32["Block 32\n0x41231a\n0x412328"]
    BB33["Block 33\n0x4126f2\n0x4126fb"]
    BB34["Block 34\n0x41232e\n0x412339"]
    BB35["Block 35\n0x412346\n0x412351"]
    BB36["Block 36\n0x412353\n0x412359"]
    BB37["Block 37\n0x41235e\n0x412364"]
    BB38["Block 38\n0x41233b\n0x412341"]
    BB39["Block 39\n0x412428\n0x41242b"]
    BB40["Block 40\n0x4126f2\n0x4126fb"]
    BB41["Block 41\n0x412431\n0x41243f"]
    BB42["Block 42\n0x4126f2\n0x4126fb"]
    BB43["Block 43\n0x412445\n0x412450"]
    BB44["Block 44\n0x4124af\n0x4124c5"]
    BB45["Block 45\n0x412528\n0x41252b"]
    BB46["Block 46\n0x4126f2\n0x4126fb"]
    BB47["Block 47\n0x412531\n0x41253f"]
    BB48["Block 48\n0x4126f2\n0x4126fb"]
    BB49["Block 49\n0x412545\n0x412550"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412130 | 0x41214b | 0 | 2 |
| 1 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 2 | 0x412151 | 0x41215e | 1 | 2 |
| 3 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 4 | 0x412164 | 0x41216d | 1 | 2 |
| 5 | 0x4122c1 | 0x4122d6 | 1 | 2 |
| 6 | 0x4122dc | 0x4122df | 1 | 2 |
| 7 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 8 | 0x4122e5 | 0x4122f3 | 1 | 2 |
| 9 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 10 | 0x4122f9 | 0x412304 | 1 | 2 |
| 11 | 0x412369 | 0x41237f | 1 | 2 |
| 12 | 0x4123d6 | 0x4123d9 | 1 | 2 |
| 13 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 14 | 0x4123df | 0x4123ed | 1 | 2 |
| 15 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 16 | 0x4123f3 | 0x4123fe | 1 | 2 |
| 17 | 0x412408 | 0x412413 | 1 | 2 |
| 18 | 0x412415 | 0x412418 | 1 | 1 |
| 19 | 0x41241d | 0x412423 | 1 | 1 |
| 20 | 0x412400 | 0x412403 | 1 | 1 |
| 21 | 0x412381 | 0x412384 | 1 | 2 |
| 22 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 23 | 0x41238a | 0x412398 | 1 | 2 |
| 24 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 25 | 0x41239e | 0x4123a9 | 1 | 2 |
| 26 | 0x4123b6 | 0x4123c1 | 1 | 2 |
| 27 | 0x4123c3 | 0x4123c9 | 1 | 1 |
| 28 | 0x4123ce | 0x4123d1 | 1 | 1 |
| 29 | 0x4123ab | 0x4123b1 | 1 | 1 |
| 30 | 0x412306 | 0x412314 | 1 | 2 |
| 31 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 32 | 0x41231a | 0x412328 | 1 | 2 |
| 33 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 34 | 0x41232e | 0x412339 | 1 | 2 |
| 35 | 0x412346 | 0x412351 | 1 | 2 |
| 36 | 0x412353 | 0x412359 | 1 | 1 |
| 37 | 0x41235e | 0x412364 | 1 | 1 |
| 38 | 0x41233b | 0x412341 | 1 | 1 |
| 39 | 0x412428 | 0x41242b | 1 | 2 |
| 40 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 41 | 0x412431 | 0x41243f | 1 | 2 |
| 42 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 43 | 0x412445 | 0x412450 | 1 | 2 |
| 44 | 0x4124af | 0x4124c5 | 1 | 2 |
| 45 | 0x412528 | 0x41252b | 1 | 2 |
| 46 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 47 | 0x412531 | 0x41253f | 1 | 2 |
| 48 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 49 | 0x412545 | 0x412550 | 1 | 2 |
| 50 | 0x412552 | 0x412552 | 1 | 1 |
| 51 | 0x41256e | 0x412579 | 1 | 2 |
| 52 | 0x412672 | 0x4126f1 | 1 | 0 |
| 53 | 0x41257f | 0x41257f | 1 | 1 |
| 54 | 0x4124c7 | 0x4124ca | 1 | 2 |
| 55 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 56 | 0x4124d0 | 0x4124de | 1 | 2 |
| 57 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 58 | 0x4124e4 | 0x4124ef | 1 | 2 |
| 59 | 0x4124f1 | 0x4124f6 | 1 | 1 |
| 60 | 0x4124f8 | 0x412503 | 1 | 2 |
| 61 | 0x41250c | 0x41250c | 1 | 1 |
| 62 | 0x412505 | 0x41250a | 1 | 1 |
| 63 | 0x412452 | 0x412460 | 1 | 2 |
| 64 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 65 | 0x412466 | 0x412474 | 1 | 2 |
| 66 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 67 | 0x41247a | 0x412485 | 1 | 2 |
| 68 | 0x412487 | 0x41248c | 1 | 1 |
| 69 | 0x412491 | 0x41249c | 1 | 2 |
| 70 | 0x4124a8 | 0x4124ad | 1 | 1 |
| 71 | 0x41249e | 0x4124a3 | 1 | 1 |
| 72 | 0x412173 | 0x412181 | 1 | 2 |
| 73 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 74 | 0x412187 | 0x412195 | 1 | 2 |
| 75 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 76 | 0x41219b | 0x4121a6 | 1 | 2 |
| 77 | 0x412208 | 0x41221e | 1 | 2 |
| 78 | 0x412272 | 0x412275 | 1 | 2 |
| 79 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 80 | 0x41227b | 0x412289 | 1 | 2 |
| 81 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 82 | 0x41228f | 0x41229a | 1 | 2 |
| 83 | 0x41229c | 0x41229e | 1 | 1 |
| 84 | 0x412554 | 0x412554 | 3 | 1 |
| 85 | 0x4122a3 | 0x4122ae | 1 | 2 |
| 86 | 0x4122b0 | 0x4122b2 | 1 | 1 |
| 87 | 0x412581 | 0x412581 | 3 | 1 |
| 88 | 0x4122b7 | 0x4122bc | 1 | 1 |
| 89 | 0x412220 | 0x412223 | 1 | 2 |
| 90 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 91 | 0x412229 | 0x412237 | 1 | 2 |
| 92 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 93 | 0x41223d | 0x412248 | 1 | 2 |
| 94 | 0x412254 | 0x41225f | 1 | 2 |
| 95 | 0x41226b | 0x41226d | 1 | 1 |
| 96 | 0x41250e | 0x41250e | 3 | 1 |
| 97 | 0x412261 | 0x412266 | 1 | 1 |
| 98 | 0x41224a | 0x41224f | 1 | 1 |
| 99 | 0x4121a8 | 0x4121b6 | 1 | 2 |
| 100 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 101 | 0x4121bc | 0x4121ca | 1 | 2 |
| 102 | 0x4126f2 | 0x4126fb | 1 | 0 |
| 103 | 0x4121d0 | 0x4121db | 1 | 2 |
| 104 | 0x4121e7 | 0x4121f2 | 1 | 2 |
| 105 | 0x4121f4 | 0x4121f9 | 1 | 1 |
| 106 | 0x412584 | 0x412595 | 7 | 1 |
| 107 | 0x4121fe | 0x412203 | 1 | 1 |
| 108 | 0x412511 | 0x412526 | 6 | 1 |
| 109 | 0x4121dd | 0x4121e2 | 1 | 1 |
| 110 | 0x412557 | 0x41256c | 7 | 1 |
| 111 | 0x412599 | 0x4125d4 | 3 | 2 |
| 112 | 0x4125da | 0x4125ec | 1 | 2 |
| 113 | 0x4125f2 | 0x412671 | 1 | 0 |
| 114 | 0x4126f2 | 0x4126fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 27 |
| `fStack_c` | local | 36 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar5` | local | 2 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4119d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000851, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x411ec0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000080f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00412130["FUN_00412130"]
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00412130
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_00412130
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00412130 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00412130 -->|"call"| FUN_00406da0_callee
    FUN_004119d0_callee["FUN_004119d0"]
    FUN_00412130 -->|"call"| FUN_004119d0_callee
    FUN_00411ec0_callee["FUN_00411ec0"]
    FUN_00412130 -->|"call"| FUN_00411ec0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00412130 -->|"call"| FUN_0040fec0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00412130 -->|"call"| FUN_0040fe60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4125b4` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4125c0` | No | No |  |
| `FUN_004119d0` | `—` | `0x4119d0` | `0x412611` | No | No |  |
| `FUN_00411ec0` | `—` | `0x411ec0` | `0x412679` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x412694` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4126a0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418dc2` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4192b2` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419d57` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567cd7` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
