# Function: `FUN_00455720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455720` |
| **Signature** | `undefined FUN_00455720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x455720\n0x45574a"]
    BB1["Block 1\n0x455858\n0x455871"]
    BB2["Block 2\n0x455750\n0x455765"]
    BB3["Block 3\n0x455767\n0x455772"]
    BB4["Block 4\n0x455873\n0x455873"]
    BB5["Block 5\n0x455777\n0x455784"]
    BB6["Block 6\n0x455786\n0x45578d"]
    BB7["Block 7\n0x455793\n0x4557ff"]
    BB8["Block 8\n0x455801\n0x455801"]
    BB9["Block 9\n0x455804\n0x455856"]
    BB10["Block 10\n0x455879\n0x45587f"]
    BB11["Block 11\n0x455e15\n0x455e1c"]
    BB12["Block 12\n0x455885\n0x455892"]
    BB13["Block 13\n0x455898\n0x4558a1"]
    BB14["Block 14\n0x4558b0\n0x4558b9"]
    BB15["Block 15\n0x4558bf\n0x4558c8"]
    BB16["Block 16\n0x4558ca\n0x4558d3"]
    BB17["Block 17\n0x4558d5\n0x4558de"]
    BB18["Block 18\n0x4558e0\n0x4558e9"]
    BB19["Block 19\n0x4558eb\n0x4558f4"]
    BB20["Block 20\n0x4558f6\n0x4558ff"]
    BB21["Block 21\n0x455901\n0x45590a"]
    BB22["Block 22\n0x455916\n0x45591f"]
    BB23["Block 23\n0x455921\n0x45592a"]
    BB24["Block 24\n0x45593b\n0x45593b"]
    BB25["Block 25\n0x45592c\n0x455939"]
    BB26["Block 26\n0x45590c\n0x455914"]
    BB27["Block 27\n0x4558a3\n0x4558ab"]
    BB28["Block 28\n0x455943\n0x45594a"]
    BB29["Block 29\n0x45594c\n0x455954"]
    BB30["Block 30\n0x455956\n0x45595e"]
    BB31["Block 31\n0x455964\n0x455970"]
    BB32["Block 32\n0x45597b\n0x45597b"]
    BB33["Block 33\n0x455972\n0x455979"]
    BB34["Block 34\n0x45597f\n0x455987"]
    BB35["Block 35\n0x455989\n0x455989"]
    BB36["Block 36\n0x45598c\n0x455992"]
    BB37["Block 37\n0x45599d\n0x45599d"]
    BB38["Block 38\n0x455994\n0x45599b"]
    BB39["Block 39\n0x4559a1\n0x4559a6"]
    BB40["Block 40\n0x4559a8\n0x4559a8"]
    BB41["Block 41\n0x4559ab\n0x4559b0"]
    BB42["Block 42\n0x4559b2\n0x4559b2"]
    BB43["Block 43\n0x4559b4\n0x4559b9"]
    BB44["Block 44\n0x4559bb\n0x4559bb"]
    BB45["Block 45\n0x4559be\n0x4559c0"]
    BB46["Block 46\n0x4559c2\n0x4559c2"]
    BB47["Block 47\n0x4559c5\n0x4559ca"]
    BB48["Block 48\n0x4559cc\n0x4559cc"]
    BB49["Block 49\n0x4559cf\n0x455a06"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB27
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 46 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455720 | 0x45574a | 0 | 2 |
| 1 | 0x455858 | 0x455871 | 1 | 1 |
| 2 | 0x455750 | 0x455765 | 1 | 2 |
| 3 | 0x455767 | 0x455772 | 1 | 1 |
| 4 | 0x455873 | 0x455873 | 2 | 1 |
| 5 | 0x455777 | 0x455784 | 1 | 2 |
| 6 | 0x455786 | 0x45578d | 1 | 2 |
| 7 | 0x455793 | 0x4557ff | 2 | 2 |
| 8 | 0x455801 | 0x455801 | 1 | 1 |
| 9 | 0x455804 | 0x455856 | 2 | 1 |
| 10 | 0x455879 | 0x45587f | 3 | 2 |
| 11 | 0x455e15 | 0x455e1c | 1 | 0 |
| 12 | 0x455885 | 0x455892 | 1 | 2 |
| 13 | 0x455898 | 0x4558a1 | 1 | 2 |
| 14 | 0x4558b0 | 0x4558b9 | 1 | 2 |
| 15 | 0x4558bf | 0x4558c8 | 1 | 2 |
| 16 | 0x4558ca | 0x4558d3 | 1 | 2 |
| 17 | 0x4558d5 | 0x4558de | 1 | 2 |
| 18 | 0x4558e0 | 0x4558e9 | 1 | 2 |
| 19 | 0x4558eb | 0x4558f4 | 1 | 2 |
| 20 | 0x4558f6 | 0x4558ff | 1 | 2 |
| 21 | 0x455901 | 0x45590a | 1 | 2 |
| 22 | 0x455916 | 0x45591f | 1 | 2 |
| 23 | 0x455921 | 0x45592a | 1 | 2 |
| 24 | 0x45593b | 0x45593b | 5 | 1 |
| 25 | 0x45592c | 0x455939 | 1 | 1 |
| 26 | 0x45590c | 0x455914 | 1 | 1 |
| 27 | 0x4558a3 | 0x4558ab | 1 | 1 |
| 28 | 0x455943 | 0x45594a | 9 | 2 |
| 29 | 0x45594c | 0x455954 | 1 | 2 |
| 30 | 0x455956 | 0x45595e | 1 | 2 |
| 31 | 0x455964 | 0x455970 | 3 | 2 |
| 32 | 0x45597b | 0x45597b | 1 | 1 |
| 33 | 0x455972 | 0x455979 | 1 | 1 |
| 34 | 0x45597f | 0x455987 | 2 | 2 |
| 35 | 0x455989 | 0x455989 | 1 | 1 |
| 36 | 0x45598c | 0x455992 | 2 | 2 |
| 37 | 0x45599d | 0x45599d | 1 | 1 |
| 38 | 0x455994 | 0x45599b | 1 | 1 |
| 39 | 0x4559a1 | 0x4559a6 | 2 | 2 |
| 40 | 0x4559a8 | 0x4559a8 | 1 | 1 |
| 41 | 0x4559ab | 0x4559b0 | 2 | 2 |
| 42 | 0x4559b2 | 0x4559b2 | 1 | 1 |
| 43 | 0x4559b4 | 0x4559b9 | 2 | 2 |
| 44 | 0x4559bb | 0x4559bb | 1 | 1 |
| 45 | 0x4559be | 0x4559c0 | 2 | 2 |
| 46 | 0x4559c2 | 0x4559c2 | 1 | 1 |
| 47 | 0x4559c5 | 0x4559ca | 2 | 2 |
| 48 | 0x4559cc | 0x4559cc | 1 | 1 |
| 49 | 0x4559cf | 0x455a06 | 2 | 2 |
| 50 | 0x455a0c | 0x455a14 | 1 | 2 |
| 51 | 0x455a1a | 0x455a1f | 1 | 2 |
| 52 | 0x455a21 | 0x455a21 | 1 | 1 |
| 53 | 0x455a24 | 0x455a2f | 2 | 2 |
| 54 | 0x455a31 | 0x455a31 | 1 | 1 |
| 55 | 0x455a34 | 0x455a40 | 2 | 2 |
| 56 | 0x455a42 | 0x455a42 | 1 | 1 |
| 57 | 0x455a45 | 0x455a74 | 2 | 2 |
| 58 | 0x455a7a | 0x455b28 | 1 | 2 |
| 59 | 0x455b2e | 0x455b2e | 1 | 1 |
| 60 | 0x455b2a | 0x455b2c | 1 | 1 |
| 61 | 0x455b30 | 0x455b5f | 2 | 2 |
| 62 | 0x455b9b | 0x455ba4 | 1 | 2 |
| 63 | 0x455be8 | 0x455be8 | 1 | 1 |
| 64 | 0x455ba6 | 0x455be6 | 1 | 1 |
| 65 | 0x455b61 | 0x455b99 | 1 | 1 |
| 66 | 0x455bf2 | 0x455bf8 | 2 | 1 |
| 67 | 0x455bfa | 0x455c01 | 2 | 1 |
| 68 | 0x455c07 | 0x455c3e | 5 | 2 |
| 69 | 0x455c40 | 0x455c44 | 1 | 1 |
| 70 | 0x455c4a | 0x455c55 | 2 | 2 |
| 71 | 0x455c57 | 0x455c66 | 1 | 2 |
| 72 | 0x455c68 | 0x455c6c | 1 | 1 |
| 73 | 0x455c72 | 0x455c85 | 3 | 2 |
| 74 | 0x455c87 | 0x455c89 | 1 | 1 |
| 75 | 0x455c8f | 0x455caa | 2 | 2 |
| 76 | 0x455cac | 0x455cac | 1 | 1 |
| 77 | 0x455cb4 | 0x455cf3 | 2 | 2 |
| 78 | 0x455cf5 | 0x455d03 | 1 | 1 |
| 79 | 0x455d08 | 0x455d14 | 2 | 2 |
| 80 | 0x455d16 | 0x455d24 | 1 | 1 |
| 81 | 0x455d29 | 0x455d36 | 2 | 2 |
| 82 | 0x455d38 | 0x455d46 | 1 | 1 |
| 83 | 0x455d4b | 0x455d54 | 2 | 2 |
| 84 | 0x455d56 | 0x455d64 | 1 | 1 |
| 85 | 0x455d69 | 0x455d7a | 2 | 2 |
| 86 | 0x455d7c | 0x455d8a | 1 | 1 |
| 87 | 0x455d8f | 0x455d9c | 2 | 2 |
| 88 | 0x455d9e | 0x455dac | 1 | 1 |
| 89 | 0x455db1 | 0x455dba | 2 | 2 |
| 90 | 0x455dbc | 0x455dca | 1 | 1 |
| 91 | 0x455dcf | 0x455dd8 | 2 | 2 |
| 92 | 0x455dda | 0x455de8 | 1 | 1 |
| 93 | 0x455ded | 0x455df6 | 2 | 2 |
| 94 | 0x455df8 | 0x455e06 | 1 | 1 |
| 95 | 0x455e0b | 0x455e1c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 6 |
| `cVar8` | local | 2 |
| `fStack_10` | local | 52 |
| `fVar19` | local | 3 |
| `fVar2` | local | 7 |
| `fVar20` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar12` | local | 3 |
| `iVar14` | local | 8 |
| `iVar18` | local | 15 |
| `iVar7` | local | 1 |
| `param_1` | param | 8 |
| `pfStack_20` | local | 49 |
| `pfStack_24` | local | 39 |
| `pfStack_28` | local | 3 |
| `pfVar16` | local | 4 |
| `puVar15` | local | 6 |
| `puVar17` | local | 3 |
| `uStack_14` | local | 52 |
| `uStack_18` | local | 52 |
| `uStack_1c` | local | 50 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 14 |
| `uVar1` | local | 1 |
| `uVar11` | local | 6 |
| `uVar13` | local | 6 |
| `uVar6` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4551c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7034f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x454d20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x454ae0, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x454ae0, 8) |
| global_write | addr: (unique, 0x100005cf, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4551c0, 8) |
| call_arg | callee: (ram, 0x455540, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| global_write | addr: (unique, 0x100005f3, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00455720["FUN_00455720"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00455720
    thunk_FUN_0156d870_callee["thunk_FUN_0156d870"]
    FUN_00455720 -->|"call"| thunk_FUN_0156d870_callee
    FUN_007034f0_callee["FUN_007034f0"]
    FUN_00455720 -->|"call"| FUN_007034f0_callee
    _rand_callee["_rand"]
    FUN_00455720 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455720 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00455720 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455720 -->|"call"| FUN_00821b40_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_00455720 -->|"call"| FUN_006fc580_callee
    FUN_00454d20_callee["FUN_00454d20"]
    FUN_00455720 -->|"call"| FUN_00454d20_callee
    thunk_FUN_00401527_callee["thunk_FUN_00401527"]
    FUN_00455720 -->|"call"| thunk_FUN_00401527_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_00455720 -->|"call"| FUN_0070ce30_callee
    thunk_FUN_00401527_callee["thunk_FUN_00401527"]
    FUN_00455720 -->|"call"| thunk_FUN_00401527_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455720 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156d870_callee["thunk_FUN_0156d870"]
    FUN_00455720 -->|"call"| thunk_FUN_0156d870_callee
    thunk_FUN_01565750_callee["thunk_FUN_01565750"]
    FUN_00455720 -->|"call"| thunk_FUN_01565750_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00455720 -->|"call"| FUN_006a0050_callee
    thunk_FUN_0156d870_callee["thunk_FUN_0156d870"]
    FUN_00455720 -->|"call"| thunk_FUN_0156d870_callee
    thunk_FUN_01565750_callee["thunk_FUN_01565750"]
    FUN_00455720 -->|"call"| thunk_FUN_01565750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d870` | `—` | `0x4551c0` | `0x45572c` | No | Yes | FUN_0156d870 |
| `FUN_007034f0` | `—` | `0x7034f0` | `0x455786` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x455793` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4557b1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4557ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45580e` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x45584e` | No | No |  |
| `FUN_00454d20` | `—` | `0x454d20` | `0x45585a` | No | No |  |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x45592d` | No | Yes | FUN_00401527 |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x455a6a` | No | No |  |
| `thunk_FUN_00401527` | `—` | `0x454ae0` | `0x455ac0` | No | Yes | FUN_00401527 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x455b10` | No | No |  |
| `thunk_FUN_0156d870` | `—` | `0x4551c0` | `0x455b6f` | No | Yes | FUN_0156d870 |
| `thunk_FUN_01565750` | `—` | `0x455540` | `0x455b80` | No | Yes | FUN_01565750 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x455b8e` | No | No |  |
| `thunk_FUN_0156d870` | `—` | `0x4551c0` | `0x455bb4` | No | Yes | FUN_0156d870 |
| `thunk_FUN_01565750` | `—` | `0x455540` | `0x455bc5` | No | Yes | FUN_01565750 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x455bd3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x455cdf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x455ce9` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455cf7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455d03` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455d18` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455d24` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455d3a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455d46` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455d58` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455d64` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455d7e` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455d8a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455da0` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455dac` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455dbe` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455dca` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455ddc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455de8` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x455dfa` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x455e06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536541` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
