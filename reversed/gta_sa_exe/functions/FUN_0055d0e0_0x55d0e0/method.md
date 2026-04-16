# Function: `FUN_0055d0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d0e0` |
| **Signature** | `undefined FUN_0055d0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x55d0e0\n0x55d11e"]
    BB1["Block 1\n0x55d11e\n0x55d11e"]
    BB2["Block 2\n0x55d130\n0x55d134"]
    BB3["Block 3\n0x55d13a\n0x55d13c"]
    BB4["Block 4\n0x55d142\n0x55d159"]
    BB5["Block 5\n0x55d159\n0x55d159"]
    BB6["Block 6\n0x55d160\n0x55d162"]
    BB7["Block 7\n0x55d164\n0x55d16a"]
    BB8["Block 8\n0x55d16c\n0x55d16e"]
    BB9["Block 9\n0x55d170\n0x55d176"]
    BB10["Block 10\n0x55d177\n0x55d17b"]
    BB11["Block 11\n0x55d17d\n0x55d17f"]
    BB12["Block 12\n0x55d181\n0x55d182"]
    BB13["Block 13\n0x55d184\n0x55d18f"]
    BB14["Block 14\n0x55d191\n0x55d1a1"]
    BB15["Block 15\n0x55d1a4\n0x55d1a8"]
    BB16["Block 16\n0x55d1a8\n0x55d1a8"]
    BB17["Block 17\n0x55d1b0\n0x55d1b2"]
    BB18["Block 18\n0x55d1b4\n0x55d1b6"]
    BB19["Block 19\n0x55d1b8\n0x55d1be"]
    BB20["Block 20\n0x55d1c0\n0x55d1d1"]
    BB21["Block 21\n0x55d1db\n0x55d1f2"]
    BB22["Block 22\n0x55d1f6\n0x55d203"]
    BB23["Block 23\n0x55d209\n0x55d21c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB10
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d0e0 | 0x55d11e | 0 | 1 |
| 1 | 0x55d11e | 0x55d11e | 2 | 2 |
| 2 | 0x55d130 | 0x55d134 | 1 | 2 |
| 3 | 0x55d13a | 0x55d13c | 1 | 2 |
| 4 | 0x55d142 | 0x55d159 | 1 | 1 |
| 5 | 0x55d159 | 0x55d159 | 2 | 2 |
| 6 | 0x55d160 | 0x55d162 | 1 | 2 |
| 7 | 0x55d164 | 0x55d16a | 1 | 1 |
| 8 | 0x55d16c | 0x55d16e | 2 | 2 |
| 9 | 0x55d170 | 0x55d176 | 1 | 1 |
| 10 | 0x55d177 | 0x55d17b | 3 | 2 |
| 11 | 0x55d17d | 0x55d17f | 1 | 2 |
| 12 | 0x55d181 | 0x55d182 | 2 | 1 |
| 13 | 0x55d184 | 0x55d18f | 1 | 2 |
| 14 | 0x55d191 | 0x55d1a1 | 1 | 1 |
| 15 | 0x55d1a4 | 0x55d1a8 | 2 | 1 |
| 16 | 0x55d1a8 | 0x55d1a8 | 2 | 2 |
| 17 | 0x55d1b0 | 0x55d1b2 | 1 | 2 |
| 18 | 0x55d1b4 | 0x55d1b6 | 1 | 2 |
| 19 | 0x55d1b8 | 0x55d1be | 1 | 1 |
| 20 | 0x55d1c0 | 0x55d1d1 | 3 | 2 |
| 21 | 0x55d1db | 0x55d1f2 | 2 | 1 |
| 22 | 0x55d1f6 | 0x55d203 | 3 | 1 |
| 23 | 0x55d209 | 0x55d21c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 6 |
| `_Src` | local | 9 |
| `cVar2` | local | 6 |
| `iStack_10c` | local | 13 |
| `iVar6` | local | 7 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 6 |
| `pFStack_104` | local | 11 |
| `pcVar1` | local | 2 |
| `puStack_108` | local | 17 |
| `puStack_110` | local | 15 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `puVar8` | local | 6 |
| `uStack_114` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055d0e0["FUN_0055d0e0"]
    FUN_0055f420_caller["FUN_0055f420"]
    FUN_0055f420_caller --> FUN_0055d0e0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0055d0e0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0055d0e0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055d0e0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_0055d0e0 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_0055d0e0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055d0e0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_0055d0e0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055f420` | `—` | `0x55f420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x55d0f1` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x55d100` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55d112` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x55d14d` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x55d19c` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55d1f7` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x55d20a` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55f423` | FUN_0055f420 | — | UNCONDITIONAL_CALL | Yes | Yes |
