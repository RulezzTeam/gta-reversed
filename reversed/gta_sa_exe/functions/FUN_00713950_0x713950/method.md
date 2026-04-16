# Function: `FUN_00713950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713950` |
| **Signature** | `undefined FUN_00713950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x713950\n0x71395a"]
    BB1["Block 1\n0x71463d\n0x714640"]
    BB2["Block 2\n0x713960\n0x713a05"]
    BB3["Block 3\n0x713a0b\n0x713a52"]
    BB4["Block 4\n0x713a58\n0x713a77"]
    BB5["Block 5\n0x713a7e\n0x713a7e"]
    BB6["Block 6\n0x713a79\n0x713a7c"]
    BB7["Block 7\n0x713a83\n0x713ac5"]
    BB8["Block 8\n0x713acb\n0x713b1b"]
    BB9["Block 9\n0x713b1d\n0x713b1d"]
    BB10["Block 10\n0x713b23\n0x713bba"]
    BB11["Block 11\n0x713bbc\n0x713bbc"]
    BB12["Block 12\n0x713bc2\n0x713d21"]
    BB13["Block 13\n0x713d2a\n0x713d2d"]
    BB14["Block 14\n0x713d2f\n0x713d32"]
    BB15["Block 15\n0x713d3b\n0x713d3b"]
    BB16["Block 16\n0x713d3d\n0x713d40"]
    BB17["Block 17\n0x713d9e\n0x713da6"]
    BB18["Block 18\n0x713d42\n0x713d4a"]
    BB19["Block 19\n0x713d8e\n0x713d9c"]
    BB20["Block 20\n0x713d4c\n0x713d4c"]
    BB21["Block 21\n0x713d53\n0x713d6d"]
    BB22["Block 22\n0x713d73\n0x713ddd"]
    BB23["Block 23\n0x713de0\n0x713dfb"]
    BB24["Block 24\n0x713dfd\n0x713dfd"]
    BB25["Block 25\n0x713e05\n0x713e0c"]
    BB26["Block 26\n0x713e13\n0x713e13"]
    BB27["Block 27\n0x713e0e\n0x713e11"]
    BB28["Block 28\n0x713e18\n0x713e8b"]
    BB29["Block 29\n0x713e91\n0x713f14"]
    BB30["Block 30\n0x713f17\n0x713f1b"]
    BB31["Block 31\n0x713f21\n0x713f40"]
    BB32["Block 32\n0x713f47\n0x713f47"]
    BB33["Block 33\n0x713f42\n0x713f45"]
    BB34["Block 34\n0x713f4c\n0x713fc3"]
    BB35["Block 35\n0x713fc5\n0x714016"]
    BB36["Block 36\n0x714019\n0x714019"]
    BB37["Block 37\n0x71401e\n0x7140ed"]
    BB38["Block 38\n0x714123\n0x714123"]
    BB39["Block 39\n0x7140ef\n0x714112"]
    BB40["Block 40\n0x714114\n0x714114"]
    BB41["Block 41\n0x71411a\n0x714121"]
    BB42["Block 42\n0x714129\n0x71413d"]
    BB43["Block 43\n0x714145\n0x71414a"]
    BB44["Block 44\n0x71414c\n0x71414c"]
    BB45["Block 45\n0x714151\n0x7141c5"]
    BB46["Block 46\n0x7141c7\n0x71421b"]
    BB47["Block 47\n0x71421e\n0x714224"]
    BB48["Block 48\n0x71422a\n0x714240"]
    BB49["Block 49\n0x714246\n0x71425e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB37
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB37
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB23
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
    BB48 -->|"branch true"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713950 | 0x71395a | 0 | 2 |
| 1 | 0x71463d | 0x714640 | 1 | 0 |
| 2 | 0x713960 | 0x713a05 | 1 | 2 |
| 3 | 0x713a0b | 0x713a52 | 1 | 2 |
| 4 | 0x713a58 | 0x713a77 | 1 | 2 |
| 5 | 0x713a7e | 0x713a7e | 1 | 1 |
| 6 | 0x713a79 | 0x713a7c | 1 | 1 |
| 7 | 0x713a83 | 0x713ac5 | 2 | 2 |
| 8 | 0x713acb | 0x713b1b | 1 | 2 |
| 9 | 0x713b1d | 0x713b1d | 1 | 1 |
| 10 | 0x713b23 | 0x713bba | 2 | 2 |
| 11 | 0x713bbc | 0x713bbc | 1 | 1 |
| 12 | 0x713bc2 | 0x713d21 | 2 | 1 |
| 13 | 0x713d2a | 0x713d2d | 4 | 2 |
| 14 | 0x713d2f | 0x713d32 | 1 | 2 |
| 15 | 0x713d3b | 0x713d3b | 2 | 2 |
| 16 | 0x713d3d | 0x713d40 | 1 | 2 |
| 17 | 0x713d9e | 0x713da6 | 2 | 1 |
| 18 | 0x713d42 | 0x713d4a | 1 | 2 |
| 19 | 0x713d8e | 0x713d9c | 1 | 1 |
| 20 | 0x713d4c | 0x713d4c | 1 | 1 |
| 21 | 0x713d53 | 0x713d6d | 2 | 2 |
| 22 | 0x713d73 | 0x713ddd | 2 | 1 |
| 23 | 0x713de0 | 0x713dfb | 2 | 2 |
| 24 | 0x713dfd | 0x713dfd | 1 | 1 |
| 25 | 0x713e05 | 0x713e0c | 2 | 2 |
| 26 | 0x713e13 | 0x713e13 | 1 | 1 |
| 27 | 0x713e0e | 0x713e11 | 1 | 1 |
| 28 | 0x713e18 | 0x713e8b | 2 | 2 |
| 29 | 0x713e91 | 0x713f14 | 1 | 1 |
| 30 | 0x713f17 | 0x713f1b | 2 | 2 |
| 31 | 0x713f21 | 0x713f40 | 1 | 2 |
| 32 | 0x713f47 | 0x713f47 | 1 | 1 |
| 33 | 0x713f42 | 0x713f45 | 1 | 1 |
| 34 | 0x713f4c | 0x713fc3 | 2 | 2 |
| 35 | 0x713fc5 | 0x714016 | 1 | 1 |
| 36 | 0x714019 | 0x714019 | 2 | 1 |
| 37 | 0x71401e | 0x7140ed | 3 | 2 |
| 38 | 0x714123 | 0x714123 | 1 | 1 |
| 39 | 0x7140ef | 0x714112 | 1 | 2 |
| 40 | 0x714114 | 0x714114 | 1 | 1 |
| 41 | 0x71411a | 0x714121 | 2 | 1 |
| 42 | 0x714129 | 0x71413d | 2 | 1 |
| 43 | 0x714145 | 0x71414a | 2 | 2 |
| 44 | 0x71414c | 0x71414c | 1 | 1 |
| 45 | 0x714151 | 0x7141c5 | 2 | 2 |
| 46 | 0x7141c7 | 0x71421b | 1 | 1 |
| 47 | 0x71421e | 0x714224 | 2 | 2 |
| 48 | 0x71422a | 0x714240 | 1 | 2 |
| 49 | 0x714246 | 0x71425e | 1 | 1 |
| 50 | 0x714262 | 0x714287 | 2 | 2 |
| 51 | 0x71428e | 0x71428e | 1 | 1 |
| 52 | 0x714289 | 0x71428c | 1 | 1 |
| 53 | 0x714293 | 0x7142d9 | 2 | 2 |
| 54 | 0x7142df | 0x714376 | 1 | 1 |
| 55 | 0x714379 | 0x714381 | 2 | 2 |
| 56 | 0x714387 | 0x714387 | 1 | 1 |
| 57 | 0x71438c | 0x7143b0 | 2 | 2 |
| 58 | 0x7143b6 | 0x7143bf | 1 | 2 |
| 59 | 0x7143c1 | 0x7143c5 | 1 | 2 |
| 60 | 0x7143c7 | 0x7143cb | 1 | 2 |
| 61 | 0x7143cd | 0x7143d1 | 1 | 2 |
| 62 | 0x7143d3 | 0x7143d7 | 1 | 2 |
| 63 | 0x7143d9 | 0x7143dd | 1 | 2 |
| 64 | 0x7143e3 | 0x7143ec | 6 | 2 |
| 65 | 0x7143ee | 0x7143f2 | 1 | 2 |
| 66 | 0x7143f4 | 0x7143f8 | 1 | 2 |
| 67 | 0x7143fa | 0x7143fe | 1 | 2 |
| 68 | 0x714400 | 0x714404 | 1 | 2 |
| 69 | 0x714406 | 0x71440a | 1 | 2 |
| 70 | 0x714410 | 0x71442a | 6 | 2 |
| 71 | 0x714430 | 0x714437 | 1 | 2 |
| 72 | 0x71443e | 0x71443e | 1 | 1 |
| 73 | 0x714439 | 0x71443c | 1 | 1 |
| 74 | 0x714443 | 0x71461a | 2 | 2 |
| 75 | 0x71461c | 0x714634 | 1 | 0 |
| 76 | 0x71463d | 0x714640 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 6 |
| `cVar4` | local | 6 |
| `extraout_ST0` | local | 1 |
| `fStack_10` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_28` | local | 5 |
| `fStack_2c` | local | 5 |
| `fStack_30` | local | 5 |
| `fStack_34` | local | 72 |
| `fStack_38` | local | 72 |
| `fStack_3c` | local | 72 |
| `fStack_4` | local | 4 |
| `fStack_40` | local | 69 |
| `fStack_44` | local | 68 |
| `fStack_48` | local | 72 |
| `fStack_4c` | local | 60 |
| `fStack_50` | local | 60 |
| `fStack_54` | local | 60 |
| `fStack_58` | local | 81 |
| `fStack_5c` | local | 68 |
| `fStack_60` | local | 78 |
| `fStack_64` | local | 60 |
| `fStack_68` | local | 60 |
| `fVar1` | local | 11 |
| `fVar13` | local | 6 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `iVar10` | local | 1 |
| `iVar6` | local | 9 |
| `pfVar8` | local | 18 |
| `uVar12` | local | 1 |
| `uVar5` | local | 3 |
| `uVar7` | local | 6 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53c4a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70cfb0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70d000, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70d000, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70d000, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00713950["FUN_00713950"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00713950
    FUN_0053c4a0_callee["FUN_0053c4a0"]
    FUN_00713950 -->|"call"| FUN_0053c4a0_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    thunk_FUN_0040a196_callee["thunk_FUN_0040a196"]
    FUN_00713950 -->|"call"| thunk_FUN_0040a196_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00713950 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00713950 -->|"call"| FUN_00821b40_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_00713950 -->|"call"| FUN_0070ce30_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    FUN_0070d000_callee["FUN_0070d000"]
    FUN_00713950 -->|"call"| FUN_0070d000_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00713950 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053c4a0` | `—` | `0x53c4a0` | `0x713953` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713974` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713981` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71398e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x71399a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7139a7` | Yes | No |  |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` | `0x7139ad` | No | Yes | FUN_0040a196 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7139fb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x713a43` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x713abb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713aee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713afb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713b07` | Yes | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x713b74` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713b8a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713b97` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713ba6` | Yes | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x713c4c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713c5a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713c67` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713c77` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713c8a` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x713cd5` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x713d02` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713d11` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713d1e` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x713dba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x713dd5` | Yes | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x713e81` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x713e9f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x713ebf` | No | No |  |
| `FUN_0070e4a0` | `—` | `0x70e4a0` | `0x713f0f` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x713f7a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x713f9a` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x713fb9` | No | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x714011` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x714019` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x714090` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7140aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7140c4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7140df` | Yes | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x71411f` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x7141bb` | No | No |  |
| `FUN_0070eab0` | `—` | `0x70eab0` | `0x714216` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x71422a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x714256` | Yes | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x7142cf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71430c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x714327` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x714342` | No | No |  |
| `FUN_0070e4a0` | `—` | `0x70e4a0` | `0x714371` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x714387` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x714396` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7143a3` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7144a6` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7144e9` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x714610` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x714625` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x714634` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c6aa74` | `0xc6aa74` | .data | 728 |
| `DAT_00c6aa78` | `0xc6aa78` | .data | 2352 |
| `DAT_00b6f03c` | `0xb6f03c` | .data | 2414 |
| `DAT_00c3e000` | `0xc3e000` | .data | 1464 |
| `DAT_00c3e008` | `0xc3e008` | .data | 1094 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfa0` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 6 | 0 |
