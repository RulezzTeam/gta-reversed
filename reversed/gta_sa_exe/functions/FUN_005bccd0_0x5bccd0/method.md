# Function: `FUN_005bccd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bccd0` |
| **Signature** | `undefined FUN_005bccd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5bccd0\n0x5bccf0"]
    BB1["Block 1\n0x5bccf0\n0x5bccf0"]
    BB2["Block 2\n0x5bcd00\n0x5bcd05"]
    BB3["Block 3\n0x5bcd0b\n0x5bcd0d"]
    BB4["Block 4\n0x5bcd13\n0x5bcd3e"]
    BB5["Block 5\n0x5bcd40\n0x5bcd42"]
    BB6["Block 6\n0x5bcd5a\n0x5bcd6a"]
    BB7["Block 7\n0x5bcd84\n0x5bcd94"]
    BB8["Block 8\n0x5bcda6\n0x5bcdb6"]
    BB9["Block 9\n0x5bcdb8\n0x5bcdbf"]
    BB10["Block 10\n0x5bcdc4\n0x5bcdd4"]
    BB11["Block 11\n0x5bcde7\n0x5bcdf7"]
    BB12["Block 12\n0x5bce0a\n0x5bce1a"]
    BB13["Block 13\n0x5bce2d\n0x5bce3d"]
    BB14["Block 14\n0x5bce4f\n0x5bce5f"]
    BB15["Block 15\n0x5bce71\n0x5bce81"]
    BB16["Block 16\n0x5bce90\n0x5bcea0"]
    BB17["Block 17\n0x5bceaf\n0x5bcebf"]
    BB18["Block 18\n0x5bced6\n0x5bcee6"]
    BB19["Block 19\n0x5bcee8\n0x5bceee"]
    BB20["Block 20\n0x5bcec1\n0x5bced4"]
    BB21["Block 21\n0x5bcea2\n0x5bcead"]
    BB22["Block 22\n0x5bce83\n0x5bce8e"]
    BB23["Block 23\n0x5bce61\n0x5bce6c"]
    BB24["Block 24\n0x5bce3f\n0x5bce4a"]
    BB25["Block 25\n0x5bce1c\n0x5bce28"]
    BB26["Block 26\n0x5bcdf9\n0x5bce05"]
    BB27["Block 27\n0x5bcdd6\n0x5bcde2"]
    BB28["Block 28\n0x5bcd96\n0x5bcda1"]
    BB29["Block 29\n0x5bcd6c\n0x5bcd7f"]
    BB30["Block 30\n0x5bcd44\n0x5bcd55"]
    BB31["Block 31\n0x5bcef6\n0x5bcf01"]
    BB32["Block 32\n0x5bcf09\n0x5bcf14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB31
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB24
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB31
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bccd0 | 0x5bccf0 | 0 | 1 |
| 1 | 0x5bccf0 | 0x5bccf0 | 2 | 2 |
| 2 | 0x5bcd00 | 0x5bcd05 | 1 | 2 |
| 3 | 0x5bcd0b | 0x5bcd0d | 1 | 2 |
| 4 | 0x5bcd13 | 0x5bcd3e | 1 | 2 |
| 5 | 0x5bcd40 | 0x5bcd42 | 1 | 2 |
| 6 | 0x5bcd5a | 0x5bcd6a | 2 | 2 |
| 7 | 0x5bcd84 | 0x5bcd94 | 1 | 2 |
| 8 | 0x5bcda6 | 0x5bcdb6 | 1 | 2 |
| 9 | 0x5bcdb8 | 0x5bcdbf | 1 | 1 |
| 10 | 0x5bcdc4 | 0x5bcdd4 | 1 | 2 |
| 11 | 0x5bcde7 | 0x5bcdf7 | 1 | 2 |
| 12 | 0x5bce0a | 0x5bce1a | 1 | 2 |
| 13 | 0x5bce2d | 0x5bce3d | 1 | 2 |
| 14 | 0x5bce4f | 0x5bce5f | 1 | 2 |
| 15 | 0x5bce71 | 0x5bce81 | 1 | 2 |
| 16 | 0x5bce90 | 0x5bcea0 | 1 | 2 |
| 17 | 0x5bceaf | 0x5bcebf | 1 | 2 |
| 18 | 0x5bced6 | 0x5bcee6 | 1 | 2 |
| 19 | 0x5bcee8 | 0x5bceee | 1 | 1 |
| 20 | 0x5bcec1 | 0x5bced4 | 1 | 1 |
| 21 | 0x5bcea2 | 0x5bcead | 1 | 1 |
| 22 | 0x5bce83 | 0x5bce8e | 1 | 1 |
| 23 | 0x5bce61 | 0x5bce6c | 1 | 1 |
| 24 | 0x5bce3f | 0x5bce4a | 1 | 1 |
| 25 | 0x5bce1c | 0x5bce28 | 1 | 1 |
| 26 | 0x5bcdf9 | 0x5bce05 | 1 | 1 |
| 27 | 0x5bcdd6 | 0x5bcde2 | 1 | 1 |
| 28 | 0x5bcd96 | 0x5bcda1 | 1 | 1 |
| 29 | 0x5bcd6c | 0x5bcd7f | 1 | 1 |
| 30 | 0x5bcd44 | 0x5bcd55 | 1 | 1 |
| 31 | 0x5bcef6 | 0x5bcf01 | 16 | 1 |
| 32 | 0x5bcf09 | 0x5bcf14 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Str` | local | 1 |
| `bVar1` | local | 4 |
| `dVar5` | local | 3 |
| `iVar3` | local | 13 |
| `lVar4` | local | 3 |
| `pcVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x823cee, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x823cee, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x823cee, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bccd0["FUN_005bccd0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_005bccd0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bccd0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bccd0 -->|"call"| FUN_00536f80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005bccd0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005bccd0 -->|"call"| FUN_0082244b_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atol_callee["_atol"]
    FUN_005bccd0 -->|"call"| _atol_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atol_callee["_atol"]
    FUN_005bccd0 -->|"call"| _atol_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atol_callee["_atol"]
    FUN_005bccd0 -->|"call"| _atol_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atof_callee["_atof"]
    FUN_005bccd0 -->|"call"| _atof_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atof_callee["_atof"]
    FUN_005bccd0 -->|"call"| _atof_callee
    __stricmp_callee["__stricmp"]
    FUN_005bccd0 -->|"call"| __stricmp_callee
    _atof_callee["_atof"]
    FUN_005bccd0 -->|"call"| _atof_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bccde` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bcce6` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bcd19` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5bcd27` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcd34` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcd45` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcd60` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcd6d` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcd8a` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcd97` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcdac` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcdca` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bcdd7` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcded` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bcdfa` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5bce10` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5bce1d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5bce33` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bce40` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bce55` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bce62` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bce77` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bce84` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bce96` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcea3` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bceb5` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcec2` | No | Yes | _atol |
| `__stricmp` | `—` | `0x8229b6` | `0x5bcedc` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5bcee9` | No | Yes | _atol |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bcef7` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bcf0a` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf996` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
