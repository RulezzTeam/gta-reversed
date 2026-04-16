# Function: `FUN_00657ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657ba0` |
| **Signature** | `undefined FUN_00657ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x657ba0\n0x657bdc"]
    BB1["Block 1\n0x657fee\n0x657ff2"]
    BB2["Block 2\n0x657ff4\n0x657ffe"]
    BB3["Block 3\n0x658003\n0x65800a"]
    BB4["Block 4\n0x657be2\n0x657c0d"]
    BB5["Block 5\n0x657c11\n0x657d40"]
    BB6["Block 6\n0x657d47\n0x657d47"]
    BB7["Block 7\n0x657d42\n0x657d45"]
    BB8["Block 8\n0x657d4a\n0x657d9e"]
    BB9["Block 9\n0x657da5\n0x657da5"]
    BB10["Block 10\n0x657da0\n0x657da3"]
    BB11["Block 11\n0x657da8\n0x657df0"]
    BB12["Block 12\n0x657f96\n0x657f96"]
    BB13["Block 13\n0x657df6\n0x657e17"]
    BB14["Block 14\n0x657fc6\n0x657fcd"]
    BB15["Block 15\n0x657fcf\n0x657fec"]
    BB16["Block 16\n0x65800f\n0x65800f"]
    BB17["Block 17\n0x657e1d\n0x657e96"]
    BB18["Block 18\n0x657e9c\n0x657ec1"]
    BB19["Block 19\n0x657ec7\n0x657eca"]
    BB20["Block 20\n0x657ecc\n0x657edc"]
    BB21["Block 21\n0x657ede\n0x657ef9"]
    BB22["Block 22\n0x657efb\n0x657f02"]
    BB23["Block 23\n0x657f04\n0x657f1f"]
    BB24["Block 24\n0x657f21\n0x657f21"]
    BB25["Block 25\n0x657f24\n0x657f42"]
    BB26["Block 26\n0x657f44\n0x657f4b"]
    BB27["Block 27\n0x657f4d\n0x657f68"]
    BB28["Block 28\n0x657f6a\n0x657f71"]
    BB29["Block 29\n0x657f73\n0x657f8e"]
    BB30["Block 30\n0x657f90\n0x657f94"]
    BB31["Block 31\n0x657f9a\n0x657f9f"]
    BB32["Block 32\n0x657fa5\n0x657fa9"]
    BB33["Block 33\n0x657fab\n0x657fb3"]
    BB34["Block 34\n0x658013\n0x65801d"]
    BB35["Block 35\n0x657fb5\n0x657fc3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB31
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB34
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB5
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657ba0 | 0x657bdc | 0 | 2 |
| 1 | 0x657fee | 0x657ff2 | 1 | 2 |
| 2 | 0x657ff4 | 0x657ffe | 1 | 1 |
| 3 | 0x658003 | 0x65800a | 2 | 1 |
| 4 | 0x657be2 | 0x657c0d | 1 | 1 |
| 5 | 0x657c11 | 0x657d40 | 2 | 2 |
| 6 | 0x657d47 | 0x657d47 | 1 | 1 |
| 7 | 0x657d42 | 0x657d45 | 1 | 1 |
| 8 | 0x657d4a | 0x657d9e | 2 | 2 |
| 9 | 0x657da5 | 0x657da5 | 1 | 1 |
| 10 | 0x657da0 | 0x657da3 | 1 | 1 |
| 11 | 0x657da8 | 0x657df0 | 2 | 2 |
| 12 | 0x657f96 | 0x657f96 | 1 | 1 |
| 13 | 0x657df6 | 0x657e17 | 1 | 2 |
| 14 | 0x657fc6 | 0x657fcd | 1 | 2 |
| 15 | 0x657fcf | 0x657fec | 1 | 1 |
| 16 | 0x65800f | 0x65800f | 3 | 1 |
| 17 | 0x657e1d | 0x657e96 | 1 | 2 |
| 18 | 0x657e9c | 0x657ec1 | 1 | 2 |
| 19 | 0x657ec7 | 0x657eca | 1 | 2 |
| 20 | 0x657ecc | 0x657edc | 1 | 2 |
| 21 | 0x657ede | 0x657ef9 | 1 | 1 |
| 22 | 0x657efb | 0x657f02 | 2 | 2 |
| 23 | 0x657f04 | 0x657f1f | 1 | 1 |
| 24 | 0x657f21 | 0x657f21 | 2 | 1 |
| 25 | 0x657f24 | 0x657f42 | 2 | 2 |
| 26 | 0x657f44 | 0x657f4b | 1 | 2 |
| 27 | 0x657f4d | 0x657f68 | 1 | 1 |
| 28 | 0x657f6a | 0x657f71 | 2 | 2 |
| 29 | 0x657f73 | 0x657f8e | 1 | 1 |
| 30 | 0x657f90 | 0x657f94 | 2 | 1 |
| 31 | 0x657f9a | 0x657f9f | 5 | 2 |
| 32 | 0x657fa5 | 0x657fa9 | 1 | 2 |
| 33 | 0x657fab | 0x657fb3 | 1 | 2 |
| 34 | 0x658013 | 0x65801d | 3 | 0 |
| 35 | 0x657fb5 | 0x657fc3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar11` | local | 6 |
| `fStack_10` | local | 11 |
| `fStack_14` | local | 11 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 12 |
| `fStack_28` | local | 12 |
| `fStack_2c` | local | 12 |
| `fStack_38` | local | 12 |
| `fStack_3c` | local | 12 |
| `fStack_4` | local | 12 |
| `fStack_40` | local | 12 |
| `fStack_44` | local | 11 |
| `fStack_48` | local | 11 |
| `fStack_4c` | local | 11 |
| `fStack_50` | local | 12 |
| `fStack_54` | local | 12 |
| `fStack_58` | local | 12 |
| `fStack_60` | local | 13 |
| `fStack_64` | local | 13 |
| `fStack_68` | local | 13 |
| `fStack_6c` | local | 12 |
| `fStack_70` | local | 12 |
| `fStack_74` | local | 12 |
| `fStack_8` | local | 12 |
| `fStack_c` | local | 12 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `iStack_34` | local | 14 |
| `iStack_5c` | local | 15 |
| `iStack_78` | local | 3 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 5 |
| `piVar3` | local | 5 |
| `puVar10` | local | 3 |
| `uStack_20` | local | 12 |
| `uStack_24` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x654b80, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00657ba0["FUN_00657ba0"]
    FUN_00658020_caller["FUN_00658020"]
    FUN_00658020_caller --> FUN_00657ba0
    FUN_00654b80_callee["FUN_00654b80"]
    FUN_00657ba0 -->|"call"| FUN_00654b80_callee
    _rand_callee["_rand"]
    FUN_00657ba0 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00657ba0 -->|"call"| FUN_0059c910_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00657ba0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00657ba0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00657ba0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00657ba0 -->|"call"| FUN_0056a490_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00657ba0 -->|"call"| FUN_0056a490_callee
    FUN_00656f80_callee["FUN_00656f80"]
    FUN_00657ba0 -->|"call"| FUN_00656f80_callee
    FUN_0063a040_callee["FUN_0063a040"]
    FUN_00657ba0 -->|"call"| FUN_0063a040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00658020` | `—` | `0x658020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00654b80` | `—` | `0x654b80` | `0x657c1c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x657c42` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x657d08` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x657de6` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x657e0d` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x657e8c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x657eb7` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x657f38` | No | No |  |
| `FUN_00656f80` | `—` | `0x656f80` | `0x657ffe` | No | No |  |
| `FUN_0063a040` | `—` | `0x63a040` | `0x65800a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6580f1` | FUN_00658020 | — | UNCONDITIONAL_CALL | Yes | Yes |
