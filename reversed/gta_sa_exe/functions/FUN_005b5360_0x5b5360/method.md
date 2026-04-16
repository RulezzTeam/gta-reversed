# Function: `FUN_005b5360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b5360` |
| **Signature** | `undefined FUN_005b5360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x5b5360\n0x5b53ce"]
    BB1["Block 1\n0x5b53d3\n0x5b53d3"]
    BB2["Block 2\n0x5b53d3\n0x5b53d3"]
    BB3["Block 3\n0x5b53d5\n0x5b53e6"]
    BB4["Block 4\n0x5b53eb\n0x5b53eb"]
    BB5["Block 5\n0x5b53eb\n0x5b53eb"]
    BB6["Block 6\n0x5b53ed\n0x5b53fe"]
    BB7["Block 7\n0x5b5403\n0x5b5403"]
    BB8["Block 8\n0x5b5403\n0x5b5403"]
    BB9["Block 9\n0x5b5405\n0x5b541b"]
    BB10["Block 10\n0x5b5420\n0x5b5420"]
    BB11["Block 11\n0x5b5420\n0x5b5420"]
    BB12["Block 12\n0x5b5422\n0x5b5460"]
    BB13["Block 13\n0x5b5466\n0x5b5473"]
    BB14["Block 14\n0x5b5474\n0x5b5478"]
    BB15["Block 15\n0x5b547e\n0x5b5480"]
    BB16["Block 16\n0x5b5486\n0x5b5488"]
    BB17["Block 17\n0x5b548e\n0x5b5499"]
    BB18["Block 18\n0x5b549b\n0x5b549b"]
    BB19["Block 19\n0x5b549b\n0x5b549b"]
    BB20["Block 20\n0x5b549d\n0x5b5522"]
    BB21["Block 21\n0x5b5524\n0x5b5533"]
    BB22["Block 22\n0x5b5536\n0x5b557f"]
    BB23["Block 23\n0x5b5585\n0x5b5592"]
    BB24["Block 24\n0x5b5594\n0x5b55a1"]
    BB25["Block 25\n0x5b55a3\n0x5b55ac"]
    BB26["Block 26\n0x5b55ae\n0x5b55b9"]
    BB27["Block 27\n0x5b55bb\n0x5b55c1"]
    BB28["Block 28\n0x5b55f5\n0x5b5602"]
    BB29["Block 29\n0x5b5608\n0x5b560d"]
    BB30["Block 30\n0x5b5610\n0x5b5616"]
    BB31["Block 31\n0x5b561c\n0x5b5626"]
    BB32["Block 32\n0x5b562c\n0x5b5636"]
    BB33["Block 33\n0x5b563c\n0x5b5647"]
    BB34["Block 34\n0x5b564d\n0x5b5658"]
    BB35["Block 35\n0x5b565e\n0x5b5669"]
    BB36["Block 36\n0x5b566f\n0x5b567a"]
    BB37["Block 37\n0x5b5680\n0x5b568a"]
    BB38["Block 38\n0x5b5690\n0x5b5696"]
    BB39["Block 39\n0x5b569c\n0x5b56a2"]
    BB40["Block 40\n0x5b56a8\n0x5b56ae"]
    BB41["Block 41\n0x5b56b4\n0x5b56ba"]
    BB42["Block 42\n0x5b56c0\n0x5b56c6"]
    BB43["Block 43\n0x5b56cc\n0x5b56d7"]
    BB44["Block 44\n0x5b56dd\n0x5b56e8"]
    BB45["Block 45\n0x5b56ea\n0x5b56f5"]
    BB46["Block 46\n0x5b56f7\n0x5b56fd"]
    BB47["Block 47\n0x5b56ff\n0x5b570a"]
    BB48["Block 48\n0x5b570c\n0x5b5717"]
    BB49["Block 49\n0x5b5719\n0x5b5724"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b5360 | 0x5b53ce | 0 | 1 |
| 1 | 0x5b53d3 | 0x5b53d3 | 2 | 2 |
| 2 | 0x5b53d3 | 0x5b53d3 | 1 | 1 |
| 3 | 0x5b53d5 | 0x5b53e6 | 1 | 1 |
| 4 | 0x5b53eb | 0x5b53eb | 2 | 2 |
| 5 | 0x5b53eb | 0x5b53eb | 1 | 1 |
| 6 | 0x5b53ed | 0x5b53fe | 1 | 1 |
| 7 | 0x5b5403 | 0x5b5403 | 2 | 2 |
| 8 | 0x5b5403 | 0x5b5403 | 1 | 1 |
| 9 | 0x5b5405 | 0x5b541b | 1 | 1 |
| 10 | 0x5b5420 | 0x5b5420 | 2 | 2 |
| 11 | 0x5b5420 | 0x5b5420 | 1 | 1 |
| 12 | 0x5b5422 | 0x5b5460 | 1 | 2 |
| 13 | 0x5b5466 | 0x5b5473 | 1 | 1 |
| 14 | 0x5b5474 | 0x5b5478 | 2 | 2 |
| 15 | 0x5b547e | 0x5b5480 | 1 | 2 |
| 16 | 0x5b5486 | 0x5b5488 | 1 | 2 |
| 17 | 0x5b548e | 0x5b5499 | 1 | 1 |
| 18 | 0x5b549b | 0x5b549b | 2 | 2 |
| 19 | 0x5b549b | 0x5b549b | 1 | 1 |
| 20 | 0x5b549d | 0x5b5522 | 1 | 2 |
| 21 | 0x5b5524 | 0x5b5533 | 1 | 1 |
| 22 | 0x5b5536 | 0x5b557f | 2 | 2 |
| 23 | 0x5b5585 | 0x5b5592 | 1 | 2 |
| 24 | 0x5b5594 | 0x5b55a1 | 1 | 2 |
| 25 | 0x5b55a3 | 0x5b55ac | 1 | 2 |
| 26 | 0x5b55ae | 0x5b55b9 | 1 | 2 |
| 27 | 0x5b55bb | 0x5b55c1 | 1 | 2 |
| 28 | 0x5b55f5 | 0x5b5602 | 4 | 2 |
| 29 | 0x5b5608 | 0x5b560d | 1 | 1 |
| 30 | 0x5b5610 | 0x5b5616 | 2 | 2 |
| 31 | 0x5b561c | 0x5b5626 | 1 | 2 |
| 32 | 0x5b562c | 0x5b5636 | 1 | 2 |
| 33 | 0x5b563c | 0x5b5647 | 1 | 2 |
| 34 | 0x5b564d | 0x5b5658 | 1 | 2 |
| 35 | 0x5b565e | 0x5b5669 | 1 | 2 |
| 36 | 0x5b566f | 0x5b567a | 1 | 2 |
| 37 | 0x5b5680 | 0x5b568a | 1 | 2 |
| 38 | 0x5b5690 | 0x5b5696 | 1 | 2 |
| 39 | 0x5b569c | 0x5b56a2 | 1 | 2 |
| 40 | 0x5b56a8 | 0x5b56ae | 1 | 2 |
| 41 | 0x5b56b4 | 0x5b56ba | 1 | 2 |
| 42 | 0x5b56c0 | 0x5b56c6 | 1 | 2 |
| 43 | 0x5b56cc | 0x5b56d7 | 1 | 2 |
| 44 | 0x5b56dd | 0x5b56e8 | 1 | 2 |
| 45 | 0x5b56ea | 0x5b56f5 | 1 | 2 |
| 46 | 0x5b56f7 | 0x5b56fd | 1 | 2 |
| 47 | 0x5b56ff | 0x5b570a | 1 | 2 |
| 48 | 0x5b570c | 0x5b5717 | 1 | 2 |
| 49 | 0x5b5719 | 0x5b5724 | 1 | 2 |
| 50 | 0x5b5726 | 0x5b5731 | 1 | 2 |
| 51 | 0x5b5733 | 0x5b573e | 1 | 2 |
| 52 | 0x5b5740 | 0x5b5745 | 1 | 2 |
| 53 | 0x5b5747 | 0x5b574d | 1 | 2 |
| 54 | 0x5b575e | 0x5b575f | 23 | 1 |
| 55 | 0x5b574f | 0x5b575c | 1 | 1 |
| 56 | 0x5b5762 | 0x5b5766 | 2 | 2 |
| 57 | 0x5b576c | 0x5b5772 | 1 | 2 |
| 58 | 0x5b5774 | 0x5b5790 | 2 | 1 |
| 59 | 0x5b55c3 | 0x5b55c5 | 1 | 2 |
| 60 | 0x5b55de | 0x5b55f0 | 1 | 1 |
| 61 | 0x5b55c7 | 0x5b55d9 | 2 | 1 |
| 62 | 0x5b5793 | 0x5b57a4 | 8 | 2 |
| 63 | 0x5b57ab | 0x5b57bd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 4 |
| `_Src` | local | 3 |
| `auStack_204` | local | 11 |
| `auStack_214` | local | 11 |
| `auStack_218` | local | 11 |
| `auStack_21c` | local | 11 |
| `bVar2` | local | 4 |
| `cVar1` | local | 2 |
| `fStack_208` | local | 11 |
| `fVar3` | local | 1 |
| `iStack_210` | local | 11 |
| `iStack_220` | local | 4 |
| `iVar4` | local | 16 |
| `pFStack_20c` | local | 11 |
| `param_1` | param | 1 |
| `pfVar10` | local | 4 |
| `pfVar5` | local | 4 |
| `pfVar8` | local | 4 |
| `puVar7` | local | 12 |
| `puVar9` | local | 12 |
| `uStack_224` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003ce, 4) |
| call_arg | callee: (ram, 0x4a9360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003de, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b5360["FUN_005b5360"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b5360
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005b5360 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b5360 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b5360 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005b5360 -->|"call"| _sscanf_callee
    FUN_004a9360_callee["FUN_004a9360"]
    FUN_005b5360 -->|"call"| FUN_004a9360_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b5360 -->|"call"| FUN_004c5940_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b5360 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005b5360 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5b5432` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b5444` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b5454` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b5507` | No | No |  |
| `FUN_004a9360` | `—` | `0x4a9360` | `0x5b552e` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b5571` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b5798` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b57ac` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b925f` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
