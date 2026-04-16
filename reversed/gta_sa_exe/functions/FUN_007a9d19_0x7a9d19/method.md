# Function: `FUN_007a9d19`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9d19` |
| **Signature** | `undefined FUN_007a9d19(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 109 | **Edges:** 164

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9d19\n0x7a9d35"]
    BB1["Block 1\n0x7a9d41\n0x7aa218"]
    BB2["Block 2\n0x7a9d37\n0x7a9d3c"]
    BB3["Block 3\n0x7a9d3e\n0x7aa218"]
    BB4["Block 4\n0x7a9d48\n0x7a9d54"]
    BB5["Block 5\n0x7a9d5a\n0x7a9d5d"]
    BB6["Block 6\n0x7a9d60\n0x7a9d65"]
    BB7["Block 7\n0x7a9d67\n0x7a9d6d"]
    BB8["Block 8\n0x7a9d73\n0x7a9d81"]
    BB9["Block 9\n0x7a9d83\n0x7a9d8a"]
    BB10["Block 10\n0x7a9d8c\n0x7a9da3"]
    BB11["Block 11\n0x7a9da4\n0x7a9db6"]
    BB12["Block 12\n0x7a9de6\n0x7a9de6"]
    BB13["Block 13\n0x7a9db8\n0x7a9dcc"]
    BB14["Block 14\n0x7aa214\n0x7aa218"]
    BB15["Block 15\n0x7a9dd2\n0x7a9de4"]
    BB16["Block 16\n0x7a9de9\n0x7a9dee"]
    BB17["Block 17\n0x7a9df3\n0x7a9e0b"]
    BB18["Block 18\n0x7a9e0d\n0x7a9e19"]
    BB19["Block 19\n0x7a9e1b\n0x7a9e1f"]
    BB20["Block 20\n0x7a9e21\n0x7a9e24"]
    BB21["Block 21\n0x7a9e31\n0x7a9e31"]
    BB22["Block 22\n0x7a9e26\n0x7a9e2f"]
    BB23["Block 23\n0x7a9e33\n0x7a9e36"]
    BB24["Block 24\n0x7a9e38\n0x7a9e3b"]
    BB25["Block 25\n0x7a9e3c\n0x7a9e40"]
    BB26["Block 26\n0x7a9e42\n0x7a9e4e"]
    BB27["Block 27\n0x7a9e50\n0x7a9e55"]
    BB28["Block 28\n0x7a9e57\n0x7a9e5a"]
    BB29["Block 29\n0x7a9e61\n0x7a9e6a"]
    BB30["Block 30\n0x7a9e5c\n0x7a9e5f"]
    BB31["Block 31\n0x7a9e6c\n0x7a9e7f"]
    BB32["Block 32\n0x7a9e85\n0x7a9e88"]
    BB33["Block 33\n0x7aa0b5\n0x7aa0b7"]
    BB34["Block 34\n0x7aa0bd\n0x7aa0cf"]
    BB35["Block 35\n0x7aa0de\n0x7aa0f0"]
    BB36["Block 36\n0x7aa0f2\n0x7aa0f4"]
    BB37["Block 37\n0x7aa0f6\n0x7aa108"]
    BB38["Block 38\n0x7aa10a\n0x7aa110"]
    BB39["Block 39\n0x7aa112\n0x7aa124"]
    BB40["Block 40\n0x7aa126\n0x7aa12c"]
    BB41["Block 41\n0x7aa12e\n0x7aa140"]
    BB42["Block 42\n0x7aa142\n0x7aa142"]
    BB43["Block 43\n0x7aa144\n0x7aa148"]
    BB44["Block 44\n0x7aa14a\n0x7aa15c"]
    BB45["Block 45\n0x7aa170\n0x7aa182"]
    BB46["Block 46\n0x7aa196\n0x7aa19a"]
    BB47["Block 47\n0x7aa184\n0x7aa190"]
    BB48["Block 48\n0x7aa192\n0x7aa194"]
    BB49["Block 49\n0x7aa15e\n0x7aa16a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 59 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9d19 | 0x7a9d35 | 0 | 2 |
| 1 | 0x7a9d41 | 0x7aa218 | 1 | 0 |
| 2 | 0x7a9d37 | 0x7a9d3c | 1 | 2 |
| 3 | 0x7a9d3e | 0x7aa218 | 1 | 0 |
| 4 | 0x7a9d48 | 0x7a9d54 | 1 | 2 |
| 5 | 0x7a9d5a | 0x7a9d5d | 1 | 1 |
| 6 | 0x7a9d60 | 0x7a9d65 | 2 | 2 |
| 7 | 0x7a9d67 | 0x7a9d6d | 1 | 2 |
| 8 | 0x7a9d73 | 0x7a9d81 | 1 | 2 |
| 9 | 0x7a9d83 | 0x7a9d8a | 1 | 2 |
| 10 | 0x7a9d8c | 0x7a9da3 | 1 | 1 |
| 11 | 0x7a9da4 | 0x7a9db6 | 2 | 2 |
| 12 | 0x7a9de6 | 0x7a9de6 | 1 | 1 |
| 13 | 0x7a9db8 | 0x7a9dcc | 1 | 2 |
| 14 | 0x7aa214 | 0x7aa218 | 1 | 0 |
| 15 | 0x7a9dd2 | 0x7a9de4 | 1 | 1 |
| 16 | 0x7a9de9 | 0x7a9dee | 2 | 1 |
| 17 | 0x7a9df3 | 0x7a9e0b | 3 | 2 |
| 18 | 0x7a9e0d | 0x7a9e19 | 2 | 2 |
| 19 | 0x7a9e1b | 0x7a9e1f | 1 | 2 |
| 20 | 0x7a9e21 | 0x7a9e24 | 2 | 2 |
| 21 | 0x7a9e31 | 0x7a9e31 | 2 | 1 |
| 22 | 0x7a9e26 | 0x7a9e2f | 1 | 1 |
| 23 | 0x7a9e33 | 0x7a9e36 | 2 | 2 |
| 24 | 0x7a9e38 | 0x7a9e3b | 1 | 1 |
| 25 | 0x7a9e3c | 0x7a9e40 | 2 | 2 |
| 26 | 0x7a9e42 | 0x7a9e4e | 2 | 2 |
| 27 | 0x7a9e50 | 0x7a9e55 | 1 | 2 |
| 28 | 0x7a9e57 | 0x7a9e5a | 2 | 2 |
| 29 | 0x7a9e61 | 0x7a9e6a | 2 | 1 |
| 30 | 0x7a9e5c | 0x7a9e5f | 1 | 1 |
| 31 | 0x7a9e6c | 0x7a9e7f | 2 | 2 |
| 32 | 0x7a9e85 | 0x7a9e88 | 1 | 2 |
| 33 | 0x7aa0b5 | 0x7aa0b7 | 2 | 2 |
| 34 | 0x7aa0bd | 0x7aa0cf | 1 | 2 |
| 35 | 0x7aa0de | 0x7aa0f0 | 1 | 2 |
| 36 | 0x7aa0f2 | 0x7aa0f4 | 1 | 1 |
| 37 | 0x7aa0f6 | 0x7aa108 | 1 | 2 |
| 38 | 0x7aa10a | 0x7aa110 | 1 | 1 |
| 39 | 0x7aa112 | 0x7aa124 | 1 | 2 |
| 40 | 0x7aa126 | 0x7aa12c | 1 | 1 |
| 41 | 0x7aa12e | 0x7aa140 | 1 | 2 |
| 42 | 0x7aa142 | 0x7aa142 | 1 | 1 |
| 43 | 0x7aa144 | 0x7aa148 | 2 | 1 |
| 44 | 0x7aa14a | 0x7aa15c | 1 | 2 |
| 45 | 0x7aa170 | 0x7aa182 | 1 | 2 |
| 46 | 0x7aa196 | 0x7aa19a | 1 | 1 |
| 47 | 0x7aa184 | 0x7aa190 | 1 | 2 |
| 48 | 0x7aa192 | 0x7aa194 | 1 | 1 |
| 49 | 0x7aa15e | 0x7aa16a | 1 | 2 |
| 50 | 0x7aa16c | 0x7aa16e | 1 | 1 |
| 51 | 0x7aa0d1 | 0x7aa0d4 | 1 | 1 |
| 52 | 0x7aa0d6 | 0x7aa0d9 | 4 | 1 |
| 53 | 0x7aa19b | 0x7aa1a0 | 6 | 2 |
| 54 | 0x7aa1a2 | 0x7aa1a8 | 1 | 2 |
| 55 | 0x7aa1aa | 0x7aa1ac | 2 | 2 |
| 56 | 0x7aa1bd | 0x7aa1c0 | 1 | 2 |
| 57 | 0x7aa1c2 | 0x7aa1d3 | 1 | 1 |
| 58 | 0x7aa1ae | 0x7aa1b8 | 1 | 1 |
| 59 | 0x7a9e8e | 0x7a9ea0 | 1 | 2 |
| 60 | 0x7a9eb0 | 0x7a9ec2 | 1 | 2 |
| 61 | 0x7a9ec4 | 0x7a9ec6 | 1 | 1 |
| 62 | 0x7a9ecb | 0x7a9edd | 1 | 2 |
| 63 | 0x7a9edf | 0x7a9ee1 | 1 | 1 |
| 64 | 0x7a9ee6 | 0x7a9ef8 | 1 | 2 |
| 65 | 0x7a9efa | 0x7a9efc | 1 | 1 |
| 66 | 0x7a9f01 | 0x7a9f13 | 1 | 2 |
| 67 | 0x7a9f15 | 0x7a9f17 | 1 | 1 |
| 68 | 0x7a9f1c | 0x7a9f2e | 1 | 2 |
| 69 | 0x7a9f30 | 0x7a9f32 | 1 | 1 |
| 70 | 0x7a9f37 | 0x7a9f49 | 1 | 2 |
| 71 | 0x7a9f4b | 0x7a9f4d | 1 | 1 |
| 72 | 0x7a9f52 | 0x7a9f64 | 1 | 2 |
| 73 | 0x7a9f66 | 0x7a9f68 | 1 | 1 |
| 74 | 0x7a9f6d | 0x7a9f7f | 1 | 2 |
| 75 | 0x7a9f9c | 0x7a9fae | 1 | 2 |
| 76 | 0x7a9fb4 | 0x7a9fc6 | 1 | 2 |
| 77 | 0x7a9fcc | 0x7a9fde | 1 | 2 |
| 78 | 0x7a9fe4 | 0x7a9ff6 | 1 | 2 |
| 79 | 0x7aa000 | 0x7aa012 | 1 | 2 |
| 80 | 0x7aa026 | 0x7aa038 | 1 | 2 |
| 81 | 0x7aa04c | 0x7aa04c | 1 | 1 |
| 82 | 0x7aa03a | 0x7aa046 | 1 | 2 |
| 83 | 0x7aa048 | 0x7aa04a | 1 | 1 |
| 84 | 0x7aa014 | 0x7aa020 | 1 | 2 |
| 85 | 0x7aa022 | 0x7aa024 | 1 | 1 |
| 86 | 0x7a9ff8 | 0x7a9ff8 | 1 | 1 |
| 87 | 0x7a9fe0 | 0x7a9fe2 | 1 | 1 |
| 88 | 0x7a9fc8 | 0x7a9fca | 1 | 1 |
| 89 | 0x7a9fb0 | 0x7a9fb2 | 1 | 1 |
| 90 | 0x7a9f81 | 0x7a9f87 | 1 | 2 |
| 91 | 0x7a9f8d | 0x7a9f8f | 1 | 2 |
| 92 | 0x7aa04e | 0x7aa050 | 3 | 1 |
| 93 | 0x7a9f95 | 0x7a9f97 | 1 | 1 |
| 94 | 0x7a9ea2 | 0x7a9ea4 | 1 | 1 |
| 95 | 0x7a9ea5 | 0x7a9eab | 12 | 1 |
| 96 | 0x7aa051 | 0x7aa055 | 7 | 2 |
| 97 | 0x7aa057 | 0x7aa05e | 1 | 2 |
| 98 | 0x7aa064 | 0x7aa066 | 2 | 2 |
| 99 | 0x7aa090 | 0x7aa094 | 1 | 2 |
| 100 | 0x7aa09a | 0x7aa0b0 | 1 | 1 |
| 101 | 0x7aa1d8 | 0x7aa1e6 | 2 | 1 |
| 102 | 0x7aa068 | 0x7aa06d | 1 | 1 |
| 103 | 0x7aa072 | 0x7aa08b | 2 | 1 |
| 104 | 0x7aa1e9 | 0x7aa1eb | 6 | 2 |
| 105 | 0x7aa1ed | 0x7aa1ef | 2 | 1 |
| 106 | 0x7aa1f0 | 0x7aa1f7 | 3 | 2 |
| 107 | 0x7aa1f9 | 0x7aa1fb | 1 | 1 |
| 108 | 0x7aa1fc | 0x7aa218 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_34` | local | 2 |
| `bVar10` | local | 5 |
| `cVar2` | local | 3 |
| `iStack_8` | local | 53 |
| `iStack_c` | local | 47 |
| `iVar4` | local | 26 |
| `in_ECX` | local | 1 |
| `lVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_14` | local | 51 |
| `pcVar7` | local | 17 |
| `psStack_10` | local | 49 |
| `psVar3` | local | 3 |
| `puVar12` | local | 3 |
| `sVar1` | local | 1 |
| `uVar11` | local | 3 |
| `uVar6` | local | 39 |
| `uVar8` | local | 20 |
| `uVar9` | local | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x76fa94, 8) |
| call_arg | callee: (ram, 0x771648, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a9d19["FUN_007a9d19"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a9d19 -->|"call"| FUN_007899a1_callee
    FUN_0076fa94_callee["FUN_0076fa94"]
    FUN_007a9d19 -->|"call"| FUN_0076fa94_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_007a9d19 -->|"call"| FUN_00771648_callee
    _strncpy_callee["_strncpy"]
    FUN_007a9d19 -->|"call"| _strncpy_callee
    _isalpha_callee["_isalpha"]
    FUN_007a9d19 -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_007a9d19 -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_007a9d19 -->|"call"| _isdigit_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a9d19 -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a9d99` | No | No |  |
| `FUN_0076fa94` | `—` | `0x76fa94` | `0x7a9daf` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7a9dc5` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x7a9dfc` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x7a9e11` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7a9e27` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x7a9e46` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9e97` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9eb9` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9ed4` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9eef` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9f0a` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9f25` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9f40` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9f5b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9f76` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9fa5` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9fbd` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9fd5` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a9fed` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa009` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa02f` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7aa080` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa0c6` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa0e7` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa0ff` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa11b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa137` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa153` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7aa179` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7aa1e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8819f8` | — | — | DATA | No | Yes |
