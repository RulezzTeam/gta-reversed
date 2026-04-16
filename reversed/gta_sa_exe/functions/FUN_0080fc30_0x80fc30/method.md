# Function: `FUN_0080fc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80fc30` |
| **Signature** | `undefined FUN_0080fc30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x80fc30\n0x80fc50"]
    BB1["Block 1\n0x80fc52\n0x80fc56"]
    BB2["Block 2\n0x80fc5f\n0x80fc5f"]
    BB3["Block 3\n0x80fc58\n0x80fc5d"]
    BB4["Block 4\n0x80fc61\n0x80fc67"]
    BB5["Block 5\n0x80fc69\n0x80fc6c"]
    BB6["Block 6\n0x80fc6e\n0x80fc6e"]
    BB7["Block 7\n0x80fc6f\n0x80fc75"]
    BB8["Block 8\n0x80fc7b\n0x80fc89"]
    BB9["Block 9\n0x80fc89\n0x80fc89"]
    BB10["Block 10\n0x80fc8b\n0x80fc8f"]
    BB11["Block 11\n0x80fc91\n0x80fc93"]
    BB12["Block 12\n0x80fc95\n0x80fc99"]
    BB13["Block 13\n0x80fca4\n0x80fca6"]
    BB14["Block 14\n0x80fc9b\n0x80fca0"]
    BB15["Block 15\n0x80fca8\n0x80fca8"]
    BB16["Block 16\n0x80fca9\n0x80fcae"]
    BB17["Block 17\n0x80fcb4\n0x80fcce"]
    BB18["Block 18\n0x80fcd1\n0x80fcd1"]
    BB19["Block 19\n0x80fcd1\n0x80fcd1"]
    BB20["Block 20\n0x80fcd3\n0x80fcd5"]
    BB21["Block 21\n0x80fcd8\n0x80fcd8"]
    BB22["Block 22\n0x80fcd8\n0x80fcd8"]
    BB23["Block 23\n0x80fcda\n0x80fd14"]
    BB24["Block 24\n0x80fd14\n0x80fd14"]
    BB25["Block 25\n0x80fd67\n0x80fd70"]
    BB26["Block 26\n0x80fd76\n0x80fd76"]
    BB27["Block 27\n0x80fd7a\n0x80fd88"]
    BB28["Block 28\n0x80fd8a\n0x80fd96"]
    BB29["Block 29\n0x80fd99\n0x80fdb6"]
    BB30["Block 30\n0x80fdb8\n0x80fdc8"]
    BB31["Block 31\n0x80fdcb\n0x80fdd2"]
    BB32["Block 32\n0x80fdd4\n0x80fde2"]
    BB33["Block 33\n0x80fde5\n0x80fdf4"]
    BB34["Block 34\n0x80fdf6\n0x80fdf6"]
    BB35["Block 35\n0x80fdfa\n0x80fe02"]
    BB36["Block 36\n0x80fe0f\n0x80fe0f"]
    BB37["Block 37\n0x80fe04\n0x80fe0d"]
    BB38["Block 38\n0x80fe11\n0x80fe19"]
    BB39["Block 39\n0x80fe1b\n0x80fe1d"]
    BB40["Block 40\n0x80fe21\n0x80fe24"]
    BB41["Block 41\n0x80fe33\n0x80fe33"]
    BB42["Block 42\n0x80fe26\n0x80fe2b"]
    BB43["Block 43\n0x80fe2d\n0x80fe31"]
    BB44["Block 44\n0x80fe36\n0x80fe68"]
    BB45["Block 45\n0x80fe6e\n0x80fe80"]
    BB46["Block 46\n0x80fe82\n0x80fe82"]
    BB47["Block 47\n0x80fe84\n0x80fe95"]
    BB48["Block 48\n0x80fe97\n0x80fe97"]
    BB49["Block 49\n0x80fe9a\n0x80fe9e"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB9
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB35
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80fc30 | 0x80fc50 | 0 | 2 |
| 1 | 0x80fc52 | 0x80fc56 | 1 | 2 |
| 2 | 0x80fc5f | 0x80fc5f | 1 | 1 |
| 3 | 0x80fc58 | 0x80fc5d | 2 | 1 |
| 4 | 0x80fc61 | 0x80fc67 | 2 | 2 |
| 5 | 0x80fc69 | 0x80fc6c | 1 | 2 |
| 6 | 0x80fc6e | 0x80fc6e | 2 | 1 |
| 7 | 0x80fc6f | 0x80fc75 | 2 | 2 |
| 8 | 0x80fc7b | 0x80fc89 | 2 | 1 |
| 9 | 0x80fc89 | 0x80fc89 | 2 | 2 |
| 10 | 0x80fc8b | 0x80fc8f | 1 | 2 |
| 11 | 0x80fc91 | 0x80fc93 | 1 | 1 |
| 12 | 0x80fc95 | 0x80fc99 | 2 | 2 |
| 13 | 0x80fca4 | 0x80fca6 | 1 | 2 |
| 14 | 0x80fc9b | 0x80fca0 | 1 | 2 |
| 15 | 0x80fca8 | 0x80fca8 | 3 | 1 |
| 16 | 0x80fca9 | 0x80fcae | 2 | 1 |
| 17 | 0x80fcb4 | 0x80fcce | 1 | 1 |
| 18 | 0x80fcd1 | 0x80fcd1 | 2 | 2 |
| 19 | 0x80fcd1 | 0x80fcd1 | 1 | 1 |
| 20 | 0x80fcd3 | 0x80fcd5 | 1 | 1 |
| 21 | 0x80fcd8 | 0x80fcd8 | 2 | 2 |
| 22 | 0x80fcd8 | 0x80fcd8 | 1 | 1 |
| 23 | 0x80fcda | 0x80fd14 | 1 | 1 |
| 24 | 0x80fd14 | 0x80fd14 | 2 | 2 |
| 25 | 0x80fd67 | 0x80fd70 | 1 | 2 |
| 26 | 0x80fd76 | 0x80fd76 | 1 | 1 |
| 27 | 0x80fd7a | 0x80fd88 | 2 | 2 |
| 28 | 0x80fd8a | 0x80fd96 | 1 | 1 |
| 29 | 0x80fd99 | 0x80fdb6 | 2 | 2 |
| 30 | 0x80fdb8 | 0x80fdc8 | 1 | 1 |
| 31 | 0x80fdcb | 0x80fdd2 | 2 | 2 |
| 32 | 0x80fdd4 | 0x80fde2 | 1 | 1 |
| 33 | 0x80fde5 | 0x80fdf4 | 2 | 2 |
| 34 | 0x80fdf6 | 0x80fdf6 | 1 | 1 |
| 35 | 0x80fdfa | 0x80fe02 | 2 | 2 |
| 36 | 0x80fe0f | 0x80fe0f | 1 | 1 |
| 37 | 0x80fe04 | 0x80fe0d | 1 | 1 |
| 38 | 0x80fe11 | 0x80fe19 | 2 | 2 |
| 39 | 0x80fe1b | 0x80fe1d | 1 | 1 |
| 40 | 0x80fe21 | 0x80fe24 | 2 | 2 |
| 41 | 0x80fe33 | 0x80fe33 | 1 | 1 |
| 42 | 0x80fe26 | 0x80fe2b | 1 | 2 |
| 43 | 0x80fe2d | 0x80fe31 | 1 | 1 |
| 44 | 0x80fe36 | 0x80fe68 | 3 | 2 |
| 45 | 0x80fe6e | 0x80fe80 | 2 | 2 |
| 46 | 0x80fe82 | 0x80fe82 | 1 | 1 |
| 47 | 0x80fe84 | 0x80fe95 | 2 | 2 |
| 48 | 0x80fe97 | 0x80fe97 | 1 | 1 |
| 49 | 0x80fe9a | 0x80fe9e | 2 | 2 |
| 50 | 0x80fea0 | 0x80feae | 1 | 2 |
| 51 | 0x80feba | 0x80fec1 | 1 | 1 |
| 52 | 0x80feb0 | 0x80feb6 | 2 | 2 |
| 53 | 0x80fec4 | 0x80fed7 | 3 | 2 |
| 54 | 0x80fed9 | 0x80fef2 | 2 | 2 |
| 55 | 0x80fef8 | 0x80fefe | 2 | 2 |
| 56 | 0x80ff00 | 0x80ff0f | 1 | 1 |
| 57 | 0x80ff12 | 0x80ff27 | 2 | 2 |
| 58 | 0x80ff29 | 0x80ff31 | 1 | 2 |
| 59 | 0x80ff3e | 0x80ff3e | 1 | 1 |
| 60 | 0x80ff33 | 0x80ff3c | 2 | 1 |
| 61 | 0x80ff40 | 0x80ff46 | 2 | 2 |
| 62 | 0x80ff48 | 0x80ff4b | 1 | 2 |
| 63 | 0x80ff4d | 0x80ff63 | 2 | 1 |
| 64 | 0x80ff66 | 0x80ff80 | 2 | 2 |
| 65 | 0x80ff82 | 0x80ffa3 | 2 | 0 |
| 66 | 0x80fd16 | 0x80fd1a | 1 | 2 |
| 67 | 0x80fd1c | 0x80fd1e | 1 | 1 |
| 68 | 0x80fd20 | 0x80fd24 | 2 | 2 |
| 69 | 0x80fd2f | 0x80fd31 | 1 | 2 |
| 70 | 0x80fd26 | 0x80fd2b | 1 | 2 |
| 71 | 0x80fd33 | 0x80fd50 | 3 | 2 |
| 72 | 0x80fd52 | 0x80fd52 | 1 | 1 |
| 73 | 0x80fd56 | 0x80fd5b | 2 | 1 |
| 74 | 0x80fd5e | 0x80fd65 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `iVar13` | local | 16 |
| `iVar15` | local | 10 |
| `iVar2` | local | 8 |
| `param_1` | param | 5 |
| `param_2` | param | 7 |
| `piVar12` | local | 7 |
| `piVar4` | local | 2 |
| `piVar5` | local | 3 |
| `puVar3` | local | 7 |
| `puVar7` | local | 7 |
| `puVar8` | local | 13 |
| `puVar9` | local | 4 |
| `uStack_14` | local | 6 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 19 |
| `uVar11` | local | 3 |
| `uVar14` | local | 9 |
| `uVar16` | local | 4 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805890, 8) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000252, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8058f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0080fc30["FUN_0080fc30"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080fc30
    FUN_00805890_callee["FUN_00805890"]
    FUN_0080fc30 -->|"call"| FUN_00805890_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008058f0_callee["FUN_008058f0"]
    FUN_0080fc30 -->|"call"| FUN_008058f0_callee
    FUN_008103d0_callee["FUN_008103d0"]
    FUN_0080fc30 -->|"call"| FUN_008103d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805890` | `—` | `0x805890` | `0x80fcb6` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fcbf` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fcee` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fd42` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fd8e` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fda4` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fdc0` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80fdda` | No | No |  |
| `FUN_008058f0` | `—` | `0x8058f0` | `0x80ff07` | No | No |  |
| `FUN_008103d0` | `—` | `0x8103d0` | `0x80ff92` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f3ae` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
