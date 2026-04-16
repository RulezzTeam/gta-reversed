# Function: `FUN_007f4ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4ae0` |
| **Signature** | `undefined FUN_007f4ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ae0\n0x7f4b20"]
    BB1["Block 1\n0x7f4b22\n0x7f4b58"]
    BB2["Block 2\n0x7f4b60\n0x7f4b70"]
    BB3["Block 3\n0x7f4b72\n0x7f4b76"]
    BB4["Block 4\n0x7f4b78\n0x7f4ba3"]
    BB5["Block 5\n0x7f4ba5\n0x7f4bdb"]
    BB6["Block 6\n0x7f4be3\n0x7f4bf7"]
    BB7["Block 7\n0x7f4bf9\n0x7f4c04"]
    BB8["Block 8\n0x7f4c06\n0x7f4c06"]
    BB9["Block 9\n0x7f4c0b\n0x7f4c11"]
    BB10["Block 10\n0x7f4c13\n0x7f4c24"]
    BB11["Block 11\n0x7f4c27\n0x7f4c64"]
    BB12["Block 12\n0x7f4c66\n0x7f4c72"]
    BB13["Block 13\n0x7f4c73\n0x7f4c93"]
    BB14["Block 14\n0x7f4c95\n0x7f4caa"]
    BB15["Block 15\n0x7f4cab\n0x7f4cb1"]
    BB16["Block 16\n0x7f4f90\n0x7f4f9d"]
    BB17["Block 17\n0x7f4cb7\n0x7f4cba"]
    BB18["Block 18\n0x7f4cbc\n0x7f4cc6"]
    BB19["Block 19\n0x7f4fa0\n0x7f4fa2"]
    BB20["Block 20\n0x7f4fa4\n0x7f4fbf"]
    BB21["Block 21\n0x7f4fc0\n0x7f4fc6"]
    BB22["Block 22\n0x7f4ccb\n0x7f4ce1"]
    BB23["Block 23\n0x7f4ce7\n0x7f4d23"]
    BB24["Block 24\n0x7f4d25\n0x7f4d62"]
    BB25["Block 25\n0x7f4d6a\n0x7f4d71"]
    BB26["Block 26\n0x7f4d73\n0x7f4d77"]
    BB27["Block 27\n0x7f4d79\n0x7f4da5"]
    BB28["Block 28\n0x7f4da7\n0x7f4ddd"]
    BB29["Block 29\n0x7f4de5\n0x7f4df6"]
    BB30["Block 30\n0x7f4df8\n0x7f4e09"]
    BB31["Block 31\n0x7f4e0c\n0x7f4e6f"]
    BB32["Block 32\n0x7f4ea2\n0x7f4ea2"]
    BB33["Block 33\n0x7f4ea4\n0x7f4eb2"]
    BB34["Block 34\n0x7f4eb4\n0x7f4ec9"]
    BB35["Block 35\n0x7f4e71\n0x7f4e78"]
    BB36["Block 36\n0x7f4e80\n0x7f4e87"]
    BB37["Block 37\n0x7f4ef3\n0x7f4ef7"]
    BB38["Block 38\n0x7f4ef9\n0x7f4f0d"]
    BB39["Block 39\n0x7f4e89\n0x7f4e8b"]
    BB40["Block 40\n0x7f4eca\n0x7f4edb"]
    BB41["Block 41\n0x7f4e8d\n0x7f4e9f"]
    BB42["Block 42\n0x7f4edc\n0x7f4ef1"]
    BB43["Block 43\n0x7f4f13\n0x7f4f17"]
    BB44["Block 44\n0x7f4f1d\n0x7f4f2b"]
    BB45["Block 45\n0x7f4f2d\n0x7f4f3d"]
    BB46["Block 46\n0x7f4f66\n0x7f4f66"]
    BB47["Block 47\n0x7f4f68\n0x7f4f78"]
    BB48["Block 48\n0x7f4f3f\n0x7f4f45"]
    BB49["Block 49\n0x7f4f48\n0x7f4f5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB23
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB46
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB44
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4ae0 | 0x7f4b20 | 0 | 2 |
| 1 | 0x7f4b22 | 0x7f4b58 | 1 | 1 |
| 2 | 0x7f4b60 | 0x7f4b70 | 2 | 2 |
| 3 | 0x7f4b72 | 0x7f4b76 | 1 | 2 |
| 4 | 0x7f4b78 | 0x7f4ba3 | 1 | 2 |
| 5 | 0x7f4ba5 | 0x7f4bdb | 1 | 1 |
| 6 | 0x7f4be3 | 0x7f4bf7 | 4 | 2 |
| 7 | 0x7f4bf9 | 0x7f4c04 | 1 | 2 |
| 8 | 0x7f4c06 | 0x7f4c06 | 1 | 1 |
| 9 | 0x7f4c0b | 0x7f4c11 | 3 | 2 |
| 10 | 0x7f4c13 | 0x7f4c24 | 1 | 1 |
| 11 | 0x7f4c27 | 0x7f4c64 | 2 | 2 |
| 12 | 0x7f4c66 | 0x7f4c72 | 1 | 0 |
| 13 | 0x7f4c73 | 0x7f4c93 | 1 | 2 |
| 14 | 0x7f4c95 | 0x7f4caa | 1 | 0 |
| 15 | 0x7f4cab | 0x7f4cb1 | 1 | 2 |
| 16 | 0x7f4f90 | 0x7f4f9d | 1 | 1 |
| 17 | 0x7f4cb7 | 0x7f4cba | 1 | 2 |
| 18 | 0x7f4cbc | 0x7f4cc6 | 1 | 1 |
| 19 | 0x7f4fa0 | 0x7f4fa2 | 2 | 2 |
| 20 | 0x7f4fa4 | 0x7f4fbf | 1 | 0 |
| 21 | 0x7f4fc0 | 0x7f4fc6 | 1 | 1 |
| 22 | 0x7f4ccb | 0x7f4ce1 | 1 | 2 |
| 23 | 0x7f4ce7 | 0x7f4d23 | 2 | 2 |
| 24 | 0x7f4d25 | 0x7f4d62 | 1 | 1 |
| 25 | 0x7f4d6a | 0x7f4d71 | 2 | 2 |
| 26 | 0x7f4d73 | 0x7f4d77 | 1 | 2 |
| 27 | 0x7f4d79 | 0x7f4da5 | 1 | 2 |
| 28 | 0x7f4da7 | 0x7f4ddd | 1 | 1 |
| 29 | 0x7f4de5 | 0x7f4df6 | 4 | 2 |
| 30 | 0x7f4df8 | 0x7f4e09 | 1 | 1 |
| 31 | 0x7f4e0c | 0x7f4e6f | 2 | 2 |
| 32 | 0x7f4ea2 | 0x7f4ea2 | 2 | 2 |
| 33 | 0x7f4ea4 | 0x7f4eb2 | 1 | 1 |
| 34 | 0x7f4eb4 | 0x7f4ec9 | 1 | 0 |
| 35 | 0x7f4e71 | 0x7f4e78 | 1 | 2 |
| 36 | 0x7f4e80 | 0x7f4e87 | 2 | 2 |
| 37 | 0x7f4ef3 | 0x7f4ef7 | 1 | 2 |
| 38 | 0x7f4ef9 | 0x7f4f0d | 2 | 2 |
| 39 | 0x7f4e89 | 0x7f4e8b | 1 | 2 |
| 40 | 0x7f4eca | 0x7f4edb | 1 | 1 |
| 41 | 0x7f4e8d | 0x7f4e9f | 1 | 1 |
| 42 | 0x7f4edc | 0x7f4ef1 | 2 | 1 |
| 43 | 0x7f4f13 | 0x7f4f17 | 3 | 2 |
| 44 | 0x7f4f1d | 0x7f4f2b | 2 | 2 |
| 45 | 0x7f4f2d | 0x7f4f3d | 1 | 2 |
| 46 | 0x7f4f66 | 0x7f4f66 | 2 | 2 |
| 47 | 0x7f4f68 | 0x7f4f78 | 1 | 1 |
| 48 | 0x7f4f3f | 0x7f4f45 | 1 | 1 |
| 49 | 0x7f4f48 | 0x7f4f5c | 2 | 2 |
| 50 | 0x7f4fc9 | 0x7f4feb | 3 | 2 |
| 51 | 0x7f4f7a | 0x7f4f8f | 2 | 0 |
| 52 | 0x7f4fed | 0x7f5052 | 1 | 2 |
| 53 | 0x7f5054 | 0x7f507d | 1 | 1 |
| 54 | 0x7f5081 | 0x7f5088 | 2 | 2 |
| 55 | 0x7f50d3 | 0x7f50fc | 1 | 2 |
| 56 | 0x7f5132 | 0x7f513e | 1 | 0 |
| 57 | 0x7f50fe | 0x7f5125 | 1 | 1 |
| 58 | 0x7f508a | 0x7f50aa | 1 | 2 |
| 59 | 0x7f5132 | 0x7f513e | 1 | 0 |
| 60 | 0x7f50b0 | 0x7f50d1 | 1 | 1 |
| 61 | 0x7f5126 | 0x7f513e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_640` | local | 62 |
| `auStack_600` | local | 71 |
| `iStack_668` | local | 78 |
| `iVar3` | local | 14 |
| `iVar4` | local | 1 |
| `iVar5` | local | 6 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 2 |
| `piVar7` | local | 1 |
| `uStack_401` | local | 76 |
| `uStack_501` | local | 76 |
| `uStack_644` | local | 73 |
| `uStack_648` | local | 73 |
| `uStack_64c` | local | 73 |
| `uStack_650` | local | 64 |
| `uStack_654` | local | 73 |
| `uStack_658` | local | 64 |
| `uStack_65c` | local | 76 |
| `uStack_660` | local | 76 |
| `uStack_664` | local | 76 |
| `uVar2` | local | 7 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f4690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x804290, 8) |
| call_arg | callee: (ram, 0x7fb160, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7f4690, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x802740, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f4ae0["FUN_007f4ae0"]
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4ae0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f4ae0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4ae0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f4ae0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    FUN_007f4690_callee["FUN_007f4690"]
    FUN_007f4ae0 -->|"call"| FUN_007f4690_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007f4ae0 -->|"call"| FUN_007fb230_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_007f4ae0 -->|"call"| FUN_00802740_callee
    FUN_00804290_callee["FUN_00804290"]
    FUN_007f4ae0 -->|"call"| FUN_00804290_callee
    FUN_007fb160_callee["FUN_007fb160"]
    FUN_007f4ae0 -->|"call"| FUN_007fb160_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4ae0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f4ae0 -->|"call"| FUN_008088d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4b05` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4b12` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f4b42` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4b50` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4b88` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4b95` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f4bc5` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4bd3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4c22` | Yes | No |  |
| `FUN_007f4690` | `—` | `0x7f4690` | `0x7f4c54` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7f4c87` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4c96` | No | No |  |
| `FUN_00804290` | `—` | `0x804290` | `0x7f4cbe` | No | No |  |
| `FUN_007fb160` | `—` | `0x7fb160` | `0x7f4ccc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4d01` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4d15` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f4d4c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4d5a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4d8a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4d97` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f4dc7` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f4dd5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4e07` | Yes | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x7f4e10` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x7f4e37` | No | No |  |
| `FUN_007f4690` | `—` | `0x7f4690` | `0x7f4e61` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4ea9` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f4eb5` | No | No |  |
| `FUN_007f44c0` | `—` | `0x7f44c0` | `0x7f4edc` | No | No |  |
| `FUN_00803e30` | `—` | `0x803e30` | `0x7f4ee9` | No | No |  |
| `FUN_00803e30` | `—` | `0x803e30` | `0x7f4efe` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x7f4f21` | No | No |  |
| `FUN_00804290` | `—` | `0x804290` | `0x7f4f33` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x7f4f40` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4f4d` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4f6d` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f4f7b` | No | No |  |
| `FUN_00803e30` | `—` | `0x803e30` | `0x7f4f91` | No | No |  |
| `FUN_00804290` | `—` | `0x804290` | `0x7f4f98` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7f4fa5` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4fab` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f4fc1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f4fde` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f501c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5035` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5041` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f5067` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f5075` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5091` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f509e` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f50c3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f50df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f50f0` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f5118` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f5126` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f411f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
