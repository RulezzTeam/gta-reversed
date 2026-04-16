# Function: `FUN_005bedc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bedc0` |
| **Signature** | `undefined FUN_005bedc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5bedc0\n0x5bedde"]
    BB1["Block 1\n0x5bede0\n0x5bedee"]
    BB2["Block 2\n0x5bedf0\n0x5bee16"]
    BB3["Block 3\n0x5bee18\n0x5bee36"]
    BB4["Block 4\n0x5bee38\n0x5bef6f"]
    BB5["Block 5\n0x5bef75\n0x5bef79"]
    BB6["Block 6\n0x5bef80\n0x5bef84"]
    BB7["Block 7\n0x5bef8a\n0x5bef8c"]
    BB8["Block 8\n0x5bef92\n0x5befa4"]
    BB9["Block 9\n0x5befaa\n0x5befb0"]
    BB10["Block 10\n0x5befb2\n0x5befb8"]
    BB11["Block 11\n0x5befba\n0x5befcc"]
    BB12["Block 12\n0x5befd8\n0x5befea"]
    BB13["Block 13\n0x5beff0\n0x5beff5"]
    BB14["Block 14\n0x5befce\n0x5befd3"]
    BB15["Block 15\n0x5beffa\n0x5bf00c"]
    BB16["Block 16\n0x5bf00e\n0x5bf014"]
    BB17["Block 17\n0x5bf016\n0x5bf01b"]
    BB18["Block 18\n0x5bf021\n0x5bf02b"]
    BB19["Block 19\n0x5bf030\n0x5bf036"]
    BB20["Block 20\n0x5bf038\n0x5bf079"]
    BB21["Block 21\n0x5bf07e\n0x5bf08b"]
    BB22["Block 22\n0x5bf29f\n0x5bf2b9"]
    BB23["Block 23\n0x5bf260\n0x5bf29d"]
    BB24["Block 24\n0x5bf13b\n0x5bf189"]
    BB25["Block 25\n0x5bf1b8\n0x5bf1b8"]
    BB26["Block 26\n0x5bf1ae\n0x5bf1b6"]
    BB27["Block 27\n0x5bf1a4\n0x5bf1ac"]
    BB28["Block 28\n0x5bf19a\n0x5bf1a2"]
    BB29["Block 29\n0x5bf190\n0x5bf198"]
    BB30["Block 30\n0x5bf1c0\n0x5bf24c"]
    BB31["Block 31\n0x5bf24e\n0x5bf25e"]
    BB32["Block 32\n0x5bf117\n0x5bf136"]
    BB33["Block 33\n0x5bf092\n0x5bf0b3"]
    BB34["Block 34\n0x5bf0c0\n0x5bf0cb"]
    BB35["Block 35\n0x5bf0d0\n0x5bf0d6"]
    BB36["Block 36\n0x5bf0d8\n0x5bf0da"]
    BB37["Block 37\n0x5bf0dc\n0x5bf0e4"]
    BB38["Block 38\n0x5bf0f4\n0x5bf0f6"]
    BB39["Block 39\n0x5bf0e6\n0x5bf0ee"]
    BB40["Block 40\n0x5bf0f0\n0x5bf0f2"]
    BB41["Block 41\n0x5bf0f9\n0x5bf0fb"]
    BB42["Block 42\n0x5bf10c\n0x5bf112"]
    BB43["Block 43\n0x5bf0fd\n0x5bf105"]
    BB44["Block 44\n0x5bf2c3\n0x5bf2d4"]
    BB45["Block 45\n0x5bf2da\n0x5bf2e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB45
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB44
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB45
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB44
    BB14 -->|"fallthrough"| BB44
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB44
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB44
    BB21 -->|"switch case"| BB33
    BB21 -->|"switch case"| BB32
    BB21 -->|"switch case"| BB24
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB21 -->|"switch case"| BB44
    BB22 -->|"fallthrough"| BB44
    BB23 -->|"fallthrough"| BB44
    BB24 -->|"switch case"| BB29
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB27
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB24 -->|"switch case"| BB30
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"fallthrough"| BB44
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB35
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB34
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bedc0 | 0x5bedde | 0 | 1 |
| 1 | 0x5bede0 | 0x5bedee | 2 | 1 |
| 2 | 0x5bedf0 | 0x5bee16 | 2 | 2 |
| 3 | 0x5bee18 | 0x5bee36 | 1 | 2 |
| 4 | 0x5bee38 | 0x5bef6f | 1 | 2 |
| 5 | 0x5bef75 | 0x5bef79 | 1 | 1 |
| 6 | 0x5bef80 | 0x5bef84 | 2 | 2 |
| 7 | 0x5bef8a | 0x5bef8c | 1 | 2 |
| 8 | 0x5bef92 | 0x5befa4 | 1 | 2 |
| 9 | 0x5befaa | 0x5befb0 | 1 | 2 |
| 10 | 0x5befb2 | 0x5befb8 | 1 | 2 |
| 11 | 0x5befba | 0x5befcc | 1 | 2 |
| 12 | 0x5befd8 | 0x5befea | 1 | 2 |
| 13 | 0x5beff0 | 0x5beff5 | 1 | 1 |
| 14 | 0x5befce | 0x5befd3 | 1 | 1 |
| 15 | 0x5beffa | 0x5bf00c | 2 | 2 |
| 16 | 0x5bf00e | 0x5bf014 | 1 | 2 |
| 17 | 0x5bf016 | 0x5bf01b | 1 | 1 |
| 18 | 0x5bf021 | 0x5bf02b | 2 | 1 |
| 19 | 0x5bf030 | 0x5bf036 | 1 | 2 |
| 20 | 0x5bf038 | 0x5bf079 | 1 | 1 |
| 21 | 0x5bf07e | 0x5bf08b | 1 | 6 |
| 22 | 0x5bf29f | 0x5bf2b9 | 1 | 1 |
| 23 | 0x5bf260 | 0x5bf29d | 1 | 1 |
| 24 | 0x5bf13b | 0x5bf189 | 1 | 6 |
| 25 | 0x5bf1b8 | 0x5bf1b8 | 1 | 1 |
| 26 | 0x5bf1ae | 0x5bf1b6 | 1 | 1 |
| 27 | 0x5bf1a4 | 0x5bf1ac | 1 | 1 |
| 28 | 0x5bf19a | 0x5bf1a2 | 1 | 1 |
| 29 | 0x5bf190 | 0x5bf198 | 1 | 1 |
| 30 | 0x5bf1c0 | 0x5bf24c | 6 | 2 |
| 31 | 0x5bf24e | 0x5bf25e | 1 | 1 |
| 32 | 0x5bf117 | 0x5bf136 | 1 | 1 |
| 33 | 0x5bf092 | 0x5bf0b3 | 1 | 2 |
| 34 | 0x5bf0c0 | 0x5bf0cb | 2 | 1 |
| 35 | 0x5bf0d0 | 0x5bf0d6 | 2 | 2 |
| 36 | 0x5bf0d8 | 0x5bf0da | 1 | 2 |
| 37 | 0x5bf0dc | 0x5bf0e4 | 1 | 2 |
| 38 | 0x5bf0f4 | 0x5bf0f6 | 2 | 1 |
| 39 | 0x5bf0e6 | 0x5bf0ee | 1 | 2 |
| 40 | 0x5bf0f0 | 0x5bf0f2 | 2 | 1 |
| 41 | 0x5bf0f9 | 0x5bf0fb | 2 | 2 |
| 42 | 0x5bf10c | 0x5bf112 | 1 | 1 |
| 43 | 0x5bf0fd | 0x5bf105 | 1 | 2 |
| 44 | 0x5bf2c3 | 0x5bf2d4 | 16 | 2 |
| 45 | 0x5bf2da | 0x5bf2e8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 4 |
| `_Str1` | local | 3 |
| `auStack_54` | local | 21 |
| `auStack_60` | local | 21 |
| `bVar1` | local | 2 |
| `bVar14` | local | 3 |
| `bVar2` | local | 5 |
| `bVar3` | local | 5 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `fStack_6c` | local | 21 |
| `fStack_70` | local | 21 |
| `fStack_74` | local | 25 |
| `iStack_78` | local | 5 |
| `iStack_7c` | local | 9 |
| `iVar13` | local | 8 |
| `iVar7` | local | 4 |
| `iVar8` | local | 9 |
| `iVar9` | local | 6 |
| `pFStack_50` | local | 23 |
| `pbVar10` | local | 3 |
| `pbVar12` | local | 3 |
| `puVar11` | local | 3 |
| `puVar6` | local | 3 |
| `sVar5` | local | 2 |
| `uStack_44` | local | 24 |
| `uStack_48` | local | 24 |
| `uStack_4c` | local | 24 |
| `uStack_58` | local | 21 |
| `uStack_5c` | local | 21 |
| `uStack_64` | local | 21 |
| `uStack_68` | local | 21 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000044a, 4) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4d3a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bedc0["FUN_005bedc0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_005bedc0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bedc0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bedc0 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    FUN_005bedc0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005bedc0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005bedc0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005bedc0 -->|"call"| _strncmp_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_005bedc0 -->|"call"| FUN_004d3a20_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    FUN_005bd360_callee["FUN_005bd360"]
    FUN_005bedc0 -->|"call"| FUN_005bd360_callee
    FUN_005bd3b0_callee["FUN_005bd3b0"]
    FUN_005bedc0 -->|"call"| FUN_005bd3b0_callee
    FUN_005bd3b0_callee["FUN_005bd3b0"]
    FUN_005bedc0 -->|"call"| FUN_005bd3b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005bedc0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bedc0 -->|"call"| FUN_00536f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bef47` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bef63` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5bef9a` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5befc2` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5befe0` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5bf002` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf052` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf0a2` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x5bf0c1` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf127` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf179` | No | No |  |
| `FUN_005bd360` | `—` | `0x5bd360` | `0x5bf1fd` | No | No |  |
| `FUN_005bd3b0` | `—` | `0x5bd3b0` | `0x5bf219` | No | No |  |
| `FUN_005bd3b0` | `—` | `0x5bd3b0` | `0x5bf22c` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf275` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bf2af` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bf2c8` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bf2db` | No | Yes | _fclose |
| `FUN_0040204b` | `—` | `0x40204b` | `0x5bf2e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf9af` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
