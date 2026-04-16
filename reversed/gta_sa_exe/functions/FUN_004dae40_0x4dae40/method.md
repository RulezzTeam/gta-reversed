# Function: `FUN_004dae40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dae40` |
| **Signature** | `undefined FUN_004dae40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4dae40\n0x4dae5b"]
    BB1["Block 1\n0x4dae5d\n0x4dae6c"]
    BB2["Block 2\n0x4dae7c\n0x4dae82"]
    BB3["Block 3\n0x4dae84\n0x4dae95"]
    BB4["Block 4\n0x4db138\n0x4db13f"]
    BB5["Block 5\n0x4dae9b\n0x4daeac"]
    BB6["Block 6\n0x4db138\n0x4db13f"]
    BB7["Block 7\n0x4daeb2\n0x4daec3"]
    BB8["Block 8\n0x4db138\n0x4db13f"]
    BB9["Block 9\n0x4dae6e\n0x4dae74"]
    BB10["Block 10\n0x4db138\n0x4db13f"]
    BB11["Block 11\n0x4daec9\n0x4daed9"]
    BB12["Block 12\n0x4daedb\n0x4daee7"]
    BB13["Block 13\n0x4daeed\n0x4daf02"]
    BB14["Block 14\n0x4db138\n0x4db13f"]
    BB15["Block 15\n0x4daf05\n0x4daf27"]
    BB16["Block 16\n0x4daf50\n0x4daf52"]
    BB17["Block 17\n0x4daf6c\n0x4daf70"]
    BB18["Block 18\n0x4daf54\n0x4daf6a"]
    BB19["Block 19\n0x4daf29\n0x4daf2b"]
    BB20["Block 20\n0x4db138\n0x4db13f"]
    BB21["Block 21\n0x4daf31\n0x4daf3e"]
    BB22["Block 22\n0x4db138\n0x4db13f"]
    BB23["Block 23\n0x4daf44\n0x4daf4e"]
    BB24["Block 24\n0x4daf76\n0x4daf88"]
    BB25["Block 25\n0x4daf90\n0x4dafa3"]
    BB26["Block 26\n0x4dafb2\n0x4dafe0"]
    BB27["Block 27\n0x4dafeb\n0x4dafeb"]
    BB28["Block 28\n0x4dafe2\n0x4dafe9"]
    BB29["Block 29\n0x4daff1\n0x4db00e"]
    BB30["Block 30\n0x4db047\n0x4db047"]
    BB31["Block 31\n0x4db010\n0x4db022"]
    BB32["Block 32\n0x4db02d\n0x4db02d"]
    BB33["Block 33\n0x4db024\n0x4db02b"]
    BB34["Block 34\n0x4db033\n0x4db045"]
    BB35["Block 35\n0x4db04d\n0x4db04d"]
    BB36["Block 36\n0x4dafa5\n0x4dafad"]
    BB37["Block 37\n0x4db051\n0x4db05a"]
    BB38["Block 38\n0x4db061\n0x4db061"]
    BB39["Block 39\n0x4db05c\n0x4db05f"]
    BB40["Block 40\n0x4db064\n0x4db0c6"]
    BB41["Block 41\n0x4db0cd\n0x4db0cd"]
    BB42["Block 42\n0x4db0c8\n0x4db0cb"]
    BB43["Block 43\n0x4db0d0\n0x4db13f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dae40 | 0x4dae5b | 0 | 2 |
| 1 | 0x4dae5d | 0x4dae6c | 1 | 2 |
| 2 | 0x4dae7c | 0x4dae82 | 2 | 2 |
| 3 | 0x4dae84 | 0x4dae95 | 1 | 2 |
| 4 | 0x4db138 | 0x4db13f | 1 | 0 |
| 5 | 0x4dae9b | 0x4daeac | 1 | 2 |
| 6 | 0x4db138 | 0x4db13f | 1 | 0 |
| 7 | 0x4daeb2 | 0x4daec3 | 1 | 2 |
| 8 | 0x4db138 | 0x4db13f | 1 | 0 |
| 9 | 0x4dae6e | 0x4dae74 | 1 | 2 |
| 10 | 0x4db138 | 0x4db13f | 1 | 0 |
| 11 | 0x4daec9 | 0x4daed9 | 3 | 2 |
| 12 | 0x4daedb | 0x4daee7 | 1 | 2 |
| 13 | 0x4daeed | 0x4daf02 | 1 | 0 |
| 14 | 0x4db138 | 0x4db13f | 1 | 0 |
| 15 | 0x4daf05 | 0x4daf27 | 1 | 2 |
| 16 | 0x4daf50 | 0x4daf52 | 1 | 2 |
| 17 | 0x4daf6c | 0x4daf70 | 1 | 1 |
| 18 | 0x4daf54 | 0x4daf6a | 1 | 1 |
| 19 | 0x4daf29 | 0x4daf2b | 1 | 2 |
| 20 | 0x4db138 | 0x4db13f | 1 | 0 |
| 21 | 0x4daf31 | 0x4daf3e | 1 | 2 |
| 22 | 0x4db138 | 0x4db13f | 1 | 0 |
| 23 | 0x4daf44 | 0x4daf4e | 1 | 1 |
| 24 | 0x4daf76 | 0x4daf88 | 2 | 1 |
| 25 | 0x4daf90 | 0x4dafa3 | 2 | 2 |
| 26 | 0x4dafb2 | 0x4dafe0 | 1 | 2 |
| 27 | 0x4dafeb | 0x4dafeb | 1 | 1 |
| 28 | 0x4dafe2 | 0x4dafe9 | 1 | 1 |
| 29 | 0x4daff1 | 0x4db00e | 2 | 2 |
| 30 | 0x4db047 | 0x4db047 | 1 | 1 |
| 31 | 0x4db010 | 0x4db022 | 1 | 2 |
| 32 | 0x4db02d | 0x4db02d | 1 | 1 |
| 33 | 0x4db024 | 0x4db02b | 1 | 1 |
| 34 | 0x4db033 | 0x4db045 | 2 | 1 |
| 35 | 0x4db04d | 0x4db04d | 2 | 1 |
| 36 | 0x4dafa5 | 0x4dafad | 1 | 1 |
| 37 | 0x4db051 | 0x4db05a | 2 | 2 |
| 38 | 0x4db061 | 0x4db061 | 1 | 1 |
| 39 | 0x4db05c | 0x4db05f | 1 | 1 |
| 40 | 0x4db064 | 0x4db0c6 | 2 | 2 |
| 41 | 0x4db0cd | 0x4db0cd | 1 | 1 |
| 42 | 0x4db0c8 | 0x4db0cb | 1 | 1 |
| 43 | 0x4db0d0 | 0x4db13f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 2 |
| `fVar7` | local | 13 |
| `iVar1` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar6` | local | 6 |
| `sVar4` | local | 3 |
| `uStack_4` | local | 3 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef5d0, 8) |
| call_arg | callee: (ram, 0x4ef5d0, 8) |
| call_arg | callee: (ram, 0x4ef5d0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dae40["FUN_004dae40"]
    FUN_00506f00_caller["FUN_00506f00"]
    FUN_00506f00_caller --> FUN_004dae40
    FUN_004ef5d0_callee["FUN_004ef5d0"]
    FUN_004dae40 -->|"call"| FUN_004ef5d0_callee
    FUN_004ef5d0_callee["FUN_004ef5d0"]
    FUN_004dae40 -->|"call"| FUN_004ef5d0_callee
    FUN_004ef5d0_callee["FUN_004ef5d0"]
    FUN_004dae40 -->|"call"| FUN_004ef5d0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dae40 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004dae40 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004dae40 -->|"call"| FUN_004d88a0_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_004dae40 -->|"call"| FUN_00601070_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004dae40 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004dae40 -->|"call"| FUN_004082c0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004dae40 -->|"call"| FUN_004082c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dae40 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004dae40 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dae40 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dae40 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004dae40 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dae40 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f00` | `—` | `0x506f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4dae8d` | No | No |  |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4daea4` | No | No |  |
| `FUN_004ef5d0` | `—` | `0x4ef5d0` | `0x4daebb` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4daed2` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4daee0` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4daef6` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x4daf37` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4dafe4` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4db012` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4db026` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4db0a2` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4db0aa` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4db0bc` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4db104` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4db10c` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4db133` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506f06` | FUN_00506f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
