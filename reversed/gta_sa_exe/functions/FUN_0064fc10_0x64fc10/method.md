# Function: `FUN_0064fc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fc10` |
| **Signature** | `undefined FUN_0064fc10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x64fc10\n0x64fc2f"]
    BB1["Block 1\n0x64fc31\n0x64fc37"]
    BB2["Block 2\n0x64fc39\n0x64fc3c"]
    BB3["Block 3\n0x64fc48\n0x64fc58"]
    BB4["Block 4\n0x64fc3e\n0x64fc46"]
    BB5["Block 5\n0x64fc5c\n0x64fc62"]
    BB6["Block 6\n0x64fc68\n0x64fc71"]
    BB7["Block 7\n0x64fdd3\n0x64fde8"]
    BB8["Block 8\n0x64fc77\n0x64fc7c"]
    BB9["Block 9\n0x64fdc9\n0x64fdce"]
    BB10["Block 10\n0x64fc82\n0x64fc87"]
    BB11["Block 11\n0x64fdb4\n0x64fdb9"]
    BB12["Block 12\n0x64fdbf\n0x64fdc4"]
    BB13["Block 13\n0x64fc8d\n0x64fc92"]
    BB14["Block 14\n0x64fc94\n0x64fc97"]
    BB15["Block 15\n0x64fc99\n0x64fc99"]
    BB16["Block 16\n0x64fc9c\n0x64fc9c"]
    BB17["Block 17\n0x64fdef\n0x64fdf4"]
    BB18["Block 18\n0x64fca2\n0x64fca2"]
    BB19["Block 19\n0x64fc64\n0x64fc66"]
    BB20["Block 20\n0x64fca6\n0x64fcab"]
    BB21["Block 21\n0x64fcb1\n0x64fcb4"]
    BB22["Block 22\n0x64fdf9\n0x64fdff"]
    BB23["Block 23\n0x64fe05\n0x64fe08"]
    BB24["Block 24\n0x64fe0e\n0x64fe11"]
    BB25["Block 25\n0x64fe13\n0x64fe16"]
    BB26["Block 26\n0x64fe2b\n0x64fe30"]
    BB27["Block 27\n0x64fe18\n0x64fe1b"]
    BB28["Block 28\n0x64fe21\n0x64fe26"]
    BB29["Block 29\n0x64fcba\n0x64fcbd"]
    BB30["Block 30\n0x64fcc2\n0x64fcc2"]
    BB31["Block 31\n0x64fcc4\n0x64fcc6"]
    BB32["Block 32\n0x64fccc\n0x64fcd4"]
    BB33["Block 33\n0x64fcd6\n0x64fcda"]
    BB34["Block 34\n0x64fce0\n0x64fcff"]
    BB35["Block 35\n0x64fe35\n0x64fe69"]
    BB36["Block 36\n0x64fd05\n0x64fdaf"]
    BB37["Block 37\n0x64fe6d\n0x64fe8b"]
    BB38["Block 38\n0x64ff71\n0x64ff78"]
    BB39["Block 39\n0x64ff7a\n0x64ff7a"]
    BB40["Block 40\n0x64ff7d\n0x64ffb1"]
    BB41["Block 41\n0x64ffb3\n0x64ffba"]
    BB42["Block 42\n0x64ffbc\n0x64ffbc"]
    BB43["Block 43\n0x64ffbf\n0x65000f"]
    BB44["Block 44\n0x64fed1\n0x64ff15"]
    BB45["Block 45\n0x64fe92\n0x64fe99"]
    BB46["Block 46\n0x64fe9b\n0x64fe9b"]
    BB47["Block 47\n0x64fe9e\n0x64feb5"]
    BB48["Block 48\n0x64ff1a\n0x64ff27"]
    BB49["Block 49\n0x64feba\n0x64fec1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"switch case"| BB17
    BB7 -->|"switch case"| BB18
    BB7 -->|"switch case"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"switch case"| BB49
    BB37 -->|"switch case"| BB48
    BB37 -->|"switch case"| BB45
    BB37 -->|"switch case"| BB44
    BB37 -->|"switch case"| BB41
    BB37 -->|"switch case"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fc10 | 0x64fc2f | 0 | 2 |
| 1 | 0x64fc31 | 0x64fc37 | 1 | 2 |
| 2 | 0x64fc39 | 0x64fc3c | 1 | 2 |
| 3 | 0x64fc48 | 0x64fc58 | 2 | 1 |
| 4 | 0x64fc3e | 0x64fc46 | 2 | 1 |
| 5 | 0x64fc5c | 0x64fc62 | 2 | 2 |
| 6 | 0x64fc68 | 0x64fc71 | 1 | 2 |
| 7 | 0x64fdd3 | 0x64fde8 | 1 | 3 |
| 8 | 0x64fc77 | 0x64fc7c | 1 | 2 |
| 9 | 0x64fdc9 | 0x64fdce | 1 | 1 |
| 10 | 0x64fc82 | 0x64fc87 | 1 | 2 |
| 11 | 0x64fdb4 | 0x64fdb9 | 1 | 2 |
| 12 | 0x64fdbf | 0x64fdc4 | 1 | 1 |
| 13 | 0x64fc8d | 0x64fc92 | 1 | 2 |
| 14 | 0x64fc94 | 0x64fc97 | 1 | 2 |
| 15 | 0x64fc99 | 0x64fc99 | 1 | 1 |
| 16 | 0x64fc9c | 0x64fc9c | 2 | 2 |
| 17 | 0x64fdef | 0x64fdf4 | 2 | 1 |
| 18 | 0x64fca2 | 0x64fca2 | 4 | 1 |
| 19 | 0x64fc64 | 0x64fc66 | 3 | 1 |
| 20 | 0x64fca6 | 0x64fcab | 4 | 2 |
| 21 | 0x64fcb1 | 0x64fcb4 | 1 | 2 |
| 22 | 0x64fdf9 | 0x64fdff | 2 | 2 |
| 23 | 0x64fe05 | 0x64fe08 | 1 | 2 |
| 24 | 0x64fe0e | 0x64fe11 | 1 | 2 |
| 25 | 0x64fe13 | 0x64fe16 | 1 | 2 |
| 26 | 0x64fe2b | 0x64fe30 | 2 | 1 |
| 27 | 0x64fe18 | 0x64fe1b | 1 | 2 |
| 28 | 0x64fe21 | 0x64fe26 | 1 | 1 |
| 29 | 0x64fcba | 0x64fcbd | 1 | 2 |
| 30 | 0x64fcc2 | 0x64fcc2 | 3 | 1 |
| 31 | 0x64fcc4 | 0x64fcc6 | 5 | 2 |
| 32 | 0x64fccc | 0x64fcd4 | 1 | 2 |
| 33 | 0x64fcd6 | 0x64fcda | 1 | 2 |
| 34 | 0x64fce0 | 0x64fcff | 2 | 2 |
| 35 | 0x64fe35 | 0x64fe69 | 3 | 1 |
| 36 | 0x64fd05 | 0x64fdaf | 1 | 1 |
| 37 | 0x64fe6d | 0x64fe8b | 2 | 6 |
| 38 | 0x64ff71 | 0x64ff78 | 1 | 2 |
| 39 | 0x64ff7a | 0x64ff7a | 1 | 1 |
| 40 | 0x64ff7d | 0x64ffb1 | 2 | 1 |
| 41 | 0x64ffb3 | 0x64ffba | 1 | 2 |
| 42 | 0x64ffbc | 0x64ffbc | 1 | 1 |
| 43 | 0x64ffbf | 0x65000f | 2 | 1 |
| 44 | 0x64fed1 | 0x64ff15 | 1 | 1 |
| 45 | 0x64fe92 | 0x64fe99 | 1 | 2 |
| 46 | 0x64fe9b | 0x64fe9b | 1 | 1 |
| 47 | 0x64fe9e | 0x64feb5 | 2 | 1 |
| 48 | 0x64ff1a | 0x64ff27 | 1 | 1 |
| 49 | 0x64feba | 0x64fec1 | 1 | 2 |
| 50 | 0x64fec3 | 0x64fec3 | 1 | 1 |
| 51 | 0x64fec6 | 0x64fecf | 2 | 1 |
| 52 | 0x64ff2b | 0x64ff41 | 2 | 1 |
| 53 | 0x64ff45 | 0x64ff6c | 2 | 1 |
| 54 | 0x650013 | 0x65003a | 4 | 2 |
| 55 | 0x650040 | 0x650045 | 1 | 2 |
| 56 | 0x65004b | 0x650089 | 1 | 2 |
| 57 | 0x65008b | 0x65008b | 1 | 1 |
| 58 | 0x65008e | 0x6500ce | 2 | 1 |
| 59 | 0x6500d1 | 0x6500e6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `bVar9` | local | 3 |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_28` | local | 7 |
| `fStack_30` | local | 8 |
| `fStack_3c` | local | 10 |
| `fStack_4` | local | 6 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 2 |
| `fVar3` | local | 10 |
| `fVar5` | local | 6 |
| `fVar7` | local | 5 |
| `iVar1` | local | 3 |
| `iVar2` | local | 4 |
| `iVar6` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `pfVar4` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x6bf230, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064fc10["FUN_0064fc10"]
    FUN_00650a80_caller["FUN_00650a80"]
    FUN_00650a80_caller --> FUN_0064fc10
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0064fc10
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064fc10 -->|"call"| FUN_006e3d10_callee
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064fc10 -->|"call"| FUN_006e3d10_callee
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064fc10 -->|"call"| FUN_006e3d10_callee
    FUN_006bf230_callee["FUN_006bf230"]
    FUN_0064fc10 -->|"call"| FUN_006bf230_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_0064fc10 -->|"call"| FUN_0059c810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650a80` | `—` | `0x650a80` |
| `FUN_0065188d` | `—` | `0x65188d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64fd1e` | No | No |  |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64fd57` | No | No |  |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64fe54` | No | No |  |
| `FUN_006bf230` | `—` | `0x6bf230` | `0x65007c` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6500b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6526a1` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650ad3` | FUN_00650a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
