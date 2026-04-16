# Function: `FUN_01168fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168fb0` |
| **Signature** | `undefined FUN_01168fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x1168fb0\n0x1168ffb"]
    BB1["Block 1\n0x116901e\n0x1169024"]
    BB2["Block 2\n0x116903c\n0x1169067"]
    BB3["Block 3\n0x1169026\n0x116903a"]
    BB4["Block 4\n0x116906a\n0x116906e"]
    BB5["Block 5\n0x1169091\n0x1169098"]
    BB6["Block 6\n0x11690a3\n0x11690ae"]
    BB7["Block 7\n0x11692e9\n0x116930b"]
    BB8["Block 8\n0x11690b4\n0x11690ec"]
    BB9["Block 9\n0x1169112\n0x1169149"]
    BB10["Block 10\n0x11690ee\n0x1169110"]
    BB11["Block 11\n0x116914c\n0x1169156"]
    BB12["Block 12\n0x1169167\n0x1169175"]
    BB13["Block 13\n0x116917b\n0x11691a8"]
    BB14["Block 14\n0x11692b8\n0x11692be"]
    BB15["Block 15\n0x11692d3\n0x11692e1"]
    BB16["Block 16\n0x11692c0\n0x11692d1"]
    BB17["Block 17\n0x116909a\n0x11692e4"]
    BB18["Block 18\n0x11691ae\n0x11691b4"]
    BB19["Block 19\n0x116922a\n0x11692ac"]
    BB20["Block 20\n0x11691b6\n0x1169225"]
    BB21["Block 21\n0x1169158\n0x11692b3"]
    BB22["Block 22\n0x1169070\n0x116908c"]
    BB23["Block 23\n0x1168ffd\n0x1169019"]
    BB24["Block 24\n0x1169311\n0x116931e"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB22
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB6
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB12
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168fb0 | 0x1168ffb | 0 | 2 |
| 1 | 0x116901e | 0x1169024 | 1 | 2 |
| 2 | 0x116903c | 0x1169067 | 1 | 1 |
| 3 | 0x1169026 | 0x116903a | 1 | 1 |
| 4 | 0x116906a | 0x116906e | 2 | 2 |
| 5 | 0x1169091 | 0x1169098 | 1 | 1 |
| 6 | 0x11690a3 | 0x11690ae | 2 | 2 |
| 7 | 0x11692e9 | 0x116930b | 1 | 1 |
| 8 | 0x11690b4 | 0x11690ec | 1 | 2 |
| 9 | 0x1169112 | 0x1169149 | 1 | 1 |
| 10 | 0x11690ee | 0x1169110 | 1 | 1 |
| 11 | 0x116914c | 0x1169156 | 2 | 1 |
| 12 | 0x1169167 | 0x1169175 | 2 | 2 |
| 13 | 0x116917b | 0x11691a8 | 1 | 2 |
| 14 | 0x11692b8 | 0x11692be | 2 | 2 |
| 15 | 0x11692d3 | 0x11692e1 | 1 | 1 |
| 16 | 0x11692c0 | 0x11692d1 | 1 | 1 |
| 17 | 0x116909a | 0x11692e4 | 2 | 1 |
| 18 | 0x11691ae | 0x11691b4 | 1 | 2 |
| 19 | 0x116922a | 0x11692ac | 1 | 1 |
| 20 | 0x11691b6 | 0x1169225 | 1 | 1 |
| 21 | 0x1169158 | 0x11692b3 | 2 | 1 |
| 22 | 0x1169070 | 0x116908c | 1 | 1 |
| 23 | 0x1168ffd | 0x1169019 | 1 | 1 |
| 24 | 0x1169311 | 0x116931e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_2c` | local | 42 |
| `iStack_113c` | local | 42 |
| `iStack_30` | local | 36 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `lStack_34` | local | 42 |
| `pFStack_14` | local | 45 |
| `pFVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 3 |
| `puStack_c` | local | 43 |
| `pvStack_10` | local | 44 |
| `sVar4` | local | 6 |
| `uStack_1140` | local | 42 |
| `uStack_1144` | local | 39 |
| `uStack_38` | local | 42 |
| `uStack_8` | local | 47 |
| `uVar2` | local | 8 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3cd0, 8) |
| call_arg | callee: (ram, 0x12a3ad0, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x115c9cb, 8) |
| call_arg | callee: (ram, 0x11689e0, 8) |
| call_arg | callee: (ram, 0x12a3d80, 8) |
| call_arg | callee: (ram, 0x12a3ec0, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| call_arg | callee: (ram, 0x116a360, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x116a360, 8) |
| call_arg | callee: (ram, 0x12aa7a5, 8) |
| call_arg | callee: (ram, 0x12aa773, 8) |
| call_arg | callee: (ram, 0x12a3da0, 8) |
| call_arg | callee: (ram, 0x12a3de0, 8) |
| call_arg | callee: (ram, 0x116a320, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x1169330, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x1169330, 8) |
| call_arg | callee: (ram, 0x115c9cb, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x116a320, 8) |
| call_arg | callee: (ram, 0x12aa7a5, 8) |
| call_arg | callee: (ram, 0x12aa773, 8) |
| call_arg | callee: (ram, 0x1169bf0, 8) |
| call_arg | callee: (ram, 0x115f218, 8) |
| call_arg | callee: (ram, 0x115c9cb, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01168fb0["FUN_01168fb0"]
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_01168fb0
    FUN_012a3cd0_callee["FUN_012a3cd0"]
    FUN_01168fb0 -->|"call"| FUN_012a3cd0_callee
    FUN_012a3ad0_callee["FUN_012a3ad0"]
    FUN_01168fb0 -->|"call"| FUN_012a3ad0_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168fb0 -->|"call"| FUN_011689e0_callee
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_01168fb0 -->|"call"| FUN_0115c9b8_callee
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_01168fb0 -->|"call"| FUN_0115c9b8_callee
    FUN_0115c9cb_callee["FUN_0115c9cb"]
    FUN_01168fb0 -->|"call"| FUN_0115c9cb_callee
    FUN_011689e0_callee["FUN_011689e0"]
    FUN_01168fb0 -->|"call"| FUN_011689e0_callee
    FUN_012a3d80_callee["FUN_012a3d80"]
    FUN_01168fb0 -->|"call"| FUN_012a3d80_callee
    FUN_012a3ec0_callee["FUN_012a3ec0"]
    FUN_01168fb0 -->|"call"| FUN_012a3ec0_callee
    _atol_callee["_atol"]
    FUN_01168fb0 -->|"call"| _atol_callee
    FUN_0116a360_callee["FUN_0116a360"]
    FUN_01168fb0 -->|"call"| FUN_0116a360_callee
    _fprintf_callee["_fprintf"]
    FUN_01168fb0 -->|"call"| _fprintf_callee
    FUN_0116a360_callee["FUN_0116a360"]
    FUN_01168fb0 -->|"call"| FUN_0116a360_callee
    _mbstowcs_callee["_mbstowcs"]
    FUN_01168fb0 -->|"call"| _mbstowcs_callee
    _fwprintf_callee["_fwprintf"]
    FUN_01168fb0 -->|"call"| _fwprintf_callee
    FUN_012a3da0_callee["FUN_012a3da0"]
    FUN_01168fb0 -->|"call"| FUN_012a3da0_callee
    FUN_012a3de0_callee["FUN_012a3de0"]
    FUN_01168fb0 -->|"call"| FUN_012a3de0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010216f0` | `—` | `0x10216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3cd0` | `—` | `0x12a3cd0` | `0x1168fdb` | No | No |  |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` | `0x1168ff4` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x116900e` | No | No |  |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0x116902f` | No | No |  |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0x1169045` | No | No |  |
| `FUN_0115c9cb` | `—` | `0x115c9cb` | `0x1169062` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x1169081` | No | No |  |
| `FUN_012a3d80` | `—` | `0x12a3d80` | `0x11690a6` | No | No |  |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` | `0x11690cf` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x11690db` | No | Yes | _atol |
| `FUN_0116a360` | `—` | `0x116a360` | `0x11690f2` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x1169108` | No | No |  |
| `FUN_0116a360` | `—` | `0x116a360` | `0x1169118` | No | No |  |
| `_mbstowcs` | `—` | `0x12aa7a5` | `0x1169128` | No | No |  |
| `_fwprintf` | `—` | `0x12aa773` | `0x1169144` | No | No |  |
| `FUN_012a3da0` | `—` | `0x12a3da0` | `0x116916a` | No | No |  |
| `FUN_012a3de0` | `—` | `0x12a3de0` | `0x11691a1` | No | No |  |
| `FUN_0116a320` | `—` | `0x116a320` | `0x11691bd` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x11691cf` | No | No |  |
| `FUN_01169330` | `—` | `0x1169330` | `0x11691e8` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11691ee` | No | No |  |
| `FUN_01169330` | `—` | `0x1169330` | `0x1169206` | No | No |  |
| `FUN_0115c9cb` | `—` | `0x115c9cb` | `0x116920c` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x116921d` | No | No |  |
| `FUN_0116a320` | `—` | `0x116a320` | `0x1169233` | No | No |  |
| `_mbstowcs` | `—` | `0x12aa7a5` | `0x1169243` | No | No |  |
| `_fwprintf` | `—` | `0x12aa773` | `0x116925b` | No | No |  |
| `FUN_01169bf0` | `—` | `0x1169bf0` | `0x1169271` | No | No |  |
| `FUN_0115f218` | `—` | `0x115f218` | `0x1169284` | No | No |  |
| `FUN_0115c9cb` | `—` | `0x115c9cb` | `0x1169296` | No | No |  |
| `_fwprintf` | `—` | `0x12aa773` | `0x11692a7` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x11692c9` | No | No |  |
| `_fwprintf` | `—` | `0x12aa773` | `0x11692dc` | No | No |  |
| `_fclose` | `—` | `0x115c668` | `0x11692ed` | No | No |  |
| `FUN_011689e0` | `—` | `0x11689e0` | `0x1169306` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021817` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
