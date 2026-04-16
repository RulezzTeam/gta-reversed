# Function: `FUN_007d2410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2410` |
| **Signature** | `undefined FUN_007d2410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2410\n0x7d241b"]
    BB1["Block 1\n0x7d2421\n0x7d2427"]
    BB2["Block 2\n0x7d242d\n0x7d2433"]
    BB3["Block 3\n0x7d2439\n0x7d2443"]
    BB4["Block 4\n0x7d2445\n0x7d244a"]
    BB5["Block 5\n0x7d248a\n0x7d24b2"]
    BB6["Block 6\n0x7d244c\n0x7d246d"]
    BB7["Block 7\n0x7d2471\n0x7d2471"]
    BB8["Block 8\n0x7d2473\n0x7d2479"]
    BB9["Block 9\n0x7d247a\n0x7d247a"]
    BB10["Block 10\n0x7d247c\n0x7d2488"]
    BB11["Block 11\n0x7d24b8\n0x7d24ba"]
    BB12["Block 12\n0x7d24c0\n0x7d24cb"]
    BB13["Block 13\n0x7d24cf\n0x7d24df"]
    BB14["Block 14\n0x7d24e5\n0x7d24e8"]
    BB15["Block 15\n0x7d24ea\n0x7d24ea"]
    BB16["Block 16\n0x7d24ea\n0x7d24ea"]
    BB17["Block 17\n0x7d24ec\n0x7d24fa"]
    BB18["Block 18\n0x7d25c0\n0x7d25cf"]
    BB19["Block 19\n0x7d2500\n0x7d2504"]
    BB20["Block 20\n0x7d2506\n0x7d2509"]
    BB21["Block 21\n0x7d2521\n0x7d2523"]
    BB22["Block 22\n0x7d250b\n0x7d2510"]
    BB23["Block 23\n0x7d2512\n0x7d2512"]
    BB24["Block 24\n0x7d2512\n0x7d2512"]
    BB25["Block 25\n0x7d2514\n0x7d251f"]
    BB26["Block 26\n0x7d2529\n0x7d2548"]
    BB27["Block 27\n0x7d254b\n0x7d254b"]
    BB28["Block 28\n0x7d254d\n0x7d2552"]
    BB29["Block 29\n0x7d2555\n0x7d2555"]
    BB30["Block 30\n0x7d2557\n0x7d256a"]
    BB31["Block 31\n0x7d256c\n0x7d2576"]
    BB32["Block 32\n0x7d2579\n0x7d2579"]
    BB33["Block 33\n0x7d257b\n0x7d257d"]
    BB34["Block 34\n0x7d2580\n0x7d2580"]
    BB35["Block 35\n0x7d2582\n0x7d25be"]
    BB36["Block 36\n0x7d25d2\n0x7d25e2"]
    BB37["Block 37\n0x7d25e8\n0x7d25ed"]
    BB38["Block 38\n0x7d2580\n0x7d2580"]
    BB39["Block 39\n0x7d2579\n0x7d2579"]
    BB40["Block 40\n0x7d2555\n0x7d2555"]
    BB41["Block 41\n0x7d254b\n0x7d254b"]
    BB42["Block 42\n0x7d247a\n0x7d247a"]
    BB43["Block 43\n0x7d2471\n0x7d2471"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB37
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB43
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB43
    BB8 -->|"fallthrough"| BB42
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB42
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"fallthrough"| BB40
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB13
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2410 | 0x7d241b | 0 | 2 |
| 1 | 0x7d2421 | 0x7d2427 | 1 | 2 |
| 2 | 0x7d242d | 0x7d2433 | 1 | 2 |
| 3 | 0x7d2439 | 0x7d2443 | 1 | 2 |
| 4 | 0x7d2445 | 0x7d244a | 1 | 2 |
| 5 | 0x7d248a | 0x7d24b2 | 1 | 1 |
| 6 | 0x7d244c | 0x7d246d | 1 | 1 |
| 7 | 0x7d2471 | 0x7d2471 | 2 | 2 |
| 8 | 0x7d2473 | 0x7d2479 | 1 | 1 |
| 9 | 0x7d247a | 0x7d247a | 2 | 2 |
| 10 | 0x7d247c | 0x7d2488 | 1 | 1 |
| 11 | 0x7d24b8 | 0x7d24ba | 3 | 2 |
| 12 | 0x7d24c0 | 0x7d24cb | 1 | 1 |
| 13 | 0x7d24cf | 0x7d24df | 2 | 2 |
| 14 | 0x7d24e5 | 0x7d24e8 | 1 | 1 |
| 15 | 0x7d24ea | 0x7d24ea | 2 | 2 |
| 16 | 0x7d24ea | 0x7d24ea | 1 | 2 |
| 17 | 0x7d24ec | 0x7d24fa | 2 | 2 |
| 18 | 0x7d25c0 | 0x7d25cf | 1 | 1 |
| 19 | 0x7d2500 | 0x7d2504 | 1 | 2 |
| 20 | 0x7d2506 | 0x7d2509 | 1 | 2 |
| 21 | 0x7d2521 | 0x7d2523 | 2 | 1 |
| 22 | 0x7d250b | 0x7d2510 | 1 | 1 |
| 23 | 0x7d2512 | 0x7d2512 | 2 | 2 |
| 24 | 0x7d2512 | 0x7d2512 | 1 | 2 |
| 25 | 0x7d2514 | 0x7d251f | 2 | 1 |
| 26 | 0x7d2529 | 0x7d2548 | 2 | 1 |
| 27 | 0x7d254b | 0x7d254b | 2 | 2 |
| 28 | 0x7d254d | 0x7d2552 | 1 | 1 |
| 29 | 0x7d2555 | 0x7d2555 | 2 | 2 |
| 30 | 0x7d2557 | 0x7d256a | 1 | 2 |
| 31 | 0x7d256c | 0x7d2576 | 1 | 1 |
| 32 | 0x7d2579 | 0x7d2579 | 2 | 2 |
| 33 | 0x7d257b | 0x7d257d | 1 | 1 |
| 34 | 0x7d2580 | 0x7d2580 | 2 | 2 |
| 35 | 0x7d2582 | 0x7d25be | 2 | 1 |
| 36 | 0x7d25d2 | 0x7d25e2 | 3 | 2 |
| 37 | 0x7d25e8 | 0x7d25ed | 5 | 0 |
| 38 | 0x7d2580 | 0x7d2580 | 1 | 1 |
| 39 | 0x7d2579 | 0x7d2579 | 1 | 1 |
| 40 | 0x7d2555 | 0x7d2555 | 1 | 1 |
| 41 | 0x7d254b | 0x7d254b | 1 | 1 |
| 42 | 0x7d247a | 0x7d247a | 1 | 1 |
| 43 | 0x7d2471 | 0x7d2471 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 2 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar13` | local | 7 |
| `piVar10` | local | 1 |
| `piVar9` | local | 1 |
| `puVar11` | local | 4 |
| `puVar12` | local | 19 |
| `puVar3` | local | 20 |
| `uVar4` | local | 1 |
| `uVar5` | local | 19 |
| `uVar7` | local | 1 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000277, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000025f, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000247, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2410["FUN_007d2410"]
    FUN_007e61d0_caller["FUN_007e61d0"]
    FUN_007e61d0_caller --> FUN_007d2410
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007d2410
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2410 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d2410 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2410 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2410 -->|"call"| FUN_007debd0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d2410 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007e6370` | `—` | `0x7e6370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2457` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d247c` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d249e` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2533` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d25ca` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e6351` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6533` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
