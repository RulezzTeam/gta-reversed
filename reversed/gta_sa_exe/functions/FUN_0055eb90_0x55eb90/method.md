# Function: `FUN_0055eb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55eb90` |
| **Signature** | `undefined FUN_0055eb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x55eb90\n0x55ebba"]
    BB1["Block 1\n0x55ebba\n0x55ebba"]
    BB2["Block 2\n0x55ebc2\n0x55ebc7"]
    BB3["Block 3\n0x55ebcd\n0x55ebcf"]
    BB4["Block 4\n0x55ebd5\n0x55ed01"]
    BB5["Block 5\n0x55ed03\n0x55ed03"]
    BB6["Block 6\n0x55ed03\n0x55ed03"]
    BB7["Block 7\n0x55ed05\n0x55ed05"]
    BB8["Block 8\n0x55ed20\n0x55ed31"]
    BB9["Block 9\n0x55ed33\n0x55ed33"]
    BB10["Block 10\n0x55ed33\n0x55ed33"]
    BB11["Block 11\n0x55ed35\n0x55ed35"]
    BB12["Block 12\n0x55ed37\n0x55ed4e"]
    BB13["Block 13\n0x55ed53\n0x55ed64"]
    BB14["Block 14\n0x55ed66\n0x55ed66"]
    BB15["Block 15\n0x55ed66\n0x55ed66"]
    BB16["Block 16\n0x55ed68\n0x55ed68"]
    BB17["Block 17\n0x55ed6a\n0x55ed81"]
    BB18["Block 18\n0x55ed86\n0x55ed97"]
    BB19["Block 19\n0x55ed99\n0x55ed99"]
    BB20["Block 20\n0x55ed99\n0x55ed99"]
    BB21["Block 21\n0x55ed9b\n0x55ed9b"]
    BB22["Block 22\n0x55ed9d\n0x55edb4"]
    BB23["Block 23\n0x55edb6\n0x55edc7"]
    BB24["Block 24\n0x55edc9\n0x55edc9"]
    BB25["Block 25\n0x55edc9\n0x55edc9"]
    BB26["Block 26\n0x55edcb\n0x55edcb"]
    BB27["Block 27\n0x55edcd\n0x55ede4"]
    BB28["Block 28\n0x55ede6\n0x55edf7"]
    BB29["Block 29\n0x55edf9\n0x55edf9"]
    BB30["Block 30\n0x55edf9\n0x55edf9"]
    BB31["Block 31\n0x55edfb\n0x55edfb"]
    BB32["Block 32\n0x55edfd\n0x55ee11"]
    BB33["Block 33\n0x55ed07\n0x55ed1b"]
    BB34["Block 34\n0x55ee14\n0x55ee14"]
    BB35["Block 35\n0x55ee16\n0x55ee56"]
    BB36["Block 36\n0x55ee5c\n0x55ee5c"]
    BB37["Block 37\n0x55ee5c\n0x55ee5c"]
    BB38["Block 38\n0x55ee5e\n0x55ee5e"]
    BB39["Block 39\n0x55ee6b\n0x55ee7c"]
    BB40["Block 40\n0x55ee7e\n0x55ee7e"]
    BB41["Block 41\n0x55ee7e\n0x55ee7e"]
    BB42["Block 42\n0x55ee80\n0x55ee80"]
    BB43["Block 43\n0x55ee96\n0x55eea7"]
    BB44["Block 44\n0x55eea9\n0x55eea9"]
    BB45["Block 45\n0x55eea9\n0x55eea9"]
    BB46["Block 46\n0x55eeab\n0x55eeab"]
    BB47["Block 47\n0x55eead\n0x55eeb6"]
    BB48["Block 48\n0x55ee82\n0x55ee94"]
    BB49["Block 49\n0x55ee60\n0x55ee69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB33
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB34
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB34
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB49
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    MORE["... 40 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55eb90 | 0x55ebba | 0 | 1 |
| 1 | 0x55ebba | 0x55ebba | 2 | 2 |
| 2 | 0x55ebc2 | 0x55ebc7 | 1 | 2 |
| 3 | 0x55ebcd | 0x55ebcf | 1 | 2 |
| 4 | 0x55ebd5 | 0x55ed01 | 1 | 1 |
| 5 | 0x55ed03 | 0x55ed03 | 2 | 2 |
| 6 | 0x55ed03 | 0x55ed03 | 1 | 2 |
| 7 | 0x55ed05 | 0x55ed05 | 2 | 2 |
| 8 | 0x55ed20 | 0x55ed31 | 1 | 1 |
| 9 | 0x55ed33 | 0x55ed33 | 2 | 2 |
| 10 | 0x55ed33 | 0x55ed33 | 1 | 2 |
| 11 | 0x55ed35 | 0x55ed35 | 2 | 2 |
| 12 | 0x55ed37 | 0x55ed4e | 1 | 1 |
| 13 | 0x55ed53 | 0x55ed64 | 1 | 1 |
| 14 | 0x55ed66 | 0x55ed66 | 2 | 2 |
| 15 | 0x55ed66 | 0x55ed66 | 1 | 2 |
| 16 | 0x55ed68 | 0x55ed68 | 2 | 2 |
| 17 | 0x55ed6a | 0x55ed81 | 1 | 1 |
| 18 | 0x55ed86 | 0x55ed97 | 1 | 1 |
| 19 | 0x55ed99 | 0x55ed99 | 2 | 2 |
| 20 | 0x55ed99 | 0x55ed99 | 1 | 2 |
| 21 | 0x55ed9b | 0x55ed9b | 2 | 2 |
| 22 | 0x55ed9d | 0x55edb4 | 1 | 1 |
| 23 | 0x55edb6 | 0x55edc7 | 1 | 1 |
| 24 | 0x55edc9 | 0x55edc9 | 2 | 2 |
| 25 | 0x55edc9 | 0x55edc9 | 1 | 2 |
| 26 | 0x55edcb | 0x55edcb | 2 | 2 |
| 27 | 0x55edcd | 0x55ede4 | 1 | 1 |
| 28 | 0x55ede6 | 0x55edf7 | 1 | 1 |
| 29 | 0x55edf9 | 0x55edf9 | 2 | 2 |
| 30 | 0x55edf9 | 0x55edf9 | 1 | 2 |
| 31 | 0x55edfb | 0x55edfb | 2 | 2 |
| 32 | 0x55edfd | 0x55ee11 | 1 | 1 |
| 33 | 0x55ed07 | 0x55ed1b | 1 | 1 |
| 34 | 0x55ee14 | 0x55ee14 | 6 | 1 |
| 35 | 0x55ee16 | 0x55ee56 | 2 | 1 |
| 36 | 0x55ee5c | 0x55ee5c | 2 | 2 |
| 37 | 0x55ee5c | 0x55ee5c | 1 | 2 |
| 38 | 0x55ee5e | 0x55ee5e | 2 | 2 |
| 39 | 0x55ee6b | 0x55ee7c | 1 | 1 |
| 40 | 0x55ee7e | 0x55ee7e | 2 | 2 |
| 41 | 0x55ee7e | 0x55ee7e | 1 | 2 |
| 42 | 0x55ee80 | 0x55ee80 | 2 | 2 |
| 43 | 0x55ee96 | 0x55eea7 | 1 | 1 |
| 44 | 0x55eea9 | 0x55eea9 | 2 | 2 |
| 45 | 0x55eea9 | 0x55eea9 | 1 | 2 |
| 46 | 0x55eeab | 0x55eeab | 2 | 2 |
| 47 | 0x55eead | 0x55eeb6 | 1 | 1 |
| 48 | 0x55ee82 | 0x55ee94 | 1 | 1 |
| 49 | 0x55ee60 | 0x55ee69 | 1 | 1 |
| 50 | 0x55eeb9 | 0x55eeb9 | 2 | 1 |
| 51 | 0x55eebf | 0x55eed0 | 3 | 1 |
| 52 | 0x55eed2 | 0x55eed2 | 2 | 2 |
| 53 | 0x55eed2 | 0x55eed2 | 1 | 2 |
| 54 | 0x55eed4 | 0x55eed4 | 2 | 2 |
| 55 | 0x55eee2 | 0x55eef3 | 1 | 1 |
| 56 | 0x55eef5 | 0x55eef5 | 2 | 2 |
| 57 | 0x55eef5 | 0x55eef5 | 1 | 2 |
| 58 | 0x55eef7 | 0x55eef7 | 2 | 2 |
| 59 | 0x55eef9 | 0x55ef08 | 1 | 1 |
| 60 | 0x55eed6 | 0x55eee0 | 1 | 1 |
| 61 | 0x55ef0e | 0x55ef1f | 3 | 1 |
| 62 | 0x55ef21 | 0x55ef21 | 2 | 2 |
| 63 | 0x55ef21 | 0x55ef21 | 1 | 2 |
| 64 | 0x55ef23 | 0x55ef23 | 2 | 2 |
| 65 | 0x55ef35 | 0x55ef46 | 1 | 1 |
| 66 | 0x55ef48 | 0x55ef48 | 2 | 2 |
| 67 | 0x55ef48 | 0x55ef48 | 1 | 2 |
| 68 | 0x55ef4a | 0x55ef4a | 2 | 2 |
| 69 | 0x55ef69 | 0x55ef7a | 1 | 1 |
| 70 | 0x55ef7c | 0x55ef7c | 2 | 2 |
| 71 | 0x55ef7c | 0x55ef7c | 1 | 2 |
| 72 | 0x55ef7e | 0x55ef7e | 2 | 2 |
| 73 | 0x55ef92 | 0x55efa3 | 1 | 1 |
| 74 | 0x55efa5 | 0x55efa5 | 2 | 2 |
| 75 | 0x55efa5 | 0x55efa5 | 1 | 2 |
| 76 | 0x55efa7 | 0x55efa7 | 2 | 2 |
| 77 | 0x55efbb | 0x55efcc | 1 | 1 |
| 78 | 0x55efce | 0x55efce | 2 | 2 |
| 79 | 0x55efce | 0x55efce | 1 | 2 |
| 80 | 0x55efd0 | 0x55efd0 | 2 | 2 |
| 81 | 0x55efd2 | 0x55efdd | 1 | 1 |
| 82 | 0x55efa9 | 0x55efb9 | 1 | 1 |
| 83 | 0x55ef80 | 0x55ef90 | 1 | 1 |
| 84 | 0x55ef4c | 0x55ef64 | 1 | 1 |
| 85 | 0x55ef25 | 0x55ef30 | 1 | 1 |
| 86 | 0x55efe2 | 0x55efe2 | 4 | 1 |
| 87 | 0x55efe8 | 0x55f27b | 3 | 1 |
| 88 | 0x55f281 | 0x55f28c | 3 | 1 |
| 89 | 0x55f294 | 0x55f2a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 6 |
| `bVar8` | local | 64 |
| `iStack_100` | local | 10 |
| `iStack_104` | local | 10 |
| `iStack_108` | local | 10 |
| `iStack_10c` | local | 10 |
| `iStack_110` | local | 10 |
| `iStack_114` | local | 10 |
| `iStack_118` | local | 10 |
| `iStack_11c` | local | 10 |
| `iStack_120` | local | 10 |
| `iStack_124` | local | 10 |
| `iStack_12c` | local | 10 |
| `iStack_130` | local | 10 |
| `iStack_134` | local | 10 |
| `iStack_138` | local | 10 |
| `iStack_140` | local | 10 |
| `iStack_c4` | local | 10 |
| `iStack_c8` | local | 10 |
| `iStack_cc` | local | 10 |
| `iStack_d0` | local | 10 |
| `iStack_d4` | local | 10 |
| `iStack_dc` | local | 10 |
| `iStack_e0` | local | 10 |
| `iStack_e4` | local | 10 |
| `iStack_e8` | local | 10 |
| `iStack_ec` | local | 10 |
| `iStack_f0` | local | 10 |
| `iStack_f8` | local | 10 |
| `iStack_fc` | local | 10 |
| `iVar3` | local | 2 |
| `iVar5` | local | 48 |
| `in_ECX` | local | 1 |
| `pFStack_d8` | local | 10 |
| `pcVar2` | local | 51 |
| `pcVar7` | local | 48 |
| `puVar4` | local | 7 |
| `uStack_128` | local | 10 |
| `uVar1` | local | 2 |
| `uVar6` | local | 42 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x55d220, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0055eb90["FUN_0055eb90"]
    FUN_0055f420_caller["FUN_0055f420"]
    FUN_0055f420_caller --> FUN_0055eb90
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0055eb90 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055eb90 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_0055eb90 -->|"call"| _sscanf_callee
    FUN_0055d220_callee["FUN_0055d220"]
    FUN_0055eb90 -->|"call"| FUN_0055d220_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055eb90 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055eb90 -->|"call"| FUN_00821b40_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055eb90 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_0055eb90 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055f420` | `—` | `0x55f420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x55eba4` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55ebb0` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x55ecd4` | No | No |  |
| `FUN_0055d220` | `—` | `0x55d220` | `0x55ece9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ee20` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55ee3e` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55f282` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x55f295` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55f42a` | FUN_0055f420 | — | UNCONDITIONAL_CALL | Yes | Yes |
