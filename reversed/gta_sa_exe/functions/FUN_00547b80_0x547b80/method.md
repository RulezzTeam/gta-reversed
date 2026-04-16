# Function: `FUN_00547b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x547b80` |
| **Signature** | `undefined FUN_00547b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x547b80\n0x547b94"]
    BB1["Block 1\n0x547b9a\n0x547ba5"]
    BB2["Block 2\n0x547c2e\n0x547c4f"]
    BB3["Block 3\n0x547c51\n0x547c5f"]
    BB4["Block 4\n0x547c6b\n0x547c76"]
    BB5["Block 5\n0x547c78\n0x547c86"]
    BB6["Block 6\n0x547c8e\n0x547c94"]
    BB7["Block 7\n0x547c98\n0x547caf"]
    BB8["Block 8\n0x547cb1\n0x547cbf"]
    BB9["Block 9\n0x547ccb\n0x547cd6"]
    BB10["Block 10\n0x547cd8\n0x547ce6"]
    BB11["Block 11\n0x547cee\n0x547cf4"]
    BB12["Block 12\n0x547cf8\n0x547d43"]
    BB13["Block 13\n0x547d49\n0x547d58"]
    BB14["Block 14\n0x547e90\n0x547e9f"]
    BB15["Block 15\n0x547ea5\n0x547ec4"]
    BB16["Block 16\n0x547ec6\n0x547ec6"]
    BB17["Block 17\n0x547ece\n0x547efe"]
    BB18["Block 18\n0x547f00\n0x547f14"]
    BB19["Block 19\n0x547f16\n0x547f18"]
    BB20["Block 20\n0x547f1a\n0x547f3c"]
    BB21["Block 21\n0x547f3e\n0x547f52"]
    BB22["Block 22\n0x547f54\n0x547f6f"]
    BB23["Block 23\n0x547f71\n0x547f7d"]
    BB24["Block 24\n0x547f8c\n0x547f9d"]
    BB25["Block 25\n0x547f9f\n0x547fa9"]
    BB26["Block 26\n0x547f81\n0x547f8a"]
    BB27["Block 27\n0x547fab\n0x547fab"]
    BB28["Block 28\n0x547fae\n0x547fb2"]
    BB29["Block 29\n0x547d5e\n0x547d7d"]
    BB30["Block 30\n0x547d7f\n0x547d7f"]
    BB31["Block 31\n0x547d87\n0x547db7"]
    BB32["Block 32\n0x547db9\n0x547dcd"]
    BB33["Block 33\n0x547dcf\n0x547dd1"]
    BB34["Block 34\n0x547dd3\n0x547df5"]
    BB35["Block 35\n0x547df7\n0x547e0b"]
    BB36["Block 36\n0x547e0d\n0x547e28"]
    BB37["Block 37\n0x547e61\n0x547e72"]
    BB38["Block 38\n0x547e74\n0x547e80"]
    BB39["Block 39\n0x547e83\n0x547e8b"]
    BB40["Block 40\n0x547e2a\n0x547e41"]
    BB41["Block 41\n0x547e48\n0x547e5c"]
    BB42["Block 42\n0x547fb6\n0x547fd1"]
    BB43["Block 43\n0x547fd7\n0x548007"]
    BB44["Block 44\n0x54800e\n0x54800e"]
    BB45["Block 45\n0x548009\n0x54800c"]
    BB46["Block 46\n0x548011\n0x548084"]
    BB47["Block 47\n0x548086\n0x5480a7"]
    BB48["Block 48\n0x547bab\n0x547bbc"]
    BB49["Block 49\n0x547bc2\n0x547c29"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB48
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 34 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x547b80 | 0x547b94 | 0 | 2 |
| 1 | 0x547b9a | 0x547ba5 | 1 | 2 |
| 2 | 0x547c2e | 0x547c4f | 1 | 2 |
| 3 | 0x547c51 | 0x547c5f | 1 | 2 |
| 4 | 0x547c6b | 0x547c76 | 2 | 2 |
| 5 | 0x547c78 | 0x547c86 | 1 | 2 |
| 6 | 0x547c8e | 0x547c94 | 2 | 1 |
| 7 | 0x547c98 | 0x547caf | 3 | 2 |
| 8 | 0x547cb1 | 0x547cbf | 1 | 2 |
| 9 | 0x547ccb | 0x547cd6 | 2 | 2 |
| 10 | 0x547cd8 | 0x547ce6 | 1 | 2 |
| 11 | 0x547cee | 0x547cf4 | 2 | 1 |
| 12 | 0x547cf8 | 0x547d43 | 3 | 2 |
| 13 | 0x547d49 | 0x547d58 | 1 | 2 |
| 14 | 0x547e90 | 0x547e9f | 2 | 2 |
| 15 | 0x547ea5 | 0x547ec4 | 1 | 2 |
| 16 | 0x547ec6 | 0x547ec6 | 1 | 1 |
| 17 | 0x547ece | 0x547efe | 2 | 2 |
| 18 | 0x547f00 | 0x547f14 | 1 | 2 |
| 19 | 0x547f16 | 0x547f18 | 1 | 2 |
| 20 | 0x547f1a | 0x547f3c | 1 | 2 |
| 21 | 0x547f3e | 0x547f52 | 1 | 2 |
| 22 | 0x547f54 | 0x547f6f | 3 | 2 |
| 23 | 0x547f71 | 0x547f7d | 1 | 1 |
| 24 | 0x547f8c | 0x547f9d | 1 | 2 |
| 25 | 0x547f9f | 0x547fa9 | 1 | 1 |
| 26 | 0x547f81 | 0x547f8a | 3 | 1 |
| 27 | 0x547fab | 0x547fab | 3 | 1 |
| 28 | 0x547fae | 0x547fb2 | 2 | 1 |
| 29 | 0x547d5e | 0x547d7d | 1 | 2 |
| 30 | 0x547d7f | 0x547d7f | 1 | 1 |
| 31 | 0x547d87 | 0x547db7 | 2 | 2 |
| 32 | 0x547db9 | 0x547dcd | 1 | 2 |
| 33 | 0x547dcf | 0x547dd1 | 1 | 2 |
| 34 | 0x547dd3 | 0x547df5 | 1 | 2 |
| 35 | 0x547df7 | 0x547e0b | 1 | 2 |
| 36 | 0x547e0d | 0x547e28 | 3 | 2 |
| 37 | 0x547e61 | 0x547e72 | 1 | 2 |
| 38 | 0x547e74 | 0x547e80 | 1 | 1 |
| 39 | 0x547e83 | 0x547e8b | 2 | 1 |
| 40 | 0x547e2a | 0x547e41 | 1 | 1 |
| 41 | 0x547e48 | 0x547e5c | 3 | 1 |
| 42 | 0x547fb6 | 0x547fd1 | 4 | 2 |
| 43 | 0x547fd7 | 0x548007 | 1 | 2 |
| 44 | 0x54800e | 0x54800e | 1 | 1 |
| 45 | 0x548009 | 0x54800c | 1 | 1 |
| 46 | 0x548011 | 0x548084 | 2 | 2 |
| 47 | 0x548086 | 0x5480a7 | 1 | 1 |
| 48 | 0x547bab | 0x547bbc | 1 | 2 |
| 49 | 0x547bc2 | 0x547c29 | 1 | 1 |
| 50 | 0x5480e2 | 0x5480e4 | 1 | 2 |
| 51 | 0x5480e6 | 0x5480ed | 1 | 2 |
| 52 | 0x5480ef | 0x548100 | 1 | 2 |
| 53 | 0x548102 | 0x548111 | 1 | 2 |
| 54 | 0x548123 | 0x548126 | 1 | 1 |
| 55 | 0x548113 | 0x548121 | 1 | 1 |
| 56 | 0x54812a | 0x54813d | 2 | 2 |
| 57 | 0x54814b | 0x54815e | 1 | 2 |
| 58 | 0x548160 | 0x548164 | 1 | 1 |
| 59 | 0x54813f | 0x548149 | 1 | 1 |
| 60 | 0x54816e | 0x548184 | 3 | 2 |
| 61 | 0x548186 | 0x5481a4 | 1 | 2 |
| 62 | 0x5481b5 | 0x5481c3 | 2 | 2 |
| 63 | 0x5481c5 | 0x5481e3 | 1 | 2 |
| 64 | 0x5481e5 | 0x5481f0 | 1 | 1 |
| 65 | 0x5481a6 | 0x5481b1 | 1 | 1 |
| 66 | 0x5481f4 | 0x548205 | 4 | 2 |
| 67 | 0x548207 | 0x548243 | 1 | 1 |
| 68 | 0x548246 | 0x548268 | 2 | 2 |
| 69 | 0x54826e | 0x548286 | 1 | 2 |
| 70 | 0x548290 | 0x5482a1 | 1 | 2 |
| 71 | 0x5482a3 | 0x5482a3 | 1 | 1 |
| 72 | 0x548288 | 0x54828e | 1 | 1 |
| 73 | 0x5482a9 | 0x5482ca | 3 | 2 |
| 74 | 0x5482cc | 0x5482cc | 1 | 1 |
| 75 | 0x5482d4 | 0x5482e3 | 2 | 2 |
| 76 | 0x5482e5 | 0x5482e7 | 1 | 1 |
| 77 | 0x5482ed | 0x548300 | 2 | 2 |
| 78 | 0x548306 | 0x548311 | 1 | 0 |
| 79 | 0x5480dd | 0x5480e1 | 1 | 0 |
| 80 | 0x5480dd | 0x5480e1 | 1 | 0 |
| 81 | 0x5480ae | 0x5480cd | 9 | 2 |
| 82 | 0x5480cf | 0x5480d1 | 1 | 1 |
| 83 | 0x5480dd | 0x5480e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `fStack_18` | local | 15 |
| `fStack_1c` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 15 |
| `fStack_2c` | local | 15 |
| `fStack_4c` | local | 5 |
| `fStack_50` | local | 5 |
| `fStack_54` | local | 7 |
| `fStack_58` | local | 8 |
| `fStack_60` | local | 12 |
| `fVar1` | local | 12 |
| `fVar5` | local | 6 |
| `fVar6` | local | 1 |
| `fVar8` | local | 8 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 3 |
| `uStack_14` | local | 15 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x541f40, 8) |
| call_arg | callee: (ram, 0x542dd0, 8) |
| call_arg | callee: (ram, 0x542e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x541f40, 8) |
| call_arg | callee: (ram, 0x542dd0, 8) |
| call_arg | callee: (ram, 0x542e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x541f40, 8) |
| call_arg | callee: (ram, 0x5454c0, 8) |
| call_arg | callee: (ram, 0x507350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x542dd0, 8) |
| call_arg | callee: (ram, 0x542e20, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x541f40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00547b80["FUN_00547b80"]
    FUN_00548320_caller["FUN_00548320"]
    FUN_00548320_caller --> FUN_00547b80
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00547b80
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_00547b80
    FUN_0054dec0_caller["FUN_0054dec0"]
    FUN_0054dec0_caller --> FUN_00547b80
    FUN_00541f40_callee["FUN_00541f40"]
    FUN_00547b80 -->|"call"| FUN_00541f40_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_00547b80 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_00547b80 -->|"call"| FUN_00542e20_callee
    FUN_00541f40_callee["FUN_00541f40"]
    FUN_00547b80 -->|"call"| FUN_00541f40_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_00547b80 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_00547b80 -->|"call"| FUN_00542e20_callee
    FUN_00541f40_callee["FUN_00541f40"]
    FUN_00547b80 -->|"call"| FUN_00541f40_callee
    FUN_005454c0_callee["FUN_005454c0"]
    FUN_00547b80 -->|"call"| FUN_005454c0_callee
    FUN_00507350_callee["FUN_00507350"]
    FUN_00547b80 -->|"call"| FUN_00507350_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_00547b80 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_00547b80 -->|"call"| FUN_00542e20_callee
    None_callee[""]
    FUN_00547b80 -->|"call"| None_callee
    FUN_00541f40_callee["FUN_00541f40"]
    FUN_00547b80 -->|"call"| FUN_00541f40_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_00547b80 -->|"call"| FUN_00542e20_callee
    FUN_00541f40_callee["FUN_00541f40"]
    FUN_00547b80 -->|"call"| FUN_00541f40_callee
    FUN_00542dd0_callee["FUN_00542dd0"]
    FUN_00547b80 -->|"call"| FUN_00542dd0_callee
    FUN_00542e20_callee["FUN_00542e20"]
    FUN_00547b80 -->|"call"| FUN_00542e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548320` | `—` | `0x548320` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_0054dec0` | `—` | `0x54dec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541f40` | `—` | `0x541f40` | `0x547d8c` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x547d96` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x547d9b` | No | No |  |
| `FUN_00541f40` | `—` | `0x541f40` | `0x547ed3` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x547edd` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x547ee2` | No | No |  |
| `FUN_00541f40` | `—` | `0x541f40` | `0x547fba` | No | No |  |
| `FUN_005454c0` | `—` | `0x5454c0` | `0x548076` | No | No |  |
| `FUN_00507350` | `—` | `0x507350` | `0x548091` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x5480b0` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x5480b5` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x54811b` | No | No |  |
| `FUN_00541f40` | `—` | `0x541f40` | `0x54820c` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x548216` | No | No |  |
| `FUN_00541f40` | `—` | `0x541f40` | `0x548233` | No | No |  |
| `FUN_00542dd0` | `—` | `0x542dd0` | `0x548248` | No | No |  |
| `FUN_00542e20` | `—` | `0x542e20` | `0x54824d` | No | No |  |
| `FUN_00541f40` | `—` | `0x541f40` | `0x548257` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x548270` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54836b` | FUN_00548320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b97a` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbe2` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54df3d` | FUN_0054dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e377` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e413` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e4f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e6b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
