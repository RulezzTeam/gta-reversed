# Function: `FUN_006240b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6240b0` |
| **Signature** | `undefined FUN_006240b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x6240b0\n0x624137"]
    BB1["Block 1\n0x624139\n0x62414c"]
    BB2["Block 2\n0x62414e\n0x624173"]
    BB3["Block 3\n0x624176\n0x624193"]
    BB4["Block 4\n0x624195\n0x6241bb"]
    BB5["Block 5\n0x6241be\n0x62420f"]
    BB6["Block 6\n0x624215\n0x624234"]
    BB7["Block 7\n0x624240\n0x624251"]
    BB8["Block 8\n0x624266\n0x624269"]
    BB9["Block 9\n0x624277\n0x624279"]
    BB10["Block 10\n0x62426b\n0x624275"]
    BB11["Block 11\n0x624253\n0x624264"]
    BB12["Block 12\n0x62427d\n0x62427f"]
    BB13["Block 13\n0x624285\n0x6242a8"]
    BB14["Block 14\n0x6242aa\n0x6242af"]
    BB15["Block 15\n0x6242b1\n0x6242bf"]
    BB16["Block 16\n0x6242c3\n0x6242c7"]
    BB17["Block 17\n0x6242c9\n0x6242d2"]
    BB18["Block 18\n0x6242d4\n0x6242dd"]
    BB19["Block 19\n0x6242df\n0x6242e7"]
    BB20["Block 20\n0x6242e9\n0x6242f0"]
    BB21["Block 21\n0x6242f2\n0x6242f8"]
    BB22["Block 22\n0x6242fa\n0x624302"]
    BB23["Block 23\n0x624304\n0x62430a"]
    BB24["Block 24\n0x624310\n0x624314"]
    BB25["Block 25\n0x62431a\n0x62431c"]
    BB26["Block 26\n0x624342\n0x624370"]
    BB27["Block 27\n0x62431e\n0x624340"]
    BB28["Block 28\n0x624372\n0x624385"]
    BB29["Block 29\n0x62438b\n0x62438d"]
    BB30["Block 30\n0x6244fc\n0x624501"]
    BB31["Block 31\n0x624503\n0x624511"]
    BB32["Block 32\n0x624516\n0x624544"]
    BB33["Block 33\n0x624546\n0x62454c"]
    BB34["Block 34\n0x62457e\n0x624584"]
    BB35["Block 35\n0x624586\n0x6245af"]
    BB36["Block 36\n0x62454e\n0x62457c"]
    BB37["Block 37\n0x624393\n0x6243b2"]
    BB38["Block 38\n0x6243b6\n0x6243bd"]
    BB39["Block 39\n0x6243c3\n0x6243cf"]
    BB40["Block 40\n0x6243d2\n0x624435"]
    BB41["Block 41\n0x6244cc\n0x6244ec"]
    BB42["Block 42\n0x6244ee\n0x6244ee"]
    BB43["Block 43\n0x6244f2\n0x6244f7"]
    BB44["Block 44\n0x62443b\n0x624441"]
    BB45["Block 45\n0x624443\n0x624450"]
    BB46["Block 46\n0x624456\n0x6244bd"]
    BB47["Block 47\n0x6245b4\n0x6245dd"]
    BB48["Block 48\n0x6245e3\n0x6245f4"]
    BB49["Block 49\n0x6245f6\n0x6245ff"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB49
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB47
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB47
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB47
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB47
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB47
    BB36 -->|"fallthrough"| BB47
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB40
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB38
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB7
    BB48 -->|"branch false"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6240b0 | 0x624137 | 0 | 2 |
| 1 | 0x624139 | 0x62414c | 1 | 2 |
| 2 | 0x62414e | 0x624173 | 1 | 1 |
| 3 | 0x624176 | 0x624193 | 3 | 2 |
| 4 | 0x624195 | 0x6241bb | 1 | 1 |
| 5 | 0x6241be | 0x62420f | 2 | 2 |
| 6 | 0x624215 | 0x624234 | 1 | 1 |
| 7 | 0x624240 | 0x624251 | 2 | 2 |
| 8 | 0x624266 | 0x624269 | 1 | 2 |
| 9 | 0x624277 | 0x624279 | 1 | 1 |
| 10 | 0x62426b | 0x624275 | 1 | 1 |
| 11 | 0x624253 | 0x624264 | 1 | 1 |
| 12 | 0x62427d | 0x62427f | 3 | 2 |
| 13 | 0x624285 | 0x6242a8 | 1 | 2 |
| 14 | 0x6242aa | 0x6242af | 1 | 2 |
| 15 | 0x6242b1 | 0x6242bf | 1 | 1 |
| 16 | 0x6242c3 | 0x6242c7 | 2 | 2 |
| 17 | 0x6242c9 | 0x6242d2 | 1 | 2 |
| 18 | 0x6242d4 | 0x6242dd | 1 | 2 |
| 19 | 0x6242df | 0x6242e7 | 1 | 2 |
| 20 | 0x6242e9 | 0x6242f0 | 1 | 2 |
| 21 | 0x6242f2 | 0x6242f8 | 4 | 2 |
| 22 | 0x6242fa | 0x624302 | 1 | 2 |
| 23 | 0x624304 | 0x62430a | 2 | 2 |
| 24 | 0x624310 | 0x624314 | 1 | 2 |
| 25 | 0x62431a | 0x62431c | 5 | 2 |
| 26 | 0x624342 | 0x624370 | 1 | 1 |
| 27 | 0x62431e | 0x624340 | 1 | 1 |
| 28 | 0x624372 | 0x624385 | 2 | 2 |
| 29 | 0x62438b | 0x62438d | 1 | 2 |
| 30 | 0x6244fc | 0x624501 | 1 | 2 |
| 31 | 0x624503 | 0x624511 | 1 | 1 |
| 32 | 0x624516 | 0x624544 | 2 | 2 |
| 33 | 0x624546 | 0x62454c | 1 | 2 |
| 34 | 0x62457e | 0x624584 | 1 | 2 |
| 35 | 0x624586 | 0x6245af | 1 | 1 |
| 36 | 0x62454e | 0x62457c | 1 | 1 |
| 37 | 0x624393 | 0x6243b2 | 1 | 1 |
| 38 | 0x6243b6 | 0x6243bd | 2 | 2 |
| 39 | 0x6243c3 | 0x6243cf | 1 | 1 |
| 40 | 0x6243d2 | 0x624435 | 2 | 2 |
| 41 | 0x6244cc | 0x6244ec | 1 | 2 |
| 42 | 0x6244ee | 0x6244ee | 1 | 1 |
| 43 | 0x6244f2 | 0x6244f7 | 2 | 1 |
| 44 | 0x62443b | 0x624441 | 1 | 2 |
| 45 | 0x624443 | 0x624450 | 2 | 2 |
| 46 | 0x624456 | 0x6244bd | 1 | 2 |
| 47 | 0x6245b4 | 0x6245dd | 11 | 2 |
| 48 | 0x6245e3 | 0x6245f4 | 1 | 2 |
| 49 | 0x6245f6 | 0x6245ff | 2 | 2 |
| 50 | 0x624601 | 0x62465f | 1 | 1 |
| 51 | 0x624664 | 0x624668 | 3 | 2 |
| 52 | 0x62466a | 0x62466e | 1 | 2 |
| 53 | 0x624670 | 0x624675 | 1 | 2 |
| 54 | 0x624677 | 0x62467d | 1 | 2 |
| 55 | 0x62467f | 0x624692 | 1 | 2 |
| 56 | 0x624694 | 0x6246a8 | 2 | 1 |
| 57 | 0x6246ac | 0x624707 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `cVar6` | local | 3 |
| `fStack_12c` | local | 42 |
| `fStack_134` | local | 43 |
| `fStack_138` | local | 43 |
| `fStack_13c` | local | 43 |
| `fStack_140` | local | 44 |
| `fStack_144` | local | 44 |
| `fStack_148` | local | 44 |
| `fStack_174` | local | 5 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_14c` | local | 36 |
| `iStack_150` | local | 31 |
| `iStack_154` | local | 39 |
| `iStack_164` | local | 3 |
| `iStack_168` | local | 4 |
| `iStack_16c` | local | 8 |
| `iVar12` | local | 1 |
| `iVar7` | local | 13 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar1` | local | 2 |
| `pfVar9` | local | 5 |
| `piStack_158` | local | 42 |
| `piStack_160` | local | 3 |
| `psStack_130` | local | 41 |
| `puStack_8` | local | 40 |
| `puVar13` | local | 2 |
| `pvStack_c` | local | 40 |
| `uStack_15c` | local | 36 |
| `uStack_4` | local | 43 |
| `uStack_50` | local | 39 |
| `uStack_54` | local | 39 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar14` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x71cf50, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (ram, 0x61d5f0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59af80, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x4c7170, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61cba0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| call_arg | callee: (ram, 0x61d0b0, 8) |
| call_arg | callee: (ram, 0x61d400, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5dea00, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006240b0["FUN_006240b0"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_006240b0 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006240b0 -->|"call"| FUN_0056e210_callee
    FUN_0071cf50_callee["FUN_0071cf50"]
    FUN_006240b0 -->|"call"| FUN_0071cf50_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006240b0 -->|"call"| FUN_005df8f0_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_006240b0 -->|"call"| FUN_00564a20_callee
    FUN_0061d5f0_callee["FUN_0061d5f0"]
    FUN_006240b0 -->|"call"| FUN_0061d5f0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006240b0 -->|"call"| FUN_0059bcf0_callee
    FUN_0059af80_callee["FUN_0059af80"]
    FUN_006240b0 -->|"call"| FUN_0059af80_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_006240b0 -->|"call"| FUN_005e0170_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_006240b0 -->|"call"| FUN_00534250_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_006240b0 -->|"call"| FUN_00534250_callee
    FUN_004c7170_callee["FUN_004c7170"]
    FUN_006240b0 -->|"call"| FUN_004c7170_callee
    FUN_0061cba0_callee["FUN_0061cba0"]
    FUN_006240b0 -->|"call"| FUN_0061cba0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006240b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006240b0 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006240b0 -->|"call"| FUN_00535300_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_006240b0 -->|"call"| thunk_FUN_00401c9d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x6240f5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x624126` | No | No |  |
| `FUN_0071cf50` | `—` | `0x71cf50` | `0x62416e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62418c` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x6241b6` | No | No |  |
| `FUN_0061d5f0` | `—` | `0x61d5f0` | `0x6241c9` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6241d9` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x6241f8` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x6242cb` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x624325` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x624349` | No | No |  |
| `FUN_004c7170` | `—` | `0x4c7170` | `0x6243aa` | No | No |  |
| `FUN_0061cba0` | `—` | `0x61cba0` | `0x6244e5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x624505` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x624511` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x624526` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x62453a` | No | Yes | FUN_00401c9d |
| `FUN_0061d0b0` | `—` | `0x61d0b0` | `0x624577` | No | No |  |
| `FUN_0061d400` | `—` | `0x61d400` | `0x6245af` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6245f8` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x62462d` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x624644` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x62464b` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x62465f` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x624688` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6246d1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6246e8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x629eed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
