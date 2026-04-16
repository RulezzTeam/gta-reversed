# Function: `FUN_0061ff40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ff40` |
| **Signature** | `undefined FUN_0061ff40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x61ff40\n0x61ff50"]
    BB1["Block 1\n0x61ff52\n0x61ff55"]
    BB2["Block 2\n0x61ff5b\n0x61ff64"]
    BB3["Block 3\n0x61ff66\n0x61ff6d"]
    BB4["Block 4\n0x61ff6f\n0x61ff76"]
    BB5["Block 5\n0x6201ce\n0x6201d7"]
    BB6["Block 6\n0x6201d9\n0x6201e0"]
    BB7["Block 7\n0x6201e2\n0x6201f4"]
    BB8["Block 8\n0x6201f6\n0x6201fa"]
    BB9["Block 9\n0x620217\n0x620217"]
    BB10["Block 10\n0x6201fc\n0x6201fd"]
    BB11["Block 11\n0x620210\n0x620215"]
    BB12["Block 12\n0x6201ff\n0x620200"]
    BB13["Block 13\n0x620209\n0x62020e"]
    BB14["Block 14\n0x620202\n0x620207"]
    BB15["Block 15\n0x62021c\n0x62022e"]
    BB16["Block 16\n0x620230\n0x62023e"]
    BB17["Block 17\n0x620240\n0x62024b"]
    BB18["Block 18\n0x61ff7c\n0x61ff80"]
    BB19["Block 19\n0x620018\n0x620018"]
    BB20["Block 20\n0x61ff86\n0x61ff87"]
    BB21["Block 21\n0x620001\n0x620008"]
    BB22["Block 22\n0x62000a\n0x62000f"]
    BB23["Block 23\n0x620011\n0x620016"]
    BB24["Block 24\n0x61ff89\n0x61ff8a"]
    BB25["Block 25\n0x61fffa\n0x61ffff"]
    BB26["Block 26\n0x61ff8c\n0x61ff90"]
    BB27["Block 27\n0x61ff9c\n0x61ffa3"]
    BB28["Block 28\n0x61ffe3\n0x61ffea"]
    BB29["Block 29\n0x61fff3\n0x61fff8"]
    BB30["Block 30\n0x61ffec\n0x61fff1"]
    BB31["Block 31\n0x61ffa5\n0x61ffa5"]
    BB32["Block 32\n0x61ffaa\n0x61ffbc"]
    BB33["Block 33\n0x61ffbe\n0x61ffcc"]
    BB34["Block 34\n0x61ffd2\n0x61ffde"]
    BB35["Block 35\n0x62024c\n0x620254"]
    BB36["Block 36\n0x620257\n0x62026b"]
    BB37["Block 37\n0x61ff92\n0x61ff97"]
    BB38["Block 38\n0x62001d\n0x620027"]
    BB39["Block 39\n0x62002d\n0x620041"]
    BB40["Block 40\n0x62008c\n0x620095"]
    BB41["Block 41\n0x620097\n0x6200a9"]
    BB42["Block 42\n0x6200ab\n0x6200b9"]
    BB43["Block 43\n0x620043\n0x620054"]
    BB44["Block 44\n0x620073\n0x62008a"]
    BB45["Block 45\n0x620056\n0x620071"]
    BB46["Block 46\n0x6200bb\n0x6200c4"]
    BB47["Block 47\n0x620161\n0x620163"]
    BB48["Block 48\n0x6200ca\n0x6200cc"]
    BB49["Block 49\n0x6201a4\n0x6201c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB36
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB35
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB38
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"fallthrough"| BB38
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB38
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ff40 | 0x61ff50 | 0 | 2 |
| 1 | 0x61ff52 | 0x61ff55 | 1 | 2 |
| 2 | 0x61ff5b | 0x61ff64 | 2 | 2 |
| 3 | 0x61ff66 | 0x61ff6d | 1 | 2 |
| 4 | 0x61ff6f | 0x61ff76 | 2 | 2 |
| 5 | 0x6201ce | 0x6201d7 | 2 | 2 |
| 6 | 0x6201d9 | 0x6201e0 | 1 | 2 |
| 7 | 0x6201e2 | 0x6201f4 | 1 | 1 |
| 8 | 0x6201f6 | 0x6201fa | 2 | 2 |
| 9 | 0x620217 | 0x620217 | 1 | 1 |
| 10 | 0x6201fc | 0x6201fd | 1 | 2 |
| 11 | 0x620210 | 0x620215 | 1 | 1 |
| 12 | 0x6201ff | 0x620200 | 1 | 2 |
| 13 | 0x620209 | 0x62020e | 1 | 1 |
| 14 | 0x620202 | 0x620207 | 1 | 1 |
| 15 | 0x62021c | 0x62022e | 4 | 2 |
| 16 | 0x620230 | 0x62023e | 1 | 2 |
| 17 | 0x620240 | 0x62024b | 2 | 1 |
| 18 | 0x61ff7c | 0x61ff80 | 2 | 2 |
| 19 | 0x620018 | 0x620018 | 1 | 1 |
| 20 | 0x61ff86 | 0x61ff87 | 1 | 2 |
| 21 | 0x620001 | 0x620008 | 1 | 2 |
| 22 | 0x62000a | 0x62000f | 1 | 1 |
| 23 | 0x620011 | 0x620016 | 1 | 1 |
| 24 | 0x61ff89 | 0x61ff8a | 1 | 2 |
| 25 | 0x61fffa | 0x61ffff | 1 | 1 |
| 26 | 0x61ff8c | 0x61ff90 | 1 | 2 |
| 27 | 0x61ff9c | 0x61ffa3 | 1 | 2 |
| 28 | 0x61ffe3 | 0x61ffea | 1 | 2 |
| 29 | 0x61fff3 | 0x61fff8 | 1 | 1 |
| 30 | 0x61ffec | 0x61fff1 | 1 | 1 |
| 31 | 0x61ffa5 | 0x61ffa5 | 1 | 1 |
| 32 | 0x61ffaa | 0x61ffbc | 3 | 2 |
| 33 | 0x61ffbe | 0x61ffcc | 1 | 2 |
| 34 | 0x61ffd2 | 0x61ffde | 2 | 1 |
| 35 | 0x62024c | 0x620254 | 2 | 1 |
| 36 | 0x620257 | 0x62026b | 3 | 1 |
| 37 | 0x61ff92 | 0x61ff97 | 1 | 1 |
| 38 | 0x62001d | 0x620027 | 5 | 2 |
| 39 | 0x62002d | 0x620041 | 1 | 2 |
| 40 | 0x62008c | 0x620095 | 1 | 2 |
| 41 | 0x620097 | 0x6200a9 | 1 | 2 |
| 42 | 0x6200ab | 0x6200b9 | 1 | 1 |
| 43 | 0x620043 | 0x620054 | 1 | 2 |
| 44 | 0x620073 | 0x62008a | 1 | 1 |
| 45 | 0x620056 | 0x620071 | 1 | 1 |
| 46 | 0x6200bb | 0x6200c4 | 5 | 2 |
| 47 | 0x620161 | 0x620163 | 1 | 2 |
| 48 | 0x6200ca | 0x6200cc | 1 | 2 |
| 49 | 0x6201a4 | 0x6201c9 | 2 | 1 |
| 50 | 0x6200d2 | 0x6200da | 1 | 2 |
| 51 | 0x6200dc | 0x6200e0 | 1 | 2 |
| 52 | 0x62011c | 0x62015c | 2 | 1 |
| 53 | 0x6200f6 | 0x620117 | 2 | 1 |
| 54 | 0x62026f | 0x620273 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar5` | local | 10 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |
| `uVar3` | local | 6 |
| `uVar4` | local | 14 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x5e1950, 8) |
| call_arg | callee: (ram, 0x5def20, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0061ff40["FUN_0061ff40"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061ff40 -->|"call"| FUN_005df8f0_callee
    _rand_callee["_rand"]
    FUN_0061ff40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0061ff40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0061ff40 -->|"call"| _rand_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061ff40 -->|"call"| FUN_004d68b0_callee
    _rand_callee["_rand"]
    FUN_0061ff40 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0061ff40 -->|"call"| _rand_callee
    thunk_FUN_004096d5_callee["thunk_FUN_004096d5"]
    FUN_0061ff40 -->|"call"| thunk_FUN_004096d5_callee
    FUN_005def20_callee["FUN_005def20"]
    FUN_0061ff40 -->|"call"| FUN_005def20_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061ff40 -->|"call"| FUN_004d68b0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_0061ff40 -->|"call"| FUN_004cea80_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061ff40 -->|"call"| FUN_004d4610_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061ff40 -->|"call"| FUN_005df8f0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061ff40 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061ff40 -->|"call"| FUN_004d68b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0061ff40 -->|"call"| FUN_005df8f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0061ff40 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x61ff5d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61ff66` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61ff6f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61ff9c` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61ffaf` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x61ffe3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x620001` | No | No |  |
| `thunk_FUN_004096d5` | `—` | `0x5e1950` | `0x62002f` | No | Yes | FUN_004096d5 |
| `FUN_005def20` | `—` | `0x5def20` | `0x620036` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x620048` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x62005a` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62007f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62008e` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x62009d` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x6200b1` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6200bd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62010c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x620151` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6201d0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6201d9` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x6201ec` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x620221` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x62024c` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x62025c` | No | No |  |
| `FUN_00401122` | `—` | `0x401122` | `0x620273` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6202a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
