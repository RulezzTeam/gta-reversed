# Function: `FUN_0061cba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61cba0` |
| **Signature** | `undefined FUN_0061cba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x61cba0\n0x61cbc9"]
    BB1["Block 1\n0x61cbcb\n0x61cbe5"]
    BB2["Block 2\n0x61cbe7\n0x61cbf9"]
    BB3["Block 3\n0x61cbfc\n0x61cc0f"]
    BB4["Block 4\n0x61cc15\n0x61cc37"]
    BB5["Block 5\n0x61cc3d\n0x61cc7b"]
    BB6["Block 6\n0x61cc81\n0x61cc86"]
    BB7["Block 7\n0x61cc8c\n0x61cc8e"]
    BB8["Block 8\n0x61cc94\n0x61d0a6"]
    BB9["Block 9\n0x61d092\n0x61d0a6"]
    BB10["Block 10\n0x61d092\n0x61d0a6"]
    BB11["Block 11\n0x61d092\n0x61d0a6"]
    BB12["Block 12\n0x61ccbf\n0x61cd08"]
    BB13["Block 13\n0x61cd0f\n0x61cd0f"]
    BB14["Block 14\n0x61cd0a\n0x61cd0d"]
    BB15["Block 15\n0x61cd12\n0x61cd66"]
    BB16["Block 16\n0x61cd68\n0x61cd73"]
    BB17["Block 17\n0x61cd78\n0x61cd7e"]
    BB18["Block 18\n0x61ce4a\n0x61ce70"]
    BB19["Block 19\n0x61ce72\n0x61ce77"]
    BB20["Block 20\n0x61ce79\n0x61ce7b"]
    BB21["Block 21\n0x61ce7d\n0x61ce80"]
    BB22["Block 22\n0x61cd84\n0x61cd8a"]
    BB23["Block 23\n0x61cd8c\n0x61cd91"]
    BB24["Block 24\n0x61cd93\n0x61cd95"]
    BB25["Block 25\n0x61cdc5\n0x61cdc8"]
    BB26["Block 26\n0x61cdca\n0x61cdce"]
    BB27["Block 27\n0x61ce31\n0x61ce48"]
    BB28["Block 28\n0x61cdd0\n0x61ce2f"]
    BB29["Block 29\n0x61cd97\n0x61cdc0"]
    BB30["Block 30\n0x61ce84\n0x61ce98"]
    BB31["Block 31\n0x61ce99\n0x61ce9f"]
    BB32["Block 32\n0x61cea4\n0x61cead"]
    BB33["Block 33\n0x61ceaf\n0x61cec0"]
    BB34["Block 34\n0x61cec5\n0x61cf13"]
    BB35["Block 35\n0x61cf15\n0x61cf17"]
    BB36["Block 36\n0x61cf19\n0x61cf1b"]
    BB37["Block 37\n0x61cf1d\n0x61cf1f"]
    BB38["Block 38\n0x61cf21\n0x61cf23"]
    BB39["Block 39\n0x61cf4d\n0x61cf4d"]
    BB40["Block 40\n0x61cf25\n0x61cf27"]
    BB41["Block 41\n0x61cf29\n0x61cf2d"]
    BB42["Block 42\n0x61cf34\n0x61cf4b"]
    BB43["Block 43\n0x61cf2f\n0x61cf32"]
    BB44["Block 44\n0x61cf52\n0x61cf77"]
    BB45["Block 45\n0x61cf7d\n0x61cf9a"]
    BB46["Block 46\n0x61cfa1\n0x61cfa1"]
    BB47["Block 47\n0x61cf9c\n0x61cf9f"]
    BB48["Block 48\n0x61cfa4\n0x61cfa9"]
    BB49["Block 49\n0x61cfb0\n0x61cfb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61cba0 | 0x61cbc9 | 0 | 2 |
| 1 | 0x61cbcb | 0x61cbe5 | 1 | 2 |
| 2 | 0x61cbe7 | 0x61cbf9 | 1 | 0 |
| 3 | 0x61cbfc | 0x61cc0f | 2 | 2 |
| 4 | 0x61cc15 | 0x61cc37 | 1 | 2 |
| 5 | 0x61cc3d | 0x61cc7b | 1 | 2 |
| 6 | 0x61cc81 | 0x61cc86 | 1 | 2 |
| 7 | 0x61cc8c | 0x61cc8e | 1 | 2 |
| 8 | 0x61cc94 | 0x61d0a6 | 1 | 0 |
| 9 | 0x61d092 | 0x61d0a6 | 1 | 0 |
| 10 | 0x61d092 | 0x61d0a6 | 1 | 0 |
| 11 | 0x61d092 | 0x61d0a6 | 1 | 0 |
| 12 | 0x61ccbf | 0x61cd08 | 2 | 2 |
| 13 | 0x61cd0f | 0x61cd0f | 1 | 1 |
| 14 | 0x61cd0a | 0x61cd0d | 1 | 1 |
| 15 | 0x61cd12 | 0x61cd66 | 2 | 2 |
| 16 | 0x61cd68 | 0x61cd73 | 1 | 1 |
| 17 | 0x61cd78 | 0x61cd7e | 2 | 2 |
| 18 | 0x61ce4a | 0x61ce70 | 1 | 2 |
| 19 | 0x61ce72 | 0x61ce77 | 1 | 2 |
| 20 | 0x61ce79 | 0x61ce7b | 1 | 2 |
| 21 | 0x61ce7d | 0x61ce80 | 1 | 1 |
| 22 | 0x61cd84 | 0x61cd8a | 1 | 2 |
| 23 | 0x61cd8c | 0x61cd91 | 1 | 2 |
| 24 | 0x61cd93 | 0x61cd95 | 1 | 2 |
| 25 | 0x61cdc5 | 0x61cdc8 | 3 | 2 |
| 26 | 0x61cdca | 0x61cdce | 1 | 2 |
| 27 | 0x61ce31 | 0x61ce48 | 2 | 1 |
| 28 | 0x61cdd0 | 0x61ce2f | 1 | 1 |
| 29 | 0x61cd97 | 0x61cdc0 | 1 | 1 |
| 30 | 0x61ce84 | 0x61ce98 | 2 | 1 |
| 31 | 0x61ce99 | 0x61ce9f | 3 | 1 |
| 32 | 0x61cea4 | 0x61cead | 4 | 2 |
| 33 | 0x61ceaf | 0x61cec0 | 1 | 1 |
| 34 | 0x61cec5 | 0x61cf13 | 2 | 2 |
| 35 | 0x61cf15 | 0x61cf17 | 1 | 2 |
| 36 | 0x61cf19 | 0x61cf1b | 1 | 2 |
| 37 | 0x61cf1d | 0x61cf1f | 1 | 2 |
| 38 | 0x61cf21 | 0x61cf23 | 1 | 2 |
| 39 | 0x61cf4d | 0x61cf4d | 5 | 1 |
| 40 | 0x61cf25 | 0x61cf27 | 1 | 2 |
| 41 | 0x61cf29 | 0x61cf2d | 1 | 2 |
| 42 | 0x61cf34 | 0x61cf4b | 2 | 1 |
| 43 | 0x61cf2f | 0x61cf32 | 1 | 1 |
| 44 | 0x61cf52 | 0x61cf77 | 3 | 2 |
| 45 | 0x61cf7d | 0x61cf9a | 1 | 2 |
| 46 | 0x61cfa1 | 0x61cfa1 | 1 | 1 |
| 47 | 0x61cf9c | 0x61cf9f | 1 | 1 |
| 48 | 0x61cfa4 | 0x61cfa9 | 2 | 2 |
| 49 | 0x61cfb0 | 0x61cfb0 | 1 | 1 |
| 50 | 0x61cfab | 0x61cfae | 1 | 1 |
| 51 | 0x61cfb3 | 0x61cfe1 | 2 | 2 |
| 52 | 0x61cfe3 | 0x61cff3 | 1 | 1 |
| 53 | 0x61cffb | 0x61d005 | 2 | 2 |
| 54 | 0x61d007 | 0x61d009 | 1 | 2 |
| 55 | 0x61d00b | 0x61d00d | 1 | 2 |
| 56 | 0x61d00f | 0x61d011 | 1 | 2 |
| 57 | 0x61d013 | 0x61d015 | 1 | 2 |
| 58 | 0x61d017 | 0x61d025 | 5 | 2 |
| 59 | 0x61d027 | 0x61d04d | 1 | 1 |
| 60 | 0x61d051 | 0x61d068 | 3 | 1 |
| 61 | 0x61d06d | 0x61d082 | 2 | 2 |
| 62 | 0x61d084 | 0x61d0a6 | 1 | 0 |
| 63 | 0x61d08d | 0x61d0a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `fStack_74` | local | 49 |
| `fStack_78` | local | 48 |
| `fVar5` | local | 1 |
| `iVar3` | local | 10 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 3 |
| `piVar2` | local | 1 |
| `puStack_70` | local | 58 |
| `puStack_8` | local | 44 |
| `puVar9` | local | 2 |
| `pvStack_28` | local | 44 |
| `pvStack_c` | local | 44 |
| `uStack_14` | local | 11 |
| `uStack_20` | local | 15 |
| `uStack_4` | local | 44 |
| `uStack_48` | local | 16 |
| `uStack_4c` | local | 16 |
| `uStack_50` | local | 16 |
| `uVar4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float |
| parameter | param_5 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x61c650, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x61c740, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f13f0, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0061cba0["FUN_0061cba0"]
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0061cba0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061cba0 -->|"call"| FUN_005df8f0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0061cba0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_0061cba0 --->|"indirect"| None_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_0061cba0 -->|"call"| FUN_00600f30_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_0061cba0 -->|"call"| FUN_00600f30_callee
    FUN_0061c650_callee["FUN_0061c650"]
    FUN_0061cba0 -->|"call"| FUN_0061c650_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061cba0 -->|"call"| FUN_004e2bb0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061cba0 -->|"call"| FUN_004e2bb0_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0061cba0 -->|"call"| FUN_00743c60_callee
    FUN_0061c740_callee["FUN_0061c740"]
    FUN_0061cba0 -->|"call"| FUN_0061c740_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0061cba0 -->|"call"| FUN_00821b40_callee
    FUN_005f13f0_callee["FUN_005f13f0"]
    FUN_0061cba0 -->|"call"| FUN_005f13f0_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_0061cba0 -->|"call"| FUN_0073a530_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0061cba0 -->|"call"| FUN_004e69f0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061cba0 -->|"call"| FUN_004e2bb0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061cba0 -->|"call"| FUN_004e2bb0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0061cba0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61cbc2` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x61cbd4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61cbdd` | Yes | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x61cc04` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x61cc29` | No | No |  |
| `FUN_0061c650` | `—` | `0x61c650` | `0x61cc30` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61cc72` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61ccb5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x61ccd3` | No | No |  |
| `FUN_0061c740` | `—` | `0x61c740` | `0x61ccf1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61ccf6` | No | No |  |
| `FUN_005f13f0` | `—` | `0x5f13f0` | `0x61cd14` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x61cd40` | No | No |  |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x61cd73` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61cdb3` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61cdec` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61ce14` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61ce67` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61ce9f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61cea6` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x61cec0` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x61ceee` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x61cf02` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x61cf09` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61cf42` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61cf52` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x61cf70` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x61cfd3` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x61cfda` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x61d01e` | No | No |  |
| `FUN_0049eb00` | `—` | `0x49eb00` | `0x61d068` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x61d084` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x61d08d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6244e5` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0061cba0 | — | READ | Yes | Yes |
