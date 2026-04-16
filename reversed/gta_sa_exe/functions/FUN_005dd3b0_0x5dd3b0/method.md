# Function: `FUN_005dd3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd3b0` |
| **Signature** | `undefined FUN_005dd3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd3b0\n0x5dd3f9"]
    BB1["Block 1\n0x5dd3f9\n0x5dd3f9"]
    BB2["Block 2\n0x5dd400\n0x5dd410"]
    BB3["Block 3\n0x5dd412\n0x5dd412"]
    BB4["Block 4\n0x5dd412\n0x5dd412"]
    BB5["Block 5\n0x5dd414\n0x5dd414"]
    BB6["Block 6\n0x5dd41a\n0x5dd41d"]
    BB7["Block 7\n0x5dd423\n0x5dd451"]
    BB8["Block 8\n0x5dd453\n0x5dd458"]
    BB9["Block 9\n0x5dd629\n0x5dd635"]
    BB10["Block 10\n0x5dd618\n0x5dd624"]
    BB11["Block 11\n0x5dd607\n0x5dd613"]
    BB12["Block 12\n0x5dd5f6\n0x5dd602"]
    BB13["Block 13\n0x5dd5e5\n0x5dd5f1"]
    BB14["Block 14\n0x5dd5d4\n0x5dd5e0"]
    BB15["Block 15\n0x5dd5c3\n0x5dd5cf"]
    BB16["Block 16\n0x5dd5b2\n0x5dd5be"]
    BB17["Block 17\n0x5dd5a1\n0x5dd5ad"]
    BB18["Block 18\n0x5dd590\n0x5dd59c"]
    BB19["Block 19\n0x5dd57f\n0x5dd58b"]
    BB20["Block 20\n0x5dd56e\n0x5dd57a"]
    BB21["Block 21\n0x5dd55d\n0x5dd569"]
    BB22["Block 22\n0x5dd54b\n0x5dd558"]
    BB23["Block 23\n0x5dd53a\n0x5dd546"]
    BB24["Block 24\n0x5dd52b\n0x5dd538"]
    BB25["Block 25\n0x5dd50e\n0x5dd51b"]
    BB26["Block 26\n0x5dd51d\n0x5dd51d"]
    BB27["Block 27\n0x5dd51f\n0x5dd529"]
    BB28["Block 28\n0x5dd45f\n0x5dd46f"]
    BB29["Block 29\n0x5dd63a\n0x5dd64f"]
    BB30["Block 30\n0x5dd475\n0x5dd482"]
    BB31["Block 31\n0x5dd484\n0x5dd48d"]
    BB32["Block 32\n0x5dd493\n0x5dd4b2"]
    BB33["Block 33\n0x5dd4bc\n0x5dd4d4"]
    BB34["Block 34\n0x5dd4da\n0x5dd4dd"]
    BB35["Block 35\n0x5dd652\n0x5dd65e"]
    BB36["Block 36\n0x5dd4e7\n0x5dd4f2"]
    BB37["Block 37\n0x5dd4f8\n0x5dd508"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB28
    BB8 -->|"switch case"| BB25
    BB8 -->|"switch case"| BB24
    BB8 -->|"switch case"| BB23
    BB8 -->|"switch case"| BB22
    BB8 -->|"switch case"| BB21
    BB8 -->|"switch case"| BB20
    BB8 -->|"switch case"| BB19
    BB8 -->|"switch case"| BB18
    BB8 -->|"switch case"| BB17
    BB8 -->|"switch case"| BB16
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB33
    BB9 -->|"fallthrough"| BB33
    BB10 -->|"fallthrough"| BB33
    BB11 -->|"fallthrough"| BB33
    BB12 -->|"fallthrough"| BB33
    BB13 -->|"fallthrough"| BB33
    BB14 -->|"fallthrough"| BB33
    BB15 -->|"fallthrough"| BB33
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB8
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd3b0 | 0x5dd3f9 | 0 | 1 |
| 1 | 0x5dd3f9 | 0x5dd3f9 | 2 | 2 |
| 2 | 0x5dd400 | 0x5dd410 | 1 | 1 |
| 3 | 0x5dd412 | 0x5dd412 | 2 | 2 |
| 4 | 0x5dd412 | 0x5dd412 | 1 | 2 |
| 5 | 0x5dd414 | 0x5dd414 | 2 | 2 |
| 6 | 0x5dd41a | 0x5dd41d | 1 | 2 |
| 7 | 0x5dd423 | 0x5dd451 | 1 | 1 |
| 8 | 0x5dd453 | 0x5dd458 | 2 | 19 |
| 9 | 0x5dd629 | 0x5dd635 | 1 | 1 |
| 10 | 0x5dd618 | 0x5dd624 | 1 | 1 |
| 11 | 0x5dd607 | 0x5dd613 | 1 | 1 |
| 12 | 0x5dd5f6 | 0x5dd602 | 1 | 1 |
| 13 | 0x5dd5e5 | 0x5dd5f1 | 1 | 1 |
| 14 | 0x5dd5d4 | 0x5dd5e0 | 1 | 1 |
| 15 | 0x5dd5c3 | 0x5dd5cf | 1 | 1 |
| 16 | 0x5dd5b2 | 0x5dd5be | 1 | 1 |
| 17 | 0x5dd5a1 | 0x5dd5ad | 1 | 1 |
| 18 | 0x5dd590 | 0x5dd59c | 1 | 1 |
| 19 | 0x5dd57f | 0x5dd58b | 1 | 1 |
| 20 | 0x5dd56e | 0x5dd57a | 1 | 1 |
| 21 | 0x5dd55d | 0x5dd569 | 1 | 1 |
| 22 | 0x5dd54b | 0x5dd558 | 1 | 1 |
| 23 | 0x5dd53a | 0x5dd546 | 1 | 1 |
| 24 | 0x5dd52b | 0x5dd538 | 1 | 1 |
| 25 | 0x5dd50e | 0x5dd51b | 1 | 2 |
| 26 | 0x5dd51d | 0x5dd51d | 1 | 1 |
| 27 | 0x5dd51f | 0x5dd529 | 2 | 1 |
| 28 | 0x5dd45f | 0x5dd46f | 1 | 2 |
| 29 | 0x5dd63a | 0x5dd64f | 1 | 1 |
| 30 | 0x5dd475 | 0x5dd482 | 1 | 2 |
| 31 | 0x5dd484 | 0x5dd48d | 1 | 2 |
| 32 | 0x5dd493 | 0x5dd4b2 | 1 | 2 |
| 33 | 0x5dd4bc | 0x5dd4d4 | 20 | 2 |
| 34 | 0x5dd4da | 0x5dd4dd | 1 | 2 |
| 35 | 0x5dd652 | 0x5dd65e | 4 | 0 |
| 36 | 0x5dd4e7 | 0x5dd4f2 | 2 | 1 |
| 37 | 0x5dd4f8 | 0x5dd508 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 5 |
| `apFStack_84` | local | 32 |
| `bVar11` | local | 4 |
| `dVar12` | local | 7 |
| `iStack_8c` | local | 33 |
| `iVar5` | local | 3 |
| `lVar3` | local | 9 |
| `param_1` | param | 1 |
| `pcVar1` | local | 6 |
| `pcVar8` | local | 3 |
| `pcVar9` | local | 3 |
| `puVar10` | local | 4 |
| `puVar7` | local | 5 |
| `uStack_88` | local | 38 |
| `uStack_90` | local | 35 |
| `uVar2` | local | 6 |
| `uVar4` | local | 5 |
| `uVar6` | local | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x55d220, 8) |
| call_arg | callee: (ram, 0x6f9de0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x402251, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x14, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x1000038d, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x10000381, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x1000037d, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005dd3b0["FUN_005dd3b0"]
    FUN_005dd6c0_caller["FUN_005dd6c0"]
    FUN_005dd6c0_caller --> FUN_005dd3b0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005dd3b0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005dd3b0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005dd3b0 -->|"call"| FUN_005387d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005dd3b0 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005dd3b0 -->|"call"| FUN_0082244b_callee
    FUN_0055d220_callee["FUN_0055d220"]
    FUN_005dd3b0 -->|"call"| FUN_0055d220_callee
    thunk_FUN_00401a13_callee["thunk_FUN_00401a13"]
    FUN_005dd3b0 -->|"call"| thunk_FUN_00401a13_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005dd3b0 -->|"call"| FUN_0082244b_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005dd3b0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005dd3b0 -->|"call"| _fclose_callee
    FUN_00402251_callee["FUN_00402251"]
    FUN_005dd3b0 -->|"call"| FUN_00402251_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
    _atol_callee["_atol"]
    FUN_005dd3b0 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dd6c0` | `—` | `0x5dd6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5dd3bf` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5dd3d1` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5dd3e1` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5dd3ef` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5dd445` | No | No |  |
| `FUN_0055d220` | `—` | `0x55d220` | `0x5dd465` | No | No |  |
| `thunk_FUN_00401a13` | `—` | `0x6f9de0` | `0x5dd476` | No | Yes | FUN_00401a13 |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5dd4c3` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5dd4e8` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5dd4f9` | No | Yes | _fclose |
| `FUN_00402251` | `—` | `0x402251` | `0x5dd508` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5dd50f` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd52c` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd53b` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd54c` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd55e` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd56f` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd580` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd591` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd5a2` | No | Yes | _atol |
| `_atol` | `—` | `0x82258e` | `0x5dd5b3` | No | Yes | _atol |
| `_atof` | `—` | `0x823cee` | `0x5dd5c4` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd5d5` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd5e6` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd5f7` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd608` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd619` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5dd62a` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5dd64a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd764` | FUN_005dd6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
