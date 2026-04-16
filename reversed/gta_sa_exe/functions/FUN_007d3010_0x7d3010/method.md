# Function: `FUN_007d3010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3010` |
| **Signature** | `undefined FUN_007d3010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3010\n0x7d301c"]
    BB1["Block 1\n0x7d3022\n0x7d3028"]
    BB2["Block 2\n0x7d302e\n0x7d303d"]
    BB3["Block 3\n0x7d303f\n0x7d3046"]
    BB4["Block 4\n0x7d306c\n0x7d3073"]
    BB5["Block 5\n0x7d3075\n0x7d308b"]
    BB6["Block 6\n0x7d308d\n0x7d309a"]
    BB7["Block 7\n0x7d3048\n0x7d304d"]
    BB8["Block 8\n0x7d304f\n0x7d305a"]
    BB9["Block 9\n0x7d305c\n0x7d306a"]
    BB10["Block 10\n0x7d30a4\n0x7d30af"]
    BB11["Block 11\n0x7d30b1\n0x7d30c6"]
    BB12["Block 12\n0x7d30c9\n0x7d30d4"]
    BB13["Block 13\n0x7d30d6\n0x7d30dc"]
    BB14["Block 14\n0x7d30df\n0x7d30e1"]
    BB15["Block 15\n0x7d30e7\n0x7d3118"]
    BB16["Block 16\n0x7d311a\n0x7d3124"]
    BB17["Block 17\n0x7d3126\n0x7d314d"]
    BB18["Block 18\n0x7d314f\n0x7d3163"]
    BB19["Block 19\n0x7d3169\n0x7d316f"]
    BB20["Block 20\n0x7d3172\n0x7d317c"]
    BB21["Block 21\n0x7d317e\n0x7d31ad"]
    BB22["Block 22\n0x7d31b0\n0x7d31ba"]
    BB23["Block 23\n0x7d31c0\n0x7d31c7"]
    BB24["Block 24\n0x7d3213\n0x7d321b"]
    BB25["Block 25\n0x7d321d\n0x7d3221"]
    BB26["Block 26\n0x7d3223\n0x7d3239"]
    BB27["Block 27\n0x7d323b\n0x7d3255"]
    BB28["Block 28\n0x7d325b\n0x7d3261"]
    BB29["Block 29\n0x7d31c9\n0x7d31d1"]
    BB30["Block 30\n0x7d31d7\n0x7d3211"]
    BB31["Block 31\n0x7d3264\n0x7d326f"]
    BB32["Block 32\n0x7d3271\n0x7d3278"]
    BB33["Block 33\n0x7d32a1\n0x7d32a9"]
    BB34["Block 34\n0x7d32ab\n0x7d32af"]
    BB35["Block 35\n0x7d32b1\n0x7d32ca"]
    BB36["Block 36\n0x7d32cc\n0x7d32df"]
    BB37["Block 37\n0x7d327a\n0x7d3282"]
    BB38["Block 38\n0x7d3284\n0x7d329f"]
    BB39["Block 39\n0x7d32ec\n0x7d32f7"]
    BB40["Block 40\n0x7d32f9\n0x7d330e"]
    BB41["Block 41\n0x7d3311\n0x7d331c"]
    BB42["Block 42\n0x7d331e\n0x7d3336"]
    BB43["Block 43\n0x7d333a\n0x7d3344"]
    BB44["Block 44\n0x7d3346\n0x7d334c"]
    BB45["Block 45\n0x7d334e\n0x7d3355"]
    BB46["Block 46\n0x7d3357\n0x7d3379"]
    BB47["Block 47\n0x7d337b\n0x7d338f"]
    BB48["Block 48\n0x7d3395\n0x7d339b"]
    BB49["Block 49\n0x7d339e\n0x7d33ab"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3010 | 0x7d301c | 0 | 2 |
| 1 | 0x7d3022 | 0x7d3028 | 1 | 2 |
| 2 | 0x7d302e | 0x7d303d | 1 | 2 |
| 3 | 0x7d303f | 0x7d3046 | 1 | 2 |
| 4 | 0x7d306c | 0x7d3073 | 1 | 2 |
| 5 | 0x7d3075 | 0x7d308b | 2 | 2 |
| 6 | 0x7d308d | 0x7d309a | 2 | 1 |
| 7 | 0x7d3048 | 0x7d304d | 1 | 2 |
| 8 | 0x7d304f | 0x7d305a | 1 | 2 |
| 9 | 0x7d305c | 0x7d306a | 1 | 1 |
| 10 | 0x7d30a4 | 0x7d30af | 5 | 2 |
| 11 | 0x7d30b1 | 0x7d30c6 | 1 | 1 |
| 12 | 0x7d30c9 | 0x7d30d4 | 2 | 2 |
| 13 | 0x7d30d6 | 0x7d30dc | 1 | 1 |
| 14 | 0x7d30df | 0x7d30e1 | 2 | 2 |
| 15 | 0x7d30e7 | 0x7d3118 | 1 | 2 |
| 16 | 0x7d311a | 0x7d3124 | 1 | 2 |
| 17 | 0x7d3126 | 0x7d314d | 2 | 2 |
| 18 | 0x7d314f | 0x7d3163 | 2 | 1 |
| 19 | 0x7d3169 | 0x7d316f | 2 | 1 |
| 20 | 0x7d3172 | 0x7d317c | 2 | 2 |
| 21 | 0x7d317e | 0x7d31ad | 1 | 1 |
| 22 | 0x7d31b0 | 0x7d31ba | 2 | 2 |
| 23 | 0x7d31c0 | 0x7d31c7 | 1 | 2 |
| 24 | 0x7d3213 | 0x7d321b | 1 | 2 |
| 25 | 0x7d321d | 0x7d3221 | 1 | 2 |
| 26 | 0x7d3223 | 0x7d3239 | 2 | 2 |
| 27 | 0x7d323b | 0x7d3255 | 2 | 1 |
| 28 | 0x7d325b | 0x7d3261 | 2 | 1 |
| 29 | 0x7d31c9 | 0x7d31d1 | 1 | 2 |
| 30 | 0x7d31d7 | 0x7d3211 | 1 | 1 |
| 31 | 0x7d3264 | 0x7d326f | 4 | 2 |
| 32 | 0x7d3271 | 0x7d3278 | 1 | 2 |
| 33 | 0x7d32a1 | 0x7d32a9 | 1 | 2 |
| 34 | 0x7d32ab | 0x7d32af | 1 | 2 |
| 35 | 0x7d32b1 | 0x7d32ca | 2 | 2 |
| 36 | 0x7d32cc | 0x7d32df | 2 | 1 |
| 37 | 0x7d327a | 0x7d3282 | 1 | 2 |
| 38 | 0x7d3284 | 0x7d329f | 1 | 1 |
| 39 | 0x7d32ec | 0x7d32f7 | 5 | 2 |
| 40 | 0x7d32f9 | 0x7d330e | 1 | 1 |
| 41 | 0x7d3311 | 0x7d331c | 2 | 2 |
| 42 | 0x7d331e | 0x7d3336 | 1 | 1 |
| 43 | 0x7d333a | 0x7d3344 | 2 | 2 |
| 44 | 0x7d3346 | 0x7d334c | 1 | 2 |
| 45 | 0x7d334e | 0x7d3355 | 1 | 2 |
| 46 | 0x7d3357 | 0x7d3379 | 2 | 2 |
| 47 | 0x7d337b | 0x7d338f | 2 | 1 |
| 48 | 0x7d3395 | 0x7d339b | 2 | 1 |
| 49 | 0x7d339e | 0x7d33ab | 2 | 2 |
| 50 | 0x7d33ad | 0x7d33ad | 1 | 1 |
| 51 | 0x7d33b3 | 0x7d33b7 | 2 | 1 |
| 52 | 0x7d33bd | 0x7d33c1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 17 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3010["FUN_007d3010"]
    FUN_007d4660_caller["FUN_007d4660"]
    FUN_007d4660_caller --> FUN_007d3010
    FUN_007d33d0_caller["FUN_007d33d0"]
    FUN_007d33d0_caller --> FUN_007d3010
    FUN_007d2130_caller["FUN_007d2130"]
    FUN_007d2130_caller --> FUN_007d3010
    FUN_007d2330_caller["FUN_007d2330"]
    FUN_007d2330_caller --> FUN_007d3010
    FUN_007d3010_caller["FUN_007d3010"]
    FUN_007d3010_caller --> FUN_007d3010
    FUN_007d0a40_caller["FUN_007d0a40"]
    FUN_007d0a40_caller --> FUN_007d3010
    FUN_007d2630_caller["FUN_007d2630"]
    FUN_007d2630_caller --> FUN_007d3010
    FUN_007d1cc0_caller["FUN_007d1cc0"]
    FUN_007d1cc0_caller --> FUN_007d3010
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d3010 -->|"call"| FUN_007d3010_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d3010 -->|"call"| FUN_007d3010_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d3010 -->|"call"| FUN_007d3010_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d3010 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d4660` | `—` | `0x7d4660` |
| `FUN_007d33d0` | `—` | `0x7d33d0` |
| `FUN_007d2130` | `—` | `0x7d2130` |
| `FUN_007d2330` | `—` | `0x7d2330` |
| `FUN_007d3010` | `—` | `0x7d3010` |
| `FUN_007d0a40` | `—` | `0x7d0a40` |
| `FUN_007d2630` | `—` | `0x7d2630` |
| `FUN_007d1cc0` | `—` | `0x7d1cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d305e` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d307d` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3092` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d30b6` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d30ef` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d30fc` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3131` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3157` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3186` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3193` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d31e1` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d31f2` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d3228` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3243` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3290` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d32b9` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d32d4` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d32fe` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3323` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3362` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d3383` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0a70` | FUN_007d0a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d214d` | FUN_007d2130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2661` | FUN_007d2630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d307d` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3228` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d32b9` | FUN_007d3010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46b7` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d46e2` | FUN_007d4660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d33e3` | FUN_007d33d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d23bc` | FUN_007d2330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1cf8` | FUN_007d1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
