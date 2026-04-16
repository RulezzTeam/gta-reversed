# Function: `FUN_004e1cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1cc0` |
| **Signature** | `undefined FUN_004e1cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1cc0\n0x4e1d02"]
    BB1["Block 1\n0x4e2227\n0x4e222e"]
    BB2["Block 2\n0x4e1d08\n0x4e1d1b"]
    BB3["Block 3\n0x4e1d1d\n0x4e1d29"]
    BB4["Block 4\n0x4e1d2f\n0x4e1d47"]
    BB5["Block 5\n0x4e2227\n0x4e222e"]
    BB6["Block 6\n0x4e1d4a\n0x4e1d7f"]
    BB7["Block 7\n0x4e1de7\n0x4e1def"]
    BB8["Block 8\n0x4e1dfb\n0x4e1e0b"]
    BB9["Block 9\n0x4e1df1\n0x4e1df9"]
    BB10["Block 10\n0x4e1e0d\n0x4e1e0d"]
    BB11["Block 11\n0x4e1ddd\n0x4e1de5"]
    BB12["Block 12\n0x4e1dad\n0x4e1db5"]
    BB13["Block 13\n0x4e1dd3\n0x4e1ddb"]
    BB14["Block 14\n0x4e1dc9\n0x4e1dd1"]
    BB15["Block 15\n0x4e1db7\n0x4e1dc7"]
    BB16["Block 16\n0x4e1da3\n0x4e1dab"]
    BB17["Block 17\n0x4e1d99\n0x4e1da1"]
    BB18["Block 18\n0x4e1d8f\n0x4e1d97"]
    BB19["Block 19\n0x4e1d86\n0x4e1d8a"]
    BB20["Block 20\n0x4e1e15\n0x4e1e1b"]
    BB21["Block 21\n0x4e1e21\n0x4e1e2e"]
    BB22["Block 22\n0x4e1fca\n0x4e1fd9"]
    BB23["Block 23\n0x4e206e\n0x4e208e"]
    BB24["Block 24\n0x4e2095\n0x4e2095"]
    BB25["Block 25\n0x4e2090\n0x4e2093"]
    BB26["Block 26\n0x4e2098\n0x4e20b8"]
    BB27["Block 27\n0x4e202b\n0x4e2036"]
    BB28["Block 28\n0x4e203d\n0x4e203d"]
    BB29["Block 29\n0x4e2038\n0x4e203b"]
    BB30["Block 30\n0x4e2040\n0x4e206b"]
    BB31["Block 31\n0x4e1fe0\n0x4e1ffc"]
    BB32["Block 32\n0x4e2003\n0x4e2003"]
    BB33["Block 33\n0x4e1ffe\n0x4e2001"]
    BB34["Block 34\n0x4e2006\n0x4e2026"]
    BB35["Block 35\n0x4e1e34\n0x4e1e3c"]
    BB36["Block 36\n0x4e1fb7\n0x4e1fc5"]
    BB37["Block 37\n0x4e1fa0\n0x4e1fb2"]
    BB38["Block 38\n0x4e1f89\n0x4e1f9b"]
    BB39["Block 39\n0x4e1ec0\n0x4e1ecd"]
    BB40["Block 40\n0x4e20bd\n0x4e20bd"]
    BB41["Block 41\n0x4e1ed3\n0x4e1ed6"]
    BB42["Block 42\n0x4e20c0\n0x4e2122"]
    BB43["Block 43\n0x4e2124\n0x4e213c"]
    BB44["Block 44\n0x4e213e\n0x4e213e"]
    BB45["Block 45\n0x4e2144\n0x4e2154"]
    BB46["Block 46\n0x4e2159\n0x4e215f"]
    BB47["Block 47\n0x4e1f77\n0x4e1f84"]
    BB48["Block 48\n0x4e1eef\n0x4e1efe"]
    BB49["Block 49\n0x4e1f5d\n0x4e1f72"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB6 -->|"switch case"| BB19
    BB6 -->|"switch case"| BB18
    BB6 -->|"switch case"| BB17
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"switch case"| BB31
    BB22 -->|"switch case"| BB27
    BB22 -->|"switch case"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB39
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"switch case"| BB48
    BB35 -->|"switch case"| BB47
    BB35 -->|"switch case"| BB38
    BB35 -->|"switch case"| BB37
    BB35 -->|"switch case"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB48 -->|"switch case"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1cc0 | 0x4e1d02 | 0 | 2 |
| 1 | 0x4e2227 | 0x4e222e | 1 | 0 |
| 2 | 0x4e1d08 | 0x4e1d1b | 1 | 2 |
| 3 | 0x4e1d1d | 0x4e1d29 | 1 | 2 |
| 4 | 0x4e1d2f | 0x4e1d47 | 1 | 0 |
| 5 | 0x4e2227 | 0x4e222e | 1 | 0 |
| 6 | 0x4e1d4a | 0x4e1d7f | 1 | 13 |
| 7 | 0x4e1de7 | 0x4e1def | 1 | 1 |
| 8 | 0x4e1dfb | 0x4e1e0b | 1 | 1 |
| 9 | 0x4e1df1 | 0x4e1df9 | 1 | 1 |
| 10 | 0x4e1e0d | 0x4e1e0d | 1 | 1 |
| 11 | 0x4e1ddd | 0x4e1de5 | 1 | 1 |
| 12 | 0x4e1dad | 0x4e1db5 | 1 | 1 |
| 13 | 0x4e1dd3 | 0x4e1ddb | 1 | 1 |
| 14 | 0x4e1dc9 | 0x4e1dd1 | 1 | 1 |
| 15 | 0x4e1db7 | 0x4e1dc7 | 1 | 1 |
| 16 | 0x4e1da3 | 0x4e1dab | 1 | 1 |
| 17 | 0x4e1d99 | 0x4e1da1 | 1 | 1 |
| 18 | 0x4e1d8f | 0x4e1d97 | 1 | 1 |
| 19 | 0x4e1d86 | 0x4e1d8a | 1 | 1 |
| 20 | 0x4e1e15 | 0x4e1e1b | 13 | 2 |
| 21 | 0x4e1e21 | 0x4e1e2e | 1 | 2 |
| 22 | 0x4e1fca | 0x4e1fd9 | 2 | 4 |
| 23 | 0x4e206e | 0x4e208e | 1 | 2 |
| 24 | 0x4e2095 | 0x4e2095 | 1 | 1 |
| 25 | 0x4e2090 | 0x4e2093 | 1 | 1 |
| 26 | 0x4e2098 | 0x4e20b8 | 2 | 1 |
| 27 | 0x4e202b | 0x4e2036 | 1 | 2 |
| 28 | 0x4e203d | 0x4e203d | 1 | 1 |
| 29 | 0x4e2038 | 0x4e203b | 1 | 1 |
| 30 | 0x4e2040 | 0x4e206b | 2 | 0 |
| 31 | 0x4e1fe0 | 0x4e1ffc | 1 | 2 |
| 32 | 0x4e2003 | 0x4e2003 | 1 | 1 |
| 33 | 0x4e1ffe | 0x4e2001 | 1 | 1 |
| 34 | 0x4e2006 | 0x4e2026 | 2 | 1 |
| 35 | 0x4e1e34 | 0x4e1e3c | 1 | 8 |
| 36 | 0x4e1fb7 | 0x4e1fc5 | 1 | 1 |
| 37 | 0x4e1fa0 | 0x4e1fb2 | 1 | 1 |
| 38 | 0x4e1f89 | 0x4e1f9b | 1 | 1 |
| 39 | 0x4e1ec0 | 0x4e1ecd | 3 | 2 |
| 40 | 0x4e20bd | 0x4e20bd | 1 | 1 |
| 41 | 0x4e1ed3 | 0x4e1ed6 | 1 | 1 |
| 42 | 0x4e20c0 | 0x4e2122 | 2 | 2 |
| 43 | 0x4e2124 | 0x4e213c | 1 | 2 |
| 44 | 0x4e213e | 0x4e213e | 1 | 1 |
| 45 | 0x4e2144 | 0x4e2154 | 2 | 1 |
| 46 | 0x4e2159 | 0x4e215f | 2 | 1 |
| 47 | 0x4e1f77 | 0x4e1f84 | 1 | 1 |
| 48 | 0x4e1eef | 0x4e1efe | 1 | 5 |
| 49 | 0x4e1f5d | 0x4e1f72 | 1 | 1 |
| 50 | 0x4e1f43 | 0x4e1f58 | 1 | 1 |
| 51 | 0x4e1e88 | 0x4e1e97 | 1 | 6 |
| 52 | 0x4e1e9e | 0x4e1e9e | 1 | 1 |
| 53 | 0x4e1ee5 | 0x4e1eed | 1 | 1 |
| 54 | 0x4e1edb | 0x4e1ee3 | 1 | 1 |
| 55 | 0x4e1ea6 | 0x4e1ea8 | 3 | 1 |
| 56 | 0x4e1e43 | 0x4e1e52 | 1 | 6 |
| 57 | 0x4e1e59 | 0x4e1e5c | 4 | 1 |
| 58 | 0x4e1f17 | 0x4e1f26 | 3 | 2 |
| 59 | 0x4e2227 | 0x4e222e | 1 | 0 |
| 60 | 0x4e1f2c | 0x4e1f3e | 1 | 1 |
| 61 | 0x4e2164 | 0x4e2167 | 3 | 2 |
| 62 | 0x4e1e5e | 0x4e1e6a | 1 | 1 |
| 63 | 0x4e1f05 | 0x4e1f12 | 3 | 1 |
| 64 | 0x4e216d | 0x4e217a | 3 | 2 |
| 65 | 0x4e2181 | 0x4e2181 | 1 | 1 |
| 66 | 0x4e217c | 0x4e217f | 1 | 1 |
| 67 | 0x4e2184 | 0x4e21e5 | 2 | 2 |
| 68 | 0x4e21e7 | 0x4e21ff | 1 | 2 |
| 69 | 0x4e2201 | 0x4e2201 | 1 | 1 |
| 70 | 0x4e2207 | 0x4e2217 | 2 | 1 |
| 71 | 0x4e221c | 0x4e2222 | 2 | 1 |
| 72 | 0x4e2227 | 0x4e222e | 2 | 0 |
| 73 | 0x4e1e7a | 0x4e1e86 | 1 | 1 |
| 74 | 0x4e1e6c | 0x4e1e78 | 1 | 1 |
| 75 | 0x4e1eaa | 0x4e1eb2 | 4 | 1 |
| 76 | 0x4e1eb5 | 0x4e1eb5 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fVar2` | local | 6 |
| `fVar7` | local | 1 |
| `iStack_4` | local | 1 |
| `iVar1` | local | 5 |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `puVar5` | local | 7 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uVar6` | local | 16 |
| `uVar8` | local | 5 |
| `unaff_EBP` | local | 3 |
| `unaff_EBX` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4067b5, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4da510, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4da510, 8) |
| call_arg | callee: (ram, 0x506eb0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1cc0["FUN_004e1cc0"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e1cc0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e1cc0 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004e1cc0 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004e1cc0 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1cc0 -->|"call"| FUN_004d9c10_callee
    FUN_004067b5_callee["FUN_004067b5"]
    FUN_004e1cc0 -->|"call"| FUN_004067b5_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e1cc0 -->|"call"| FUN_004d88c0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1cc0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1cc0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1cc0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e1cc0 -->|"call"| FUN_004d9c10_callee
    FUN_004da510_callee["FUN_004da510"]
    FUN_004e1cc0 -->|"call"| FUN_004da510_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_004e1cc0 -->|"call"| FUN_00506eb0_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_004e1cc0 -->|"call"| FUN_00506eb0_callee
    FUN_004da510_callee["FUN_004da510"]
    FUN_004e1cc0 -->|"call"| FUN_004da510_callee
    FUN_00506eb0_callee["FUN_00506eb0"]
    FUN_004e1cc0 -->|"call"| FUN_00506eb0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004e1cc0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004e1cc0 -->|"call"| FUN_004ef820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1d14` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4e1d22` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e1d3b` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1eaa` | No | No |  |
| `FUN_004067b5` | `—` | `0x4067b5` | `0x4e1eb5` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1f1f` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1f34` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1f91` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1fa8` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1fbb` | No | No |  |
| `FUN_004da510` | `—` | `0x4da510` | `0x4e1fe5` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x4e2021` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x4e205f` | No | No |  |
| `FUN_004da510` | `—` | `0x4da510` | `0x4e2077` | No | No |  |
| `FUN_00506eb0` | `—` | `0x506eb0` | `0x4e20b3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e2109` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e2117` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e2154` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e215f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e21cc` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e21da` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4e2217` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e2222` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2ca9` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
