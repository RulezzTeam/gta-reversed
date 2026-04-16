# Function: `FUN_005ffa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ffa20` |
| **Signature** | `undefined FUN_005ffa20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffa20\n0x5ffa3d"]
    BB1["Block 1\n0x5ffa3f\n0x5ffa3f"]
    BB2["Block 2\n0x5ffa42\n0x5ffa44"]
    BB3["Block 3\n0x5ffa4a\n0x5ffa82"]
    BB4["Block 4\n0x5ffa90\n0x5ffa96"]
    BB5["Block 5\n0x5ffa84\n0x5ffa8e"]
    BB6["Block 6\n0x5ffa9a\n0x5ffa9f"]
    BB7["Block 7\n0x5ffaaa\n0x5ffab1"]
    BB8["Block 8\n0x5ffaa1\n0x5ffaa8"]
    BB9["Block 9\n0x5ffab3\n0x5ffad0"]
    BB10["Block 10\n0x5ffad4\n0x5ffad4"]
    BB11["Block 11\n0x5ffad4\n0x5ffad4"]
    BB12["Block 12\n0x5ffad6\n0x5ffaee"]
    BB13["Block 13\n0x5ffb1b\n0x5ffb1b"]
    BB14["Block 14\n0x5ffaf0\n0x5ffb19"]
    BB15["Block 15\n0x5ffb23\n0x5ffb4b"]
    BB16["Block 16\n0x5ffb77\n0x5ffb77"]
    BB17["Block 17\n0x5ffb4d\n0x5ffb75"]
    BB18["Block 18\n0x5ffb79\n0x5ffba5"]
    BB19["Block 19\n0x5ffbd2\n0x5ffbd2"]
    BB20["Block 20\n0x5ffba7\n0x5ffbd0"]
    BB21["Block 21\n0x5ffbda\n0x5ffc03"]
    BB22["Block 22\n0x5ffc31\n0x5ffc31"]
    BB23["Block 23\n0x5ffc05\n0x5ffc2f"]
    BB24["Block 24\n0x5ffc39\n0x5ffc43"]
    BB25["Block 25\n0x5ffc49\n0x5ffc4e"]
    BB26["Block 26\n0x5ffc45\n0x5ffc47"]
    BB27["Block 27\n0x5ffc52\n0x5ffc66"]
    BB28["Block 28\n0x5ffc66\n0x5ffc66"]
    BB29["Block 29\n0x5ffc70\n0x5ffc7e"]
    BB30["Block 30\n0x5ffc84\n0x5ffc8c"]
    BB31["Block 31\n0x5ffc90\n0x5ffca9"]
    BB32["Block 32\n0x5ffcab\n0x5ffcac"]
    BB33["Block 33\n0x5ffcb6\n0x5ffcb9"]
    BB34["Block 34\n0x5ffcae\n0x5ffcaf"]
    BB35["Block 35\n0x5ffcb1\n0x5ffcb4"]
    BB36["Block 36\n0x5ffcbd\n0x5ffcc1"]
    BB37["Block 37\n0x5ffcc1\n0x5ffcc1"]
    BB38["Block 38\n0x5ffcd0\n0x5ffce0"]
    BB39["Block 39\n0x5ffce6\n0x5ffcef"]
    BB40["Block 40\n0x5ffcf1\n0x5ffcf7"]
    BB41["Block 41\n0x5ffcf9\n0x5ffd00"]
    BB42["Block 42\n0x5ffd02\n0x5ffd07"]
    BB43["Block 43\n0x5ffd0e\n0x5ffd0e"]
    BB44["Block 44\n0x5ffd09\n0x5ffd0c"]
    BB45["Block 45\n0x5ffd11\n0x5ffd4c"]
    BB46["Block 46\n0x5ffd4e\n0x5ffd50"]
    BB47["Block 47\n0x5ffd53\n0x5ffd56"]
    BB48["Block 48\n0x5ffde5\n0x5ffdf6"]
    BB49["Block 49\n0x5ffd5c\n0x5ffd65"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB37
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB37
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB37
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ffa20 | 0x5ffa3d | 0 | 2 |
| 1 | 0x5ffa3f | 0x5ffa3f | 1 | 1 |
| 2 | 0x5ffa42 | 0x5ffa44 | 2 | 2 |
| 3 | 0x5ffa4a | 0x5ffa82 | 1 | 2 |
| 4 | 0x5ffa90 | 0x5ffa96 | 1 | 1 |
| 5 | 0x5ffa84 | 0x5ffa8e | 1 | 1 |
| 6 | 0x5ffa9a | 0x5ffa9f | 2 | 2 |
| 7 | 0x5ffaaa | 0x5ffab1 | 1 | 1 |
| 8 | 0x5ffaa1 | 0x5ffaa8 | 1 | 1 |
| 9 | 0x5ffab3 | 0x5ffad0 | 2 | 1 |
| 10 | 0x5ffad4 | 0x5ffad4 | 2 | 2 |
| 11 | 0x5ffad4 | 0x5ffad4 | 1 | 1 |
| 12 | 0x5ffad6 | 0x5ffaee | 1 | 2 |
| 13 | 0x5ffb1b | 0x5ffb1b | 1 | 1 |
| 14 | 0x5ffaf0 | 0x5ffb19 | 1 | 1 |
| 15 | 0x5ffb23 | 0x5ffb4b | 2 | 2 |
| 16 | 0x5ffb77 | 0x5ffb77 | 1 | 1 |
| 17 | 0x5ffb4d | 0x5ffb75 | 1 | 1 |
| 18 | 0x5ffb79 | 0x5ffba5 | 2 | 2 |
| 19 | 0x5ffbd2 | 0x5ffbd2 | 1 | 1 |
| 20 | 0x5ffba7 | 0x5ffbd0 | 1 | 1 |
| 21 | 0x5ffbda | 0x5ffc03 | 2 | 2 |
| 22 | 0x5ffc31 | 0x5ffc31 | 1 | 1 |
| 23 | 0x5ffc05 | 0x5ffc2f | 1 | 1 |
| 24 | 0x5ffc39 | 0x5ffc43 | 2 | 2 |
| 25 | 0x5ffc49 | 0x5ffc4e | 1 | 1 |
| 26 | 0x5ffc45 | 0x5ffc47 | 1 | 1 |
| 27 | 0x5ffc52 | 0x5ffc66 | 2 | 1 |
| 28 | 0x5ffc66 | 0x5ffc66 | 2 | 2 |
| 29 | 0x5ffc70 | 0x5ffc7e | 1 | 2 |
| 30 | 0x5ffc84 | 0x5ffc8c | 1 | 1 |
| 31 | 0x5ffc90 | 0x5ffca9 | 2 | 2 |
| 32 | 0x5ffcab | 0x5ffcac | 1 | 2 |
| 33 | 0x5ffcb6 | 0x5ffcb9 | 1 | 1 |
| 34 | 0x5ffcae | 0x5ffcaf | 1 | 2 |
| 35 | 0x5ffcb1 | 0x5ffcb4 | 1 | 1 |
| 36 | 0x5ffcbd | 0x5ffcc1 | 4 | 1 |
| 37 | 0x5ffcc1 | 0x5ffcc1 | 8 | 2 |
| 38 | 0x5ffcd0 | 0x5ffce0 | 1 | 2 |
| 39 | 0x5ffce6 | 0x5ffcef | 1 | 2 |
| 40 | 0x5ffcf1 | 0x5ffcf7 | 1 | 2 |
| 41 | 0x5ffcf9 | 0x5ffd00 | 1 | 2 |
| 42 | 0x5ffd02 | 0x5ffd07 | 3 | 2 |
| 43 | 0x5ffd0e | 0x5ffd0e | 1 | 1 |
| 44 | 0x5ffd09 | 0x5ffd0c | 1 | 1 |
| 45 | 0x5ffd11 | 0x5ffd4c | 2 | 2 |
| 46 | 0x5ffd4e | 0x5ffd50 | 1 | 1 |
| 47 | 0x5ffd53 | 0x5ffd56 | 2 | 2 |
| 48 | 0x5ffde5 | 0x5ffdf6 | 1 | 1 |
| 49 | 0x5ffd5c | 0x5ffd65 | 1 | 2 |
| 50 | 0x5ffd6b | 0x5ffd72 | 1 | 2 |
| 51 | 0x5ffdfb | 0x5ffe1b | 1 | 2 |
| 52 | 0x5ffe1d | 0x5ffe1d | 1 | 1 |
| 53 | 0x5ffe21 | 0x5ffe34 | 2 | 2 |
| 54 | 0x5ffe36 | 0x5ffe45 | 2 | 2 |
| 55 | 0x5ffe4b | 0x5ffe50 | 1 | 1 |
| 56 | 0x5ffd86 | 0x5ffd91 | 1 | 2 |
| 57 | 0x5ffd9b | 0x5ffda6 | 2 | 1 |
| 58 | 0x5ffdac | 0x5ffdb2 | 1 | 2 |
| 59 | 0x5ffdb4 | 0x5ffdb4 | 1 | 1 |
| 60 | 0x5ffdb7 | 0x5ffdbb | 2 | 2 |
| 61 | 0x5ffdbd | 0x5ffdbe | 1 | 1 |
| 62 | 0x5ffdc3 | 0x5ffdc7 | 2 | 2 |
| 63 | 0x5ffdc9 | 0x5ffdd0 | 2 | 2 |
| 64 | 0x5ffdd2 | 0x5ffdd8 | 1 | 1 |
| 65 | 0x5ffddd | 0x5ffde2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_64` | local | 3 |
| `fVar1` | local | 2 |
| `iStack_54` | local | 3 |
| `iStack_58` | local | 3 |
| `iStack_60` | local | 9 |
| `iVar10` | local | 3 |
| `iVar2` | local | 2 |
| `iVar5` | local | 3 |
| `iVar6` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 6 |
| `pfVar9` | local | 3 |
| `piVar11` | local | 6 |
| `piVar7` | local | 3 |
| `puVar8` | local | 8 |
| `uStack_50` | local | 3 |
| `uVar12` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ffa20["FUN_005ffa20"]
    FUN_005ffe60_caller["FUN_005ffe60"]
    FUN_005ffe60_caller --> FUN_005ffa20
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_005ffa20
    FUN_005fff30_caller["FUN_005fff30"]
    FUN_005fff30_caller --> FUN_005ffa20
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_005ffa20 -->|"call"| FUN_005ff9d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005ffa20 -->|"call"| FUN_0056e210_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005ffa20 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_005ffa20 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ffe60` | `—` | `0x5ffe60` |
| `FUN_00608260` | `—` | `0x608260` |
| `FUN_005fff30` | `—` | `0x5fff30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x5ffa4e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5ffa55` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffadf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffae7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffb08` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffb10` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffb3c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffb44` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffb66` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffb6e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffb95` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffb9d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffbbf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffbc7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffbf3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffbfb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x5ffc1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffc26` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5ffc49` | No | Yes | FUN_00408258 |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5ffdbe` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5ffdd8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5ffe14` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608294` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe96` | FUN_005ffe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffec7` | FUN_005ffe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fff5d` | FUN_005fff30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86cd40` | — | — | DATA | No | Yes |
| `0x86cd8c` | — | — | DATA | No | Yes |
| `0x86cd84` | — | — | DATA | No | Yes |
| `0x86cd88` | — | — | DATA | No | Yes |
