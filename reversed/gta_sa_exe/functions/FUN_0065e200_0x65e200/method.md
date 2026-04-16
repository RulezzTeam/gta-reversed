# Function: `FUN_0065e200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e200` |
| **Signature** | `undefined FUN_0065e200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x65e200\n0x65e226"]
    BB1["Block 1\n0x65e228\n0x65e22a"]
    BB2["Block 2\n0x65e6db\n0x65e6ec"]
    BB3["Block 3\n0x65e230\n0x65e235"]
    BB4["Block 4\n0x65e237\n0x65e23f"]
    BB5["Block 5\n0x65e243\n0x65e259"]
    BB6["Block 6\n0x65e6db\n0x65e6ec"]
    BB7["Block 7\n0x65e25f\n0x65e286"]
    BB8["Block 8\n0x65e404\n0x65e407"]
    BB9["Block 9\n0x65e40d\n0x65e41d"]
    BB10["Block 10\n0x65e421\n0x65e42e"]
    BB11["Block 11\n0x65e434\n0x65e43b"]
    BB12["Block 12\n0x65e441\n0x65e451"]
    BB13["Block 13\n0x65e457\n0x65e467"]
    BB14["Block 14\n0x65e469\n0x65e472"]
    BB15["Block 15\n0x65e474\n0x65e49b"]
    BB16["Block 16\n0x65e49d\n0x65e4b8"]
    BB17["Block 17\n0x65e4ba\n0x65e4c4"]
    BB18["Block 18\n0x65e4c6\n0x65e4cf"]
    BB19["Block 19\n0x65e4e8\n0x65e4ea"]
    BB20["Block 20\n0x65e4f0\n0x65e50c"]
    BB21["Block 21\n0x65e512\n0x65e52a"]
    BB22["Block 22\n0x65e537\n0x65e537"]
    BB23["Block 23\n0x65e52c\n0x65e535"]
    BB24["Block 24\n0x65e539\n0x65e58a"]
    BB25["Block 25\n0x65e58f\n0x65e59f"]
    BB26["Block 26\n0x65e5a3\n0x65e5b3"]
    BB27["Block 27\n0x65e5b5\n0x65e5b7"]
    BB28["Block 28\n0x65e5b9\n0x65e5c1"]
    BB29["Block 29\n0x65e5c3\n0x65e5c3"]
    BB30["Block 30\n0x65e5c6\n0x65e5cb"]
    BB31["Block 31\n0x65e5d2\n0x65e5d2"]
    BB32["Block 32\n0x65e5cd\n0x65e5d0"]
    BB33["Block 33\n0x65e5d5\n0x65e5f6"]
    BB34["Block 34\n0x65e5f8\n0x65e5fe"]
    BB35["Block 35\n0x65e602\n0x65e60e"]
    BB36["Block 36\n0x65e610\n0x65e61f"]
    BB37["Block 37\n0x65e625\n0x65e634"]
    BB38["Block 38\n0x65e63a\n0x65e6bd"]
    BB39["Block 39\n0x65e6c2\n0x65e6ec"]
    BB40["Block 40\n0x65e4d5\n0x65e4dd"]
    BB41["Block 41\n0x65e28c\n0x65e29c"]
    BB42["Block 42\n0x65e2a0\n0x65e2ad"]
    BB43["Block 43\n0x65e2b3\n0x65e2bb"]
    BB44["Block 44\n0x65e2c1\n0x65e2ca"]
    BB45["Block 45\n0x65e2d0\n0x65e2d7"]
    BB46["Block 46\n0x65e2dd\n0x65e2e4"]
    BB47["Block 47\n0x65e2ea\n0x65e2f2"]
    BB48["Block 48\n0x65e2f4\n0x65e2f4"]
    BB49["Block 49\n0x65e2f7\n0x65e2ff"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB40
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB40
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB40
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB40
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB26
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch true"| BB10
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e200 | 0x65e226 | 0 | 2 |
| 1 | 0x65e228 | 0x65e22a | 1 | 2 |
| 2 | 0x65e6db | 0x65e6ec | 1 | 0 |
| 3 | 0x65e230 | 0x65e235 | 1 | 2 |
| 4 | 0x65e237 | 0x65e23f | 1 | 1 |
| 5 | 0x65e243 | 0x65e259 | 2 | 2 |
| 6 | 0x65e6db | 0x65e6ec | 1 | 0 |
| 7 | 0x65e25f | 0x65e286 | 2 | 2 |
| 8 | 0x65e404 | 0x65e407 | 1 | 2 |
| 9 | 0x65e40d | 0x65e41d | 1 | 1 |
| 10 | 0x65e421 | 0x65e42e | 2 | 2 |
| 11 | 0x65e434 | 0x65e43b | 1 | 2 |
| 12 | 0x65e441 | 0x65e451 | 1 | 2 |
| 13 | 0x65e457 | 0x65e467 | 1 | 2 |
| 14 | 0x65e469 | 0x65e472 | 1 | 2 |
| 15 | 0x65e474 | 0x65e49b | 1 | 2 |
| 16 | 0x65e49d | 0x65e4b8 | 1 | 2 |
| 17 | 0x65e4ba | 0x65e4c4 | 1 | 2 |
| 18 | 0x65e4c6 | 0x65e4cf | 1 | 2 |
| 19 | 0x65e4e8 | 0x65e4ea | 3 | 2 |
| 20 | 0x65e4f0 | 0x65e50c | 1 | 2 |
| 21 | 0x65e512 | 0x65e52a | 1 | 2 |
| 22 | 0x65e537 | 0x65e537 | 1 | 1 |
| 23 | 0x65e52c | 0x65e535 | 1 | 1 |
| 24 | 0x65e539 | 0x65e58a | 2 | 1 |
| 25 | 0x65e58f | 0x65e59f | 3 | 1 |
| 26 | 0x65e5a3 | 0x65e5b3 | 2 | 2 |
| 27 | 0x65e5b5 | 0x65e5b7 | 1 | 2 |
| 28 | 0x65e5b9 | 0x65e5c1 | 1 | 2 |
| 29 | 0x65e5c3 | 0x65e5c3 | 1 | 1 |
| 30 | 0x65e5c6 | 0x65e5cb | 2 | 2 |
| 31 | 0x65e5d2 | 0x65e5d2 | 1 | 1 |
| 32 | 0x65e5cd | 0x65e5d0 | 1 | 1 |
| 33 | 0x65e5d5 | 0x65e5f6 | 2 | 2 |
| 34 | 0x65e5f8 | 0x65e5fe | 1 | 1 |
| 35 | 0x65e602 | 0x65e60e | 4 | 2 |
| 36 | 0x65e610 | 0x65e61f | 1 | 2 |
| 37 | 0x65e625 | 0x65e634 | 1 | 2 |
| 38 | 0x65e63a | 0x65e6bd | 1 | 1 |
| 39 | 0x65e6c2 | 0x65e6ec | 3 | 0 |
| 40 | 0x65e4d5 | 0x65e4dd | 7 | 2 |
| 41 | 0x65e28c | 0x65e29c | 1 | 1 |
| 42 | 0x65e2a0 | 0x65e2ad | 2 | 2 |
| 43 | 0x65e2b3 | 0x65e2bb | 1 | 2 |
| 44 | 0x65e2c1 | 0x65e2ca | 1 | 2 |
| 45 | 0x65e2d0 | 0x65e2d7 | 1 | 2 |
| 46 | 0x65e2dd | 0x65e2e4 | 1 | 2 |
| 47 | 0x65e2ea | 0x65e2f2 | 1 | 2 |
| 48 | 0x65e2f4 | 0x65e2f4 | 1 | 1 |
| 49 | 0x65e2f7 | 0x65e2ff | 2 | 2 |
| 50 | 0x65e301 | 0x65e301 | 1 | 1 |
| 51 | 0x65e304 | 0x65e335 | 2 | 2 |
| 52 | 0x65e33b | 0x65e33d | 1 | 2 |
| 53 | 0x65e344 | 0x65e344 | 1 | 1 |
| 54 | 0x65e33f | 0x65e342 | 1 | 1 |
| 55 | 0x65e347 | 0x65e34c | 2 | 2 |
| 56 | 0x65e34e | 0x65e34e | 1 | 1 |
| 57 | 0x65e351 | 0x65e364 | 2 | 2 |
| 58 | 0x65e36a | 0x65e393 | 1 | 2 |
| 59 | 0x65e3a0 | 0x65e3a0 | 1 | 1 |
| 60 | 0x65e395 | 0x65e39e | 1 | 1 |
| 61 | 0x65e3a2 | 0x65e3e8 | 2 | 1 |
| 62 | 0x65e3ed | 0x65e3f9 | 8 | 2 |
| 63 | 0x65e6db | 0x65e6ec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fVar14` | local | 1 |
| `iStack_68` | local | 6 |
| `iVar11` | local | 10 |
| `iVar12` | local | 7 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `iVar8` | local | 6 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 8 |
| `pfVar13` | local | 3 |
| `pfVar5` | local | 3 |
| `piVar10` | local | 1 |
| `ppvVar2` | local | 3 |
| `puStack_8` | local | 44 |
| `pvStack_c` | local | 46 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 52 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x65daf0, 8) |
| call_arg | callee: (ram, 0x4adfd0, 8) |
| call_arg | callee: (ram, 0x5f7470, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ae070, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669fb0, 8) |
| call_arg | callee: (ram, 0x5f7ee0, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632e50, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5f8020, 8) |
| call_arg | callee: (ram, 0x5fc7e0, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e200["FUN_0065e200"]
    _rand_callee["_rand"]
    FUN_0065e200 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065e200 -->|"call"| FUN_00821b40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065e200 -->|"call"| FUN_00407180_callee
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0065e200 -->|"call"| FUN_004b5620_callee
    FUN_0065daf0_callee["FUN_0065daf0"]
    FUN_0065e200 -->|"call"| FUN_0065daf0_callee
    FUN_004adfd0_callee["FUN_004adfd0"]
    FUN_0065e200 -->|"call"| FUN_004adfd0_callee
    FUN_005f7470_callee["FUN_005f7470"]
    FUN_0065e200 -->|"call"| FUN_005f7470_callee
    FUN_004ae070_callee["FUN_004ae070"]
    FUN_0065e200 -->|"call"| FUN_004ae070_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0065e200 -->|"call"| FUN_005f7e80_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0065e200 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_0065e200 -->|"call"| FUN_005f6a10_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0065e200 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_0065e200 --->|"indirect"| None_callee
    FUN_00669fb0_callee["FUN_00669fb0"]
    FUN_0065e200 -->|"call"| FUN_00669fb0_callee
    FUN_005f7ee0_callee["FUN_005f7ee0"]
    FUN_0065e200 -->|"call"| FUN_005f7ee0_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0065e200 -->|"call"| FUN_005f6aa0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065e200 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x65e260` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e27e` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65e374` | No | No |  |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x65e37d` | No | No |  |
| `FUN_0065daf0` | `—` | `0x65daf0` | `0x65e399` | No | No |  |
| `FUN_004adfd0` | `—` | `0x4adfd0` | `0x65e3af` | No | No |  |
| `FUN_005f7470` | `—` | `0x5f7470` | `0x65e3c7` | No | No |  |
| `FUN_004ae070` | `—` | `0x4ae070` | `0x65e3e8` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x65e458` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x65e476` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x65e494` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x65e4af` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65e4be` | Yes | No |  |
| `FUN_00669fb0` | `—` | `0x669fb0` | `0x65e4c8` | No | No |  |
| `FUN_005f7ee0` | `—` | `0x5f7ee0` | `0x65e4f4` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x65e504` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65e514` | No | No |  |
| `FUN_00632e50` | `—` | `0x632e50` | `0x65e530` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x65e54c` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65e569` | No | No |  |
| `FUN_005f8020` | `—` | `0x5f8020` | `0x65e575` | No | No |  |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` | `0x65e57d` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x65e58a` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x65e5aa` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x65e5dc` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x65e5e8` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65e63e` | No | No |  |
| `FUN_005f6190` | `—` | `0x5f6190` | `0x65e655` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65e672` | No | No |  |
| `FUN_005f6190` | `—` | `0x5f6190` | `0x65e684` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65e69e` | No | No |  |
| `FUN_005f6200` | `—` | `0x5f6200` | `0x65e6ac` | No | No |  |
| `FUN_005f6200` | `—` | `0x5f6200` | `0x65e6bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f928` | — | — | DATA | No | Yes |
