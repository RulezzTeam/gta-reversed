# Function: `FUN_006eae80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eae80` |
| **Signature** | `undefined FUN_006eae80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6eae80\n0x6eae93"]
    BB1["Block 1\n0x6eae98\n0x6eae98"]
    BB2["Block 2\n0x6eae98\n0x6eae98"]
    BB3["Block 3\n0x6eae9a\n0x6eaeb9"]
    BB4["Block 4\n0x6eaef6\n0x6eaf38"]
    BB5["Block 5\n0x6eaebb\n0x6eaebc"]
    BB6["Block 6\n0x6eaec2\n0x6eaef4"]
    BB7["Block 7\n0x6eaf40\n0x6eaf59"]
    BB8["Block 8\n0x6eaf5b\n0x6eaf7a"]
    BB9["Block 9\n0x6eaf7a\n0x6eaf7a"]
    BB10["Block 10\n0x6eaf80\n0x6eaf84"]
    BB11["Block 11\n0x6eaf8a\n0x6eaf8c"]
    BB12["Block 12\n0x6eaf92\n0x6eaf94"]
    BB13["Block 13\n0x6eaf9a\n0x6eaf9c"]
    BB14["Block 14\n0x6eafa2\n0x6eb07f"]
    BB15["Block 15\n0x6eb085\n0x6eb14f"]
    BB16["Block 16\n0x6eb155\n0x6eb39a"]
    BB17["Block 17\n0x6eb39f\n0x6eb5d3"]
    BB18["Block 18\n0x6eb5d6\n0x6eb5e3"]
    BB19["Block 19\n0x6eb5e9\n0x6eb613"]
    BB20["Block 20\n0x6eb615\n0x6eb623"]
    BB21["Block 21\n0x6eb628\n0x6eb637"]
    BB22["Block 22\n0x6eb639\n0x6eb647"]
    BB23["Block 23\n0x6eb64c\n0x6eb65b"]
    BB24["Block 24\n0x6eb65d\n0x6eb66b"]
    BB25["Block 25\n0x6eb670\n0x6eb681"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB9
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eae80 | 0x6eae93 | 0 | 1 |
| 1 | 0x6eae98 | 0x6eae98 | 2 | 2 |
| 2 | 0x6eae98 | 0x6eae98 | 1 | 1 |
| 3 | 0x6eae9a | 0x6eaeb9 | 1 | 2 |
| 4 | 0x6eaef6 | 0x6eaf38 | 1 | 1 |
| 5 | 0x6eaebb | 0x6eaebc | 1 | 2 |
| 6 | 0x6eaec2 | 0x6eaef4 | 1 | 1 |
| 7 | 0x6eaf40 | 0x6eaf59 | 4 | 2 |
| 8 | 0x6eaf5b | 0x6eaf7a | 1 | 1 |
| 9 | 0x6eaf7a | 0x6eaf7a | 2 | 2 |
| 10 | 0x6eaf80 | 0x6eaf84 | 1 | 2 |
| 11 | 0x6eaf8a | 0x6eaf8c | 1 | 2 |
| 12 | 0x6eaf92 | 0x6eaf94 | 1 | 2 |
| 13 | 0x6eaf9a | 0x6eaf9c | 1 | 2 |
| 14 | 0x6eafa2 | 0x6eb07f | 1 | 2 |
| 15 | 0x6eb085 | 0x6eb14f | 1 | 2 |
| 16 | 0x6eb155 | 0x6eb39a | 1 | 1 |
| 17 | 0x6eb39f | 0x6eb5d3 | 2 | 1 |
| 18 | 0x6eb5d6 | 0x6eb5e3 | 6 | 1 |
| 19 | 0x6eb5e9 | 0x6eb613 | 1 | 2 |
| 20 | 0x6eb615 | 0x6eb623 | 1 | 1 |
| 21 | 0x6eb628 | 0x6eb637 | 2 | 2 |
| 22 | 0x6eb639 | 0x6eb647 | 1 | 1 |
| 23 | 0x6eb64c | 0x6eb65b | 2 | 2 |
| 24 | 0x6eb65d | 0x6eb66b | 1 | 1 |
| 25 | 0x6eb670 | 0x6eb681 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `cVar1` | local | 1 |
| `iVar5` | local | 5 |
| `puVar6` | local | 3 |
| `uStack_100` | local | 40 |
| `uStack_14` | local | 54 |
| `uStack_18` | local | 54 |
| `uStack_1c` | local | 54 |
| `uStack_20` | local | 54 |
| `uStack_24` | local | 54 |
| `uStack_28` | local | 53 |
| `uStack_2c` | local | 53 |
| `uStack_30` | local | 53 |
| `uStack_34` | local | 53 |
| `uStack_38` | local | 53 |
| `uStack_3c` | local | 53 |
| `uStack_40` | local | 53 |
| `uStack_44` | local | 54 |
| `uStack_48` | local | 52 |
| `uStack_4c` | local | 52 |
| `uStack_50` | local | 52 |
| `uStack_54` | local | 54 |
| `uStack_58` | local | 53 |
| `uStack_5c` | local | 53 |
| `uStack_60` | local | 53 |
| `uStack_64` | local | 54 |
| `uStack_68` | local | 53 |
| `uStack_6c` | local | 53 |
| `uStack_70` | local | 53 |
| `uStack_74` | local | 54 |
| `uStack_78` | local | 53 |
| `uStack_7c` | local | 53 |
| `uStack_80` | local | 53 |
| `uStack_84` | local | 54 |
| `uStack_88` | local | 53 |
| `uStack_8c` | local | 53 |
| `uStack_90` | local | 53 |
| `uStack_98` | local | 40 |
| `uStack_a0` | local | 40 |
| `uStack_a8` | local | 40 |
| `uStack_b4` | local | 40 |
| `uStack_b8` | local | 40 |
| `uStack_c0` | local | 40 |
| `uStack_c4` | local | 40 |
| `uStack_d0` | local | 40 |
| `uStack_d8` | local | 40 |
| `uStack_e4` | local | 53 |
| `uStack_e8` | local | 40 |
| `uStack_f8` | local | 40 |
| `uVar2` | local | 12 |
| `uVar3` | local | 1 |
| `uVar4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6e7d40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006eae80["FUN_006eae80"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_006eae80
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_006eae80 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_006eae80 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_006eae80 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_006eae80 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_006eae80 -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006eae80 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x6eaf4d` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x6eaf6e` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6eb074` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6eb144` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6eb1d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb211` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb227` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb25e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb274` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb2ab` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb2c1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb302` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb30c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb342` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb34c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb382` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb38c` | No | No |  |
| `FUN_006e7d40` | `—` | `0x6e7d40` | `0x6eb392` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb3ca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb3e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb417` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb42d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb464` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb47a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb4b3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb4fb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb508` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb53e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb548` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb57e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb588` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb5be` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6eb5c8` | No | No |  |
| `FUN_006e7ef0` | `—` | `0x6e7ef0` | `0x6eb5ce` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x6eb5d7` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x6eb5ea` | No | Yes | _fclose |
| `FUN_006e7b30` | `—` | `0x6e7b30` | `0x6eb5ef` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x6eb5f4` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x6eb5fe` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x6eb604` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6eb61b` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6eb63f` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x6eb663` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x6eb681` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c228b4` | `0xc228b4` | .data | 2800 |
| `DAT_00c228bc` | `0xc228bc` | .data | 2893 |
| `DAT_00c228ac` | `0xc228ac` | .data | 2707 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba21a` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
