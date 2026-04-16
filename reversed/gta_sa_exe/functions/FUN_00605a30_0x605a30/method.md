# Function: `FUN_00605a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605a30` |
| **Signature** | `undefined FUN_00605a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x605a30\n0x605a46"]
    BB1["Block 1\n0x605a4c\n0x605a61"]
    BB2["Block 2\n0x605a67\n0x605a86"]
    BB3["Block 3\n0x605a8c\n0x605abe"]
    BB4["Block 4\n0x605ac5\n0x605ac5"]
    BB5["Block 5\n0x605ac0\n0x605ac3"]
    BB6["Block 6\n0x605ac8\n0x605b20"]
    BB7["Block 7\n0x605b22\n0x605b37"]
    BB8["Block 8\n0x605b3a\n0x605b59"]
    BB9["Block 9\n0x605b60\n0x605b60"]
    BB10["Block 10\n0x605b5b\n0x605b5e"]
    BB11["Block 11\n0x605b63\n0x605b96"]
    BB12["Block 12\n0x605b99\n0x605bc6"]
    BB13["Block 13\n0x605bf9\n0x605bf9"]
    BB14["Block 14\n0x605bc8\n0x605bf7"]
    BB15["Block 15\n0x605c01\n0x605c2e"]
    BB16["Block 16\n0x605c5f\n0x605c5f"]
    BB17["Block 17\n0x605c30\n0x605c5d"]
    BB18["Block 18\n0x605c61\n0x605c93"]
    BB19["Block 19\n0x605cc6\n0x605cc6"]
    BB20["Block 20\n0x605c95\n0x605cc4"]
    BB21["Block 21\n0x605cca\n0x605cf7"]
    BB22["Block 22\n0x605d2a\n0x605d2a"]
    BB23["Block 23\n0x605cf9\n0x605d28"]
    BB24["Block 24\n0x605d2e\n0x605d38"]
    BB25["Block 25\n0x605d3e\n0x605d43"]
    BB26["Block 26\n0x605d3a\n0x605d3c"]
    BB27["Block 27\n0x605d47\n0x605d5b"]
    BB28["Block 28\n0x605d5b\n0x605d5b"]
    BB29["Block 29\n0x605d61\n0x605d6d"]
    BB30["Block 30\n0x605d73\n0x605d79"]
    BB31["Block 31\n0x605d80\n0x605d9a"]
    BB32["Block 32\n0x605d9a\n0x605d9a"]
    BB33["Block 33\n0x605da0\n0x605db0"]
    BB34["Block 34\n0x605db2\n0x605dbd"]
    BB35["Block 35\n0x605dbf\n0x605dc8"]
    BB36["Block 36\n0x605dca\n0x605dd2"]
    BB37["Block 37\n0x605dd4\n0x605dd4"]
    BB38["Block 38\n0x605dd6\n0x605de1"]
    BB39["Block 39\n0x605df7\n0x605dfa"]
    BB40["Block 40\n0x605de3\n0x605de6"]
    BB41["Block 41\n0x605df2\n0x605df5"]
    BB42["Block 42\n0x605de8\n0x605deb"]
    BB43["Block 43\n0x605dfc\n0x605dff"]
    BB44["Block 44\n0x605e01\n0x605e04"]
    BB45["Block 45\n0x605e06\n0x605e07"]
    BB46["Block 46\n0x605ded\n0x605df0"]
    BB47["Block 47\n0x605e09\n0x605e0e"]
    BB48["Block 48\n0x605e17\n0x605e1b"]
    BB49["Block 49\n0x605e1b\n0x605e1b"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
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
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB32
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB32
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB47
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB32
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB32
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB32
    BB48 -->|"fallthrough"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605a30 | 0x605a46 | 0 | 2 |
| 1 | 0x605a4c | 0x605a61 | 1 | 2 |
| 2 | 0x605a67 | 0x605a86 | 1 | 2 |
| 3 | 0x605a8c | 0x605abe | 1 | 2 |
| 4 | 0x605ac5 | 0x605ac5 | 1 | 1 |
| 5 | 0x605ac0 | 0x605ac3 | 1 | 1 |
| 6 | 0x605ac8 | 0x605b20 | 2 | 2 |
| 7 | 0x605b22 | 0x605b37 | 1 | 1 |
| 8 | 0x605b3a | 0x605b59 | 2 | 2 |
| 9 | 0x605b60 | 0x605b60 | 1 | 1 |
| 10 | 0x605b5b | 0x605b5e | 1 | 1 |
| 11 | 0x605b63 | 0x605b96 | 2 | 1 |
| 12 | 0x605b99 | 0x605bc6 | 2 | 2 |
| 13 | 0x605bf9 | 0x605bf9 | 1 | 1 |
| 14 | 0x605bc8 | 0x605bf7 | 1 | 1 |
| 15 | 0x605c01 | 0x605c2e | 2 | 2 |
| 16 | 0x605c5f | 0x605c5f | 1 | 1 |
| 17 | 0x605c30 | 0x605c5d | 1 | 1 |
| 18 | 0x605c61 | 0x605c93 | 2 | 2 |
| 19 | 0x605cc6 | 0x605cc6 | 1 | 1 |
| 20 | 0x605c95 | 0x605cc4 | 1 | 1 |
| 21 | 0x605cca | 0x605cf7 | 2 | 2 |
| 22 | 0x605d2a | 0x605d2a | 1 | 1 |
| 23 | 0x605cf9 | 0x605d28 | 1 | 1 |
| 24 | 0x605d2e | 0x605d38 | 2 | 2 |
| 25 | 0x605d3e | 0x605d43 | 1 | 1 |
| 26 | 0x605d3a | 0x605d3c | 1 | 1 |
| 27 | 0x605d47 | 0x605d5b | 2 | 1 |
| 28 | 0x605d5b | 0x605d5b | 2 | 2 |
| 29 | 0x605d61 | 0x605d6d | 1 | 2 |
| 30 | 0x605d73 | 0x605d79 | 1 | 1 |
| 31 | 0x605d80 | 0x605d9a | 2 | 1 |
| 32 | 0x605d9a | 0x605d9a | 6 | 2 |
| 33 | 0x605da0 | 0x605db0 | 1 | 2 |
| 34 | 0x605db2 | 0x605dbd | 1 | 2 |
| 35 | 0x605dbf | 0x605dc8 | 1 | 2 |
| 36 | 0x605dca | 0x605dd2 | 1 | 2 |
| 37 | 0x605dd4 | 0x605dd4 | 2 | 1 |
| 38 | 0x605dd6 | 0x605de1 | 2 | 2 |
| 39 | 0x605df7 | 0x605dfa | 1 | 1 |
| 40 | 0x605de3 | 0x605de6 | 1 | 2 |
| 41 | 0x605df2 | 0x605df5 | 1 | 1 |
| 42 | 0x605de8 | 0x605deb | 1 | 2 |
| 43 | 0x605dfc | 0x605dff | 1 | 2 |
| 44 | 0x605e01 | 0x605e04 | 1 | 2 |
| 45 | 0x605e06 | 0x605e07 | 1 | 1 |
| 46 | 0x605ded | 0x605df0 | 1 | 1 |
| 47 | 0x605e09 | 0x605e0e | 4 | 1 |
| 48 | 0x605e17 | 0x605e1b | 1 | 1 |
| 49 | 0x605e1b | 0x605e1b | 7 | 2 |
| 50 | 0x605e20 | 0x605e30 | 1 | 2 |
| 51 | 0x605e32 | 0x605e3d | 1 | 2 |
| 52 | 0x605e3f | 0x605e47 | 1 | 2 |
| 53 | 0x605e49 | 0x605e51 | 1 | 2 |
| 54 | 0x605e53 | 0x605e56 | 1 | 2 |
| 55 | 0x605e58 | 0x605e60 | 1 | 1 |
| 56 | 0x605e69 | 0x605e70 | 1 | 2 |
| 57 | 0x605e7a | 0x605e85 | 2 | 1 |
| 58 | 0x605e8b | 0x605e92 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar13` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `iStack_28` | local | 3 |
| `iStack_2c` | local | 3 |
| `iVar10` | local | 8 |
| `iVar11` | local | 3 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar8` | local | 6 |
| `piVar6` | local | 6 |
| `uStack_30` | local | 3 |
| `uVar12` | local | 3 |
| `uVar14` | local | 5 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c970, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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

## Call Graph

```mermaid
flowchart LR
    FUN_00605a30["FUN_00605a30"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00605a30
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00605a30 -->|"call"| FUN_0056e210_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_00605a30 -->|"call"| FUN_0059c970_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00605a30 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00605a30 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x605a6f` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x605b10` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605bb7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605bbf` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605be6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605bee` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605c1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605c27` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605c4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605c56` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605c7f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605c87` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605cb3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605cbb` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605ce8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605cf0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x605d17` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x605d1f` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x605d3e` | No | Yes | FUN_00408258 |
| `FUN_00602590` | `—` | `0x602590` | `0x605e0e` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x605e60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0f1` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
