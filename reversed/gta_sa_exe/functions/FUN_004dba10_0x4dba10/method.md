# Function: `FUN_004dba10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dba10` |
| **Signature** | `undefined FUN_004dba10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x4dba10\n0x4dba28"]
    BB1["Block 1\n0x4dba2e\n0x4dba38"]
    BB2["Block 2\n0x4dba3e\n0x4dba4d"]
    BB3["Block 3\n0x4dba53\n0x4dba5e"]
    BB4["Block 4\n0x4dba60\n0x4dba62"]
    BB5["Block 5\n0x4dba64\n0x4dba6a"]
    BB6["Block 6\n0x4dba72\n0x4dba7b"]
    BB7["Block 7\n0x4dbb40\n0x4dbb48"]
    BB8["Block 8\n0x4dbb5f\n0x4dbb63"]
    BB9["Block 9\n0x4dbb7a\n0x4dbb7e"]
    BB10["Block 10\n0x4dbb84\n0x4dbb88"]
    BB11["Block 11\n0x4dbb8e\n0x4dbb92"]
    BB12["Block 12\n0x4dbc27\n0x4dbc29"]
    BB13["Block 13\n0x4dbc32\n0x4dbc32"]
    BB14["Block 14\n0x4dbc2b\n0x4dbc30"]
    BB15["Block 15\n0x4dbb98\n0x4dbba4"]
    BB16["Block 16\n0x4dbbb8\n0x4dbbc1"]
    BB17["Block 17\n0x4dbbd2\n0x4dbbdb"]
    BB18["Block 18\n0x4dbbec\n0x4dbbf5"]
    BB19["Block 19\n0x4dbc06\n0x4dbc0f"]
    BB20["Block 20\n0x4dbc11\n0x4dbc16"]
    BB21["Block 21\n0x4dbc18\n0x4dbc1a"]
    BB22["Block 22\n0x4dbc23\n0x4dbc25"]
    BB23["Block 23\n0x4dbc1c\n0x4dbc21"]
    BB24["Block 24\n0x4dbbf7\n0x4dbbf9"]
    BB25["Block 25\n0x4dbc02\n0x4dbc04"]
    BB26["Block 26\n0x4dbbfb\n0x4dbc00"]
    BB27["Block 27\n0x4dbbdd\n0x4dbbdf"]
    BB28["Block 28\n0x4dbbe8\n0x4dbbea"]
    BB29["Block 29\n0x4dbbe1\n0x4dbbe6"]
    BB30["Block 30\n0x4dbbc3\n0x4dbbc5"]
    BB31["Block 31\n0x4dbbce\n0x4dbbd0"]
    BB32["Block 32\n0x4dbbc7\n0x4dbbcc"]
    BB33["Block 33\n0x4dbba6\n0x4dbba8"]
    BB34["Block 34\n0x4dbbb4\n0x4dbbb6"]
    BB35["Block 35\n0x4dbbaa\n0x4dbbaf"]
    BB36["Block 36\n0x4dbb65\n0x4dbb67"]
    BB37["Block 37\n0x4dbb73\n0x4dbb75"]
    BB38["Block 38\n0x4dbb69\n0x4dbb6e"]
    BB39["Block 39\n0x4dbb4a\n0x4dbb4c"]
    BB40["Block 40\n0x4dbb58\n0x4dbb5a"]
    BB41["Block 41\n0x4dbb4e\n0x4dbb53"]
    BB42["Block 42\n0x4dba81\n0x4dba83"]
    BB43["Block 43\n0x4dba89\n0x4dba92"]
    BB44["Block 44\n0x4dba94\n0x4dba9a"]
    BB45["Block 45\n0x4dba9c\n0x4dbac1"]
    BB46["Block 46\n0x4dbac3\n0x4dbaca"]
    BB47["Block 47\n0x4dbacc\n0x4dbace"]
    BB48["Block 48\n0x4dbaed\n0x4dbaf0"]
    BB49["Block 49\n0x4dbaf2\n0x4dbb04"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB42
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB39
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB30
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dba10 | 0x4dba28 | 0 | 2 |
| 1 | 0x4dba2e | 0x4dba38 | 1 | 2 |
| 2 | 0x4dba3e | 0x4dba4d | 1 | 2 |
| 3 | 0x4dba53 | 0x4dba5e | 1 | 1 |
| 4 | 0x4dba60 | 0x4dba62 | 2 | 2 |
| 5 | 0x4dba64 | 0x4dba6a | 1 | 1 |
| 6 | 0x4dba72 | 0x4dba7b | 2 | 2 |
| 7 | 0x4dbb40 | 0x4dbb48 | 1 | 2 |
| 8 | 0x4dbb5f | 0x4dbb63 | 1 | 2 |
| 9 | 0x4dbb7a | 0x4dbb7e | 1 | 2 |
| 10 | 0x4dbb84 | 0x4dbb88 | 1 | 2 |
| 11 | 0x4dbb8e | 0x4dbb92 | 1 | 2 |
| 12 | 0x4dbc27 | 0x4dbc29 | 3 | 2 |
| 13 | 0x4dbc32 | 0x4dbc32 | 1 | 1 |
| 14 | 0x4dbc2b | 0x4dbc30 | 1 | 1 |
| 15 | 0x4dbb98 | 0x4dbba4 | 1 | 2 |
| 16 | 0x4dbbb8 | 0x4dbbc1 | 1 | 2 |
| 17 | 0x4dbbd2 | 0x4dbbdb | 1 | 2 |
| 18 | 0x4dbbec | 0x4dbbf5 | 1 | 2 |
| 19 | 0x4dbc06 | 0x4dbc0f | 1 | 2 |
| 20 | 0x4dbc11 | 0x4dbc16 | 1 | 2 |
| 21 | 0x4dbc18 | 0x4dbc1a | 1 | 2 |
| 22 | 0x4dbc23 | 0x4dbc25 | 1 | 1 |
| 23 | 0x4dbc1c | 0x4dbc21 | 1 | 1 |
| 24 | 0x4dbbf7 | 0x4dbbf9 | 1 | 2 |
| 25 | 0x4dbc02 | 0x4dbc04 | 1 | 1 |
| 26 | 0x4dbbfb | 0x4dbc00 | 1 | 1 |
| 27 | 0x4dbbdd | 0x4dbbdf | 1 | 2 |
| 28 | 0x4dbbe8 | 0x4dbbea | 1 | 1 |
| 29 | 0x4dbbe1 | 0x4dbbe6 | 1 | 1 |
| 30 | 0x4dbbc3 | 0x4dbbc5 | 1 | 2 |
| 31 | 0x4dbbce | 0x4dbbd0 | 1 | 1 |
| 32 | 0x4dbbc7 | 0x4dbbcc | 1 | 1 |
| 33 | 0x4dbba6 | 0x4dbba8 | 1 | 2 |
| 34 | 0x4dbbb4 | 0x4dbbb6 | 1 | 1 |
| 35 | 0x4dbbaa | 0x4dbbaf | 1 | 1 |
| 36 | 0x4dbb65 | 0x4dbb67 | 1 | 2 |
| 37 | 0x4dbb73 | 0x4dbb75 | 1 | 1 |
| 38 | 0x4dbb69 | 0x4dbb6e | 1 | 1 |
| 39 | 0x4dbb4a | 0x4dbb4c | 1 | 2 |
| 40 | 0x4dbb58 | 0x4dbb5a | 1 | 1 |
| 41 | 0x4dbb4e | 0x4dbb53 | 1 | 1 |
| 42 | 0x4dba81 | 0x4dba83 | 1 | 2 |
| 43 | 0x4dba89 | 0x4dba92 | 1 | 2 |
| 44 | 0x4dba94 | 0x4dba9a | 1 | 2 |
| 45 | 0x4dba9c | 0x4dbac1 | 1 | 2 |
| 46 | 0x4dbac3 | 0x4dbaca | 1 | 2 |
| 47 | 0x4dbacc | 0x4dbace | 1 | 2 |
| 48 | 0x4dbaed | 0x4dbaf0 | 1 | 2 |
| 49 | 0x4dbaf2 | 0x4dbb04 | 1 | 2 |
| 50 | 0x4dbb06 | 0x4dbb08 | 1 | 1 |
| 51 | 0x4dbad0 | 0x4dbae1 | 1 | 2 |
| 52 | 0x4dbb0d | 0x4dbb14 | 7 | 2 |
| 53 | 0x4dbb2b | 0x4dbb2d | 2 | 2 |
| 54 | 0x4dbb39 | 0x4dbb3b | 1 | 1 |
| 55 | 0x4dbb2f | 0x4dbb34 | 1 | 1 |
| 56 | 0x4dbb16 | 0x4dbb18 | 1 | 2 |
| 57 | 0x4dbb24 | 0x4dbb26 | 1 | 1 |
| 58 | 0x4dbb1a | 0x4dbb1f | 1 | 1 |
| 59 | 0x4dbae3 | 0x4dbae8 | 1 | 1 |
| 60 | 0x4dbc34 | 0x4dbc38 | 24 | 2 |
| 61 | 0x4dbc3e | 0x4dbc48 | 1 | 2 |
| 62 | 0x4dbc4a | 0x4dbc72 | 1 | 0 |
| 63 | 0x4dbc75 | 0x4dbc83 | 1 | 2 |
| 64 | 0x4dbd21 | 0x4dbd3d | 1 | 2 |
| 65 | 0x4dbd43 | 0x4dbd44 | 1 | 2 |
| 66 | 0x4dbd46 | 0x4dbd64 | 1 | 0 |
| 67 | 0x4dbd67 | 0x4dbd88 | 1 | 2 |
| 68 | 0x4dbd8a | 0x4dbdc7 | 1 | 0 |
| 69 | 0x4dbde8 | 0x4dbdea | 1 | 0 |
| 70 | 0x4dbdca | 0x4dbdd6 | 1 | 1 |
| 71 | 0x4dbc89 | 0x4dbca1 | 1 | 2 |
| 72 | 0x4dbca3 | 0x4dbcc8 | 1 | 2 |
| 73 | 0x4dbcce | 0x4dbd0a | 1 | 0 |
| 74 | 0x4dbde8 | 0x4dbdea | 1 | 0 |
| 75 | 0x4dbdd8 | 0x4dbde0 | 2 | 1 |
| 76 | 0x4dbde8 | 0x4dbdea | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar3` | local | 6 |
| `iVar5` | local | 3 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 14 |
| `param_2` | param | 14 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 17 |
| `param_8` | param | 17 |
| `sVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | float |
| parameter | param_3 | undefined4 |
| parameter | param_4 | float * |
| parameter | param_1 | undefined1 |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x55e650, 8) |
| call_arg | callee: (ram, 0x55e650, 8) |
| call_arg | callee: (ram, 0x4da030, 8) |
| call_arg | callee: (ram, 0x4db150, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4da830, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4da540, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4da830, 8) |
| call_arg | callee: (ram, 0x4db150, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4da540, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4db450, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dba10["FUN_004dba10"]
    FUN_00506eb0_caller["FUN_00506eb0"]
    FUN_00506eb0_caller --> FUN_004dba10
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dba10 -->|"call"| FUN_004d88c0_callee
    FUN_0055e650_callee["FUN_0055e650"]
    FUN_004dba10 -->|"call"| FUN_0055e650_callee
    FUN_0055e650_callee["FUN_0055e650"]
    FUN_004dba10 -->|"call"| FUN_0055e650_callee
    FUN_004da030_callee["FUN_004da030"]
    FUN_004dba10 -->|"call"| FUN_004da030_callee
    FUN_004db150_callee["FUN_004db150"]
    FUN_004dba10 -->|"call"| FUN_004db150_callee
    FUN_004da830_callee["FUN_004da830"]
    FUN_004dba10 -->|"call"| FUN_004da830_callee
    FUN_004da540_callee["FUN_004da540"]
    FUN_004dba10 -->|"call"| FUN_004da540_callee
    FUN_004da830_callee["FUN_004da830"]
    FUN_004dba10 -->|"call"| FUN_004da830_callee
    FUN_004db150_callee["FUN_004db150"]
    FUN_004dba10 -->|"call"| FUN_004db150_callee
    FUN_004da540_callee["FUN_004da540"]
    FUN_004dba10 -->|"call"| FUN_004da540_callee
    FUN_004db450_callee["FUN_004db450"]
    FUN_004dba10 -->|"call"| FUN_004db450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506eb0` | `—` | `0x506eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dba21` | No | No |  |
| `FUN_0055e650` | `—` | `0x55e650` | `0x4dbad9` | No | No |  |
| `FUN_0055e650` | `—` | `0x55e650` | `0x4dbafd` | No | No |  |
| `FUN_004da030` | `—` | `0x4da030` | `0x4dbc08` | No | No |  |
| `FUN_004db150` | `—` | `0x4db150` | `0x4dbc68` | No | No |  |
| `FUN_004da830` | `—` | `0x4da830` | `0x4dbc9a` | No | No |  |
| `FUN_004da540` | `—` | `0x4da540` | `0x4dbd00` | No | No |  |
| `FUN_004da830` | `—` | `0x4da830` | `0x4dbd34` | No | No |  |
| `FUN_004db150` | `—` | `0x4db150` | `0x4dbd5a` | No | No |  |
| `FUN_004da540` | `—` | `0x4da540` | `0x4dbdbd` | No | No |  |
| `FUN_004db450` | `—` | `0x4db450` | `0x4dbde0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506eb6` | FUN_00506eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
