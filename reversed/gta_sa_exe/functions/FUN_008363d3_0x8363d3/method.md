# Function: `FUN_008363d3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8363d3` |
| **Signature** | `undefined FUN_008363d3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x8363d3\n0x836422"]
    BB1["Block 1\n0x836428\n0x83642d"]
    BB2["Block 2\n0x836433\n0x836438"]
    BB3["Block 3\n0x83643e\n0x836443"]
    BB4["Block 4\n0x836449\n0x836451"]
    BB5["Block 5\n0x836453\n0x83645b"]
    BB6["Block 6\n0x83645d\n0x836460"]
    BB7["Block 7\n0x836462\n0x836464"]
    BB8["Block 8\n0x83646d\n0x836470"]
    BB9["Block 9\n0x836472\n0x836478"]
    BB10["Block 10\n0x83647a\n0x83647d"]
    BB11["Block 11\n0x83647f\n0x836481"]
    BB12["Block 12\n0x836483\n0x83660a"]
    BB13["Block 13\n0x836490\n0x836499"]
    BB14["Block 14\n0x8364a0\n0x8364a9"]
    BB15["Block 15\n0x8364ab\n0x8364b9"]
    BB16["Block 16\n0x8364bc\n0x8364df"]
    BB17["Block 17\n0x8364e1\n0x8364e4"]
    BB18["Block 18\n0x8364e7\n0x8364f2"]
    BB19["Block 19\n0x8364f4\n0x836502"]
    BB20["Block 20\n0x836504\n0x836510"]
    BB21["Block 21\n0x836512\n0x836516"]
    BB22["Block 22\n0x836518\n0x83652e"]
    BB23["Block 23\n0x836530\n0x836535"]
    BB24["Block 24\n0x836537\n0x836543"]
    BB25["Block 25\n0x836545\n0x83654d"]
    BB26["Block 26\n0x836550\n0x836554"]
    BB27["Block 27\n0x836556\n0x836556"]
    BB28["Block 28\n0x836559\n0x836564"]
    BB29["Block 29\n0x836566\n0x83656a"]
    BB30["Block 30\n0x83656c\n0x83656c"]
    BB31["Block 31\n0x836570\n0x836576"]
    BB32["Block 32\n0x836578\n0x836585"]
    BB33["Block 33\n0x836587\n0x83658b"]
    BB34["Block 34\n0x8365b9\n0x8365b9"]
    BB35["Block 35\n0x83658d\n0x836595"]
    BB36["Block 36\n0x8365b4\n0x8365b7"]
    BB37["Block 37\n0x836597\n0x8365a1"]
    BB38["Block 38\n0x8365ae\n0x8365b2"]
    BB39["Block 39\n0x8365a3\n0x8365ac"]
    BB40["Block 40\n0x8365bc\n0x8365c3"]
    BB41["Block 41\n0x8365e0\n0x8365f8"]
    BB42["Block 42\n0x8365c5\n0x8365d8"]
    BB43["Block 43\n0x8365da\n0x8365de"]
    BB44["Block 44\n0x8365fb\n0x83660a"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB43
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8363d3 | 0x836422 | 0 | 2 |
| 1 | 0x836428 | 0x83642d | 1 | 2 |
| 2 | 0x836433 | 0x836438 | 1 | 2 |
| 3 | 0x83643e | 0x836443 | 1 | 2 |
| 4 | 0x836449 | 0x836451 | 1 | 2 |
| 5 | 0x836453 | 0x83645b | 1 | 2 |
| 6 | 0x83645d | 0x836460 | 1 | 2 |
| 7 | 0x836462 | 0x836464 | 1 | 2 |
| 8 | 0x83646d | 0x836470 | 4 | 2 |
| 9 | 0x836472 | 0x836478 | 1 | 2 |
| 10 | 0x83647a | 0x83647d | 1 | 2 |
| 11 | 0x83647f | 0x836481 | 1 | 2 |
| 12 | 0x836483 | 0x83660a | 2 | 0 |
| 13 | 0x836490 | 0x836499 | 4 | 1 |
| 14 | 0x8364a0 | 0x8364a9 | 2 | 2 |
| 15 | 0x8364ab | 0x8364b9 | 1 | 1 |
| 16 | 0x8364bc | 0x8364df | 2 | 2 |
| 17 | 0x8364e1 | 0x8364e4 | 1 | 1 |
| 18 | 0x8364e7 | 0x8364f2 | 2 | 2 |
| 19 | 0x8364f4 | 0x836502 | 2 | 2 |
| 20 | 0x836504 | 0x836510 | 1 | 2 |
| 21 | 0x836512 | 0x836516 | 2 | 2 |
| 22 | 0x836518 | 0x83652e | 1 | 2 |
| 23 | 0x836530 | 0x836535 | 2 | 2 |
| 24 | 0x836537 | 0x836543 | 2 | 2 |
| 25 | 0x836545 | 0x83654d | 1 | 1 |
| 26 | 0x836550 | 0x836554 | 2 | 2 |
| 27 | 0x836556 | 0x836556 | 1 | 1 |
| 28 | 0x836559 | 0x836564 | 2 | 2 |
| 29 | 0x836566 | 0x83656a | 1 | 2 |
| 30 | 0x83656c | 0x83656c | 1 | 1 |
| 31 | 0x836570 | 0x836576 | 4 | 2 |
| 32 | 0x836578 | 0x836585 | 1 | 2 |
| 33 | 0x836587 | 0x83658b | 2 | 2 |
| 34 | 0x8365b9 | 0x8365b9 | 1 | 1 |
| 35 | 0x83658d | 0x836595 | 1 | 2 |
| 36 | 0x8365b4 | 0x8365b7 | 1 | 1 |
| 37 | 0x836597 | 0x8365a1 | 1 | 2 |
| 38 | 0x8365ae | 0x8365b2 | 1 | 1 |
| 39 | 0x8365a3 | 0x8365ac | 1 | 1 |
| 40 | 0x8365bc | 0x8365c3 | 5 | 2 |
| 41 | 0x8365e0 | 0x8365f8 | 4 | 1 |
| 42 | 0x8365c5 | 0x8365d8 | 1 | 1 |
| 43 | 0x8365da | 0x8365de | 2 | 1 |
| 44 | 0x8365fb | 0x83660a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_21` | local | 15 |
| `bStack_2c` | local | 13 |
| `iStack_18` | local | 14 |
| `iStack_1c` | local | 15 |
| `iStack_20` | local | 15 |
| `iVar2` | local | 6 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `psStack_c` | local | 14 |
| `puStack_10` | local | 15 |
| `puStack_14` | local | 15 |
| `sStack_28` | local | 15 |
| `sVar1` | local | 6 |
| `uStack_22` | local | 15 |
| `uStack_24` | local | 15 |
| `uStack_26` | local | 15 |
| `uStack_2a` | local | 13 |
| `uStack_2b` | local | 12 |
| `uStack_8` | local | 13 |
| `uVar10` | local | 1 |
| `uVar3` | local | 5 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x835daf, 8) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| call_arg | callee: (ram, 0x835e2e, 8) |
| call_arg | callee: (ram, 0x835e5c, 8) |
| global_write | addr: (unique, 0x10000210, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000196, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008363d3["FUN_008363d3"]
    FUN_0083660b_caller["FUN_0083660b"]
    FUN_0083660b_caller --> FUN_008363d3
    FUN_00835f6d_caller["FUN_00835f6d"]
    FUN_00835f6d_caller --> FUN_008363d3
    ___addl_callee["___addl"]
    FUN_008363d3 -->|"call"| ___addl_callee
    ___shl_12_callee["___shl_12"]
    FUN_008363d3 -->|"call"| ___shl_12_callee
    ___shr_12_callee["___shr_12"]
    FUN_008363d3 -->|"call"| ___shr_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0083660b` | `—` | `0x83660b` |
| `FUN_00835f6d` | `—` | `0x835f6d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x835daf` | `0x8364d5` | No | No |  |
| `___shl_12` | `—` | `0x835e2e` | `0x83651c` | No | No |  |
| `___shr_12` | `—` | `0x835e5c` | `0x83655d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x836679` | FUN_0083660b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8360ca` | FUN_00835f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
