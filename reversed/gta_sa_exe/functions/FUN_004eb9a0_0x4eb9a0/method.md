# Function: `FUN_004eb9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb9a0` |
| **Signature** | `undefined FUN_004eb9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb9a0\n0x4eb9e0"]
    BB1["Block 1\n0x4eb9e2\n0x4eb9e9"]
    BB2["Block 2\n0x4eb9fb\n0x4eb9fd"]
    BB3["Block 3\n0x4eb9eb\n0x4eb9f9"]
    BB4["Block 4\n0x4eba02\n0x4eba06"]
    BB5["Block 5\n0x4eba08\n0x4eba0c"]
    BB6["Block 6\n0x4eba0e\n0x4eba16"]
    BB7["Block 7\n0x4eba45\n0x4eba51"]
    BB8["Block 8\n0x4eba53\n0x4eba5f"]
    BB9["Block 9\n0x4eba64\n0x4eba64"]
    BB10["Block 10\n0x4eba64\n0x4eba64"]
    BB11["Block 11\n0x4eba66\n0x4eba76"]
    BB12["Block 12\n0x4eba18\n0x4eba24"]
    BB13["Block 13\n0x4eba29\n0x4eba29"]
    BB14["Block 14\n0x4eba29\n0x4eba29"]
    BB15["Block 15\n0x4eba2b\n0x4eba32"]
    BB16["Block 16\n0x4eba34\n0x4eba39"]
    BB17["Block 17\n0x4eba3b\n0x4eba3d"]
    BB18["Block 18\n0x4eba3f\n0x4eba41"]
    BB19["Block 19\n0x4eba78\n0x4eba78"]
    BB20["Block 20\n0x4eba7c\n0x4eba7c"]
    BB21["Block 21\n0x4eba81\n0x4eba91"]
    BB22["Block 22\n0x4ebed9\n0x4ebee2"]
    BB23["Block 23\n0x4ebee4\n0x4ebee7"]
    BB24["Block 24\n0x4ebf02\n0x4ebf02"]
    BB25["Block 25\n0x4ebee9\n0x4ebeec"]
    BB26["Block 26\n0x4ebeee\n0x4ebef1"]
    BB27["Block 27\n0x4ebef3\n0x4ebeff"]
    BB28["Block 28\n0x4ebebb\n0x4ebec4"]
    BB29["Block 29\n0x4ebec7\n0x4ebed6"]
    BB30["Block 30\n0x4ebbe6\n0x4ebbed"]
    BB31["Block 31\n0x4ebbf3\n0x4ebbfa"]
    BB32["Block 32\n0x4ebc00\n0x4ebc10"]
    BB33["Block 33\n0x4ebc12\n0x4ebc1b"]
    BB34["Block 34\n0x4ebc60\n0x4ebca0"]
    BB35["Block 35\n0x4ebc1d\n0x4ebc5e"]
    BB36["Block 36\n0x4ebca6\n0x4ebca6"]
    BB37["Block 37\n0x4ebcad\n0x4ebcbb"]
    BB38["Block 38\n0x4ebd52\n0x4ebd5a"]
    BB39["Block 39\n0x4ebd60\n0x4ebd68"]
    BB40["Block 40\n0x4ebd6a\n0x4ebd6c"]
    BB41["Block 41\n0x4ebd6e\n0x4ebd70"]
    BB42["Block 42\n0x4ebd72\n0x4ebd74"]
    BB43["Block 43\n0x4ebdbb\n0x4ebdcf"]
    BB44["Block 44\n0x4ebd76\n0x4ebd78"]
    BB45["Block 45\n0x4ebd8d\n0x4ebd8f"]
    BB46["Block 46\n0x4ebda4\n0x4ebda6"]
    BB47["Block 47\n0x4ebda8\n0x4ebdb9"]
    BB48["Block 48\n0x4ebd91\n0x4ebda2"]
    BB49["Block 49\n0x4ebd7a\n0x4ebd8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB19
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"switch case"| BB30
    BB21 -->|"switch case"| BB29
    BB21 -->|"switch case"| BB28
    BB21 -->|"switch case"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB43
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb9a0 | 0x4eb9e0 | 0 | 2 |
| 1 | 0x4eb9e2 | 0x4eb9e9 | 1 | 2 |
| 2 | 0x4eb9fb | 0x4eb9fd | 2 | 1 |
| 3 | 0x4eb9eb | 0x4eb9f9 | 1 | 1 |
| 4 | 0x4eba02 | 0x4eba06 | 2 | 2 |
| 5 | 0x4eba08 | 0x4eba0c | 1 | 2 |
| 6 | 0x4eba0e | 0x4eba16 | 1 | 2 |
| 7 | 0x4eba45 | 0x4eba51 | 1 | 2 |
| 8 | 0x4eba53 | 0x4eba5f | 1 | 1 |
| 9 | 0x4eba64 | 0x4eba64 | 2 | 2 |
| 10 | 0x4eba64 | 0x4eba64 | 1 | 1 |
| 11 | 0x4eba66 | 0x4eba76 | 1 | 2 |
| 12 | 0x4eba18 | 0x4eba24 | 1 | 1 |
| 13 | 0x4eba29 | 0x4eba29 | 2 | 2 |
| 14 | 0x4eba29 | 0x4eba29 | 1 | 1 |
| 15 | 0x4eba2b | 0x4eba32 | 1 | 2 |
| 16 | 0x4eba34 | 0x4eba39 | 1 | 2 |
| 17 | 0x4eba3b | 0x4eba3d | 1 | 2 |
| 18 | 0x4eba3f | 0x4eba41 | 1 | 2 |
| 19 | 0x4eba78 | 0x4eba78 | 4 | 1 |
| 20 | 0x4eba7c | 0x4eba7c | 4 | 1 |
| 21 | 0x4eba81 | 0x4eba91 | 4 | 7 |
| 22 | 0x4ebed9 | 0x4ebee2 | 1 | 2 |
| 23 | 0x4ebee4 | 0x4ebee7 | 1 | 2 |
| 24 | 0x4ebf02 | 0x4ebf02 | 2 | 1 |
| 25 | 0x4ebee9 | 0x4ebeec | 1 | 2 |
| 26 | 0x4ebeee | 0x4ebef1 | 1 | 2 |
| 27 | 0x4ebef3 | 0x4ebeff | 2 | 0 |
| 28 | 0x4ebebb | 0x4ebec4 | 1 | 0 |
| 29 | 0x4ebec7 | 0x4ebed6 | 1 | 0 |
| 30 | 0x4ebbe6 | 0x4ebbed | 1 | 2 |
| 31 | 0x4ebbf3 | 0x4ebbfa | 1 | 2 |
| 32 | 0x4ebc00 | 0x4ebc10 | 1 | 2 |
| 33 | 0x4ebc12 | 0x4ebc1b | 1 | 2 |
| 34 | 0x4ebc60 | 0x4ebca0 | 2 | 1 |
| 35 | 0x4ebc1d | 0x4ebc5e | 1 | 1 |
| 36 | 0x4ebca6 | 0x4ebca6 | 2 | 1 |
| 37 | 0x4ebcad | 0x4ebcbb | 3 | 2 |
| 38 | 0x4ebd52 | 0x4ebd5a | 1 | 2 |
| 39 | 0x4ebd60 | 0x4ebd68 | 1 | 2 |
| 40 | 0x4ebd6a | 0x4ebd6c | 1 | 2 |
| 41 | 0x4ebd6e | 0x4ebd70 | 1 | 2 |
| 42 | 0x4ebd72 | 0x4ebd74 | 1 | 2 |
| 43 | 0x4ebdbb | 0x4ebdcf | 4 | 1 |
| 44 | 0x4ebd76 | 0x4ebd78 | 1 | 2 |
| 45 | 0x4ebd8d | 0x4ebd8f | 1 | 2 |
| 46 | 0x4ebda4 | 0x4ebda6 | 1 | 2 |
| 47 | 0x4ebda8 | 0x4ebdb9 | 1 | 1 |
| 48 | 0x4ebd91 | 0x4ebda2 | 1 | 1 |
| 49 | 0x4ebd7a | 0x4ebd8b | 1 | 1 |
| 50 | 0x4ebdd4 | 0x4ebde6 | 5 | 1 |
| 51 | 0x4ebcc1 | 0x4ebcc9 | 1 | 2 |
| 52 | 0x4ebccb | 0x4ebccd | 1 | 2 |
| 53 | 0x4ebccf | 0x4ebcd1 | 1 | 2 |
| 54 | 0x4ebcd3 | 0x4ebcd5 | 1 | 2 |
| 55 | 0x4ebd1c | 0x4ebd30 | 4 | 1 |
| 56 | 0x4ebcd7 | 0x4ebcd9 | 1 | 2 |
| 57 | 0x4ebcee | 0x4ebcf0 | 1 | 2 |
| 58 | 0x4ebd05 | 0x4ebd07 | 1 | 2 |
| 59 | 0x4ebd09 | 0x4ebd1a | 1 | 1 |
| 60 | 0x4ebcf2 | 0x4ebd03 | 1 | 1 |
| 61 | 0x4ebcdb | 0x4ebcec | 1 | 1 |
| 62 | 0x4ebd35 | 0x4ebd4d | 5 | 1 |
| 63 | 0x4ebdec | 0x4ebdf3 | 3 | 2 |
| 64 | 0x4ebdf9 | 0x4ebe00 | 1 | 2 |
| 65 | 0x4ebe02 | 0x4ebe0e | 1 | 2 |
| 66 | 0x4ebe14 | 0x4ebe27 | 2 | 2 |
| 67 | 0x4ebe29 | 0x4ebe2f | 1 | 1 |
| 68 | 0x4ebe34 | 0x4ebe38 | 2 | 2 |
| 69 | 0x4ebe3a | 0x4ebe3e | 1 | 2 |
| 70 | 0x4ebe40 | 0x4ebe45 | 1 | 2 |
| 71 | 0x4ebe47 | 0x4ebe4c | 1 | 2 |
| 72 | 0x4ebe4e | 0x4ebe6a | 4 | 1 |
| 73 | 0x4ebe6c | 0x4ebe89 | 1 | 1 |
| 74 | 0x4ebe8e | 0x4ebeb8 | 4 | 0 |
| 75 | 0x4ebb22 | 0x4ebb2b | 1 | 2 |
| 76 | 0x4ebb2d | 0x4ebb70 | 1 | 0 |
| 77 | 0x4ebb73 | 0x4ebb76 | 1 | 2 |
| 78 | 0x4ebb7c | 0x4ebb8a | 1 | 2 |
| 79 | 0x4ebb8c | 0x4ebb92 | 1 | 2 |
| 80 | 0x4ebb98 | 0x4ebb9b | 1 | 2 |
| 81 | 0x4ebba1 | 0x4ebbe3 | 2 | 0 |
| 82 | 0x4ebf09 | 0x4ebf0b | 6 | 0 |
| 83 | 0x4eba98 | 0x4ebaa0 | 1 | 2 |
| 84 | 0x4ebaa2 | 0x4ebaa2 | 1 | 1 |
| 85 | 0x4ebaac | 0x4ebab1 | 2 | 2 |
| 86 | 0x4ebac5 | 0x4ebacc | 1 | 1 |
| 87 | 0x4ebab3 | 0x4ebac3 | 1 | 1 |
| 88 | 0x4ebace | 0x4ebb1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar4` | local | 6 |
| `pcVar5` | local | 6 |
| `uVar2` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000369, 4) |
| call_arg | callee: (ram, 0x4d8f70, 8) |
| global_write | addr: (unique, 0x1000036d, 4) |
| call_arg | callee: (ram, 0x4d8f90, 8) |
| global_write | addr: (unique, 0x10000371, 4) |
| call_arg | callee: (ram, 0x4e8410, 8) |
| call_arg | callee: (ram, 0x4eb660, 8) |
| call_arg | callee: (ram, 0x4eb890, 8) |
| global_write | addr: (unique, 0x10000385, 4) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x507210, 8) |
| global_write | addr: (unique, 0x1000037d, 4) |
| global_write | addr: (unique, 0x100002b5, 4) |
| global_write | addr: (unique, 0x100002b9, 4) |
| global_write | addr: (unique, 0x100002bd, 4) |
| global_write | addr: (unique, 0x100002c1, 4) |
| call_arg | callee: (ram, 0x4e9800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100002c5, 4) |
| global_write | addr: (unique, 0x100002c9, 4) |
| global_write | addr: (unique, 0x100002cd, 4) |
| global_write | addr: (unique, 0x100002d1, 4) |
| call_arg | callee: (ram, 0x4d94a0, 8) |
| call_arg | callee: (ram, 0x4d8f10, 8) |
| global_write | addr: (unique, 0x100002d5, 4) |
| global_write | addr: (unique, 0x100002d9, 4) |
| global_write | addr: (unique, 0x100002dd, 4) |
| global_write | addr: (unique, 0x100002e1, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb9a0["FUN_004eb9a0"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004eb9a0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004eb9a0
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004eb9a0
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004eb9a0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004eb9a0
    FUN_004d8f70_callee["FUN_004d8f70"]
    FUN_004eb9a0 -->|"call"| FUN_004d8f70_callee
    FUN_004d8f90_callee["FUN_004d8f90"]
    FUN_004eb9a0 -->|"call"| FUN_004d8f90_callee
    FUN_004e8410_callee["FUN_004e8410"]
    FUN_004eb9a0 -->|"call"| FUN_004e8410_callee
    FUN_004eb660_callee["FUN_004eb660"]
    FUN_004eb9a0 -->|"call"| FUN_004eb660_callee
    FUN_004eb890_callee["FUN_004eb890"]
    FUN_004eb9a0 -->|"call"| FUN_004eb890_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_004eb9a0 -->|"call"| thunk_FUN_00405b0e_callee
    FUN_00507210_callee["FUN_00507210"]
    FUN_004eb9a0 -->|"call"| FUN_00507210_callee
    FUN_004e9800_callee["FUN_004e9800"]
    FUN_004eb9a0 -->|"call"| FUN_004e9800_callee
    FUN_004d94a0_callee["FUN_004d94a0"]
    FUN_004eb9a0 -->|"call"| FUN_004d94a0_callee
    FUN_004d8f10_callee["FUN_004d8f10"]
    FUN_004eb9a0 -->|"call"| FUN_004d8f10_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb9a0 -->|"call"| FUN_00506ea0_callee
    FUN_004ea640_callee["FUN_004ea640"]
    FUN_004eb9a0 -->|"call"| FUN_004ea640_callee
    FUN_004e9570_callee["FUN_004e9570"]
    FUN_004eb9a0 -->|"call"| FUN_004e9570_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004eb9a0 -->|"call"| FUN_004f3250_callee
    FUN_004d8f80_callee["FUN_004d8f80"]
    FUN_004eb9a0 -->|"call"| FUN_004d8f80_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004eb9a0 -->|"call"| FUN_004f3250_callee
    FUN_004f3250_callee["FUN_004f3250"]
    FUN_004eb9a0 -->|"call"| FUN_004f3250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8f70` | `—` | `0x4d8f70` | `0x4eb9be` | No | No |  |
| `FUN_004d8f90` | `—` | `0x4d8f90` | `0x4eb9ce` | No | No |  |
| `FUN_004e8410` | `—` | `0x4e8410` | `0x4eb9ed` | No | No |  |
| `FUN_004eb660` | `—` | `0x4eb660` | `0x4eb9f4` | No | No |  |
| `FUN_004eb890` | `—` | `0x4eb890` | `0x4eb9fd` | No | No |  |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x4eba2b` | No | Yes | FUN_00405b0e |
| `FUN_00507210` | `—` | `0x507210` | `0x4eba4a` | No | No |  |
| `FUN_004e9800` | `—` | `0x4e9800` | `0x4eba6f` | No | No |  |
| `FUN_004d94a0` | `—` | `0x4d94a0` | `0x4ebad3` | No | No |  |
| `FUN_004d8f10` | `—` | `0x4d8f10` | `0x4ebb11` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ebb3b` | No | No |  |
| `FUN_004ea640` | `—` | `0x4ea640` | `0x4ebb42` | No | No |  |
| `FUN_004e9570` | `—` | `0x4e9570` | `0x4ebba5` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ebbbc` | No | No |  |
| `FUN_004d8f80` | `—` | `0x4d8f80` | `0x4ebc05` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ebc40` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ebc65` | No | No |  |
| `FUN_004f3250` | `—` | `0x4f3250` | `0x4ebc88` | No | No |  |
| `FUN_004e9720` | `—` | `0x4e9720` | `0x4ebce7` | No | No |  |
| `FUN_004e9760` | `—` | `0x4e9760` | `0x4ebcfe` | No | No |  |
| `FUN_004e97b0` | `—` | `0x4e97b0` | `0x4ebd15` | No | No |  |
| `FUN_004e96c0` | `—` | `0x4e96c0` | `0x4ebd30` | No | No |  |
| `FUN_004e9720` | `—` | `0x4e9720` | `0x4ebd86` | No | No |  |
| `FUN_004e9760` | `—` | `0x4e9760` | `0x4ebd9d` | No | No |  |
| `FUN_004e97b0` | `—` | `0x4e97b0` | `0x4ebdb4` | No | No |  |
| `FUN_004e96c0` | `—` | `0x4e96c0` | `0x4ebdcf` | No | No |  |
| `FUN_004f3330` | `—` | `0x4f3330` | `0x4ebe07` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x4ebe16` | No | No |  |
| `FUN_004e7f20` | `—` | `0x4e7f20` | `0x4ebe20` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x4ebe2f` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x4ebe53` | No | No |  |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` | `0x4ebe5b` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x4ebe65` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4ebe89` | No | No |  |
| `FUN_004ea590` | `—` | `0x4ea590` | `0x4ebe90` | No | No |  |
| `FUN_004ea010` | `—` | `0x4ea010` | `0x4ebe97` | No | No |  |
| `FUN_004ea930` | `—` | `0x4ea930` | `0x4ebe9e` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4ebeb1` | No | No |  |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4ebecc` | No | No |  |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4ebef8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507ae0` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe5b` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507805` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e96` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fa6` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
