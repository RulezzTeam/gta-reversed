# Function: `FUN_007e21f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e21f0` |
| **Signature** | `undefined FUN_007e21f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x7e21f0\n0x7e2206"]
    BB1["Block 1\n0x7e2212\n0x7e2214"]
    BB2["Block 2\n0x7e2309\n0x7e230b"]
    BB3["Block 3\n0x7e230d\n0x7e230d"]
    BB4["Block 4\n0x7e221a\n0x7e223b"]
    BB5["Block 5\n0x7e223d\n0x7e2264"]
    BB6["Block 6\n0x7e2266\n0x7e2268"]
    BB7["Block 7\n0x7e226a\n0x7e2280"]
    BB8["Block 8\n0x7e2283\n0x7e2293"]
    BB9["Block 9\n0x7e22a3\n0x7e22a6"]
    BB10["Block 10\n0x7e2295\n0x7e229f"]
    BB11["Block 11\n0x7e22a8\n0x7e22a8"]
    BB12["Block 12\n0x7e22aa\n0x7e22bc"]
    BB13["Block 13\n0x7e25ef\n0x7e25f9"]
    BB14["Block 14\n0x7e22c2\n0x7e2304"]
    BB15["Block 15\n0x7e2208\n0x7e220d"]
    BB16["Block 16\n0x7e2312\n0x7e2318"]
    BB17["Block 17\n0x7e231b\n0x7e232d"]
    BB18["Block 18\n0x7e2401\n0x7e240e"]
    BB19["Block 19\n0x7e2410\n0x7e241d"]
    BB20["Block 20\n0x7e2423\n0x7e242c"]
    BB21["Block 21\n0x7e2432\n0x7e2446"]
    BB22["Block 22\n0x7e2448\n0x7e246f"]
    BB23["Block 23\n0x7e2471\n0x7e2473"]
    BB24["Block 24\n0x7e2475\n0x7e248b"]
    BB25["Block 25\n0x7e248e\n0x7e2494"]
    BB26["Block 26\n0x7e24ef\n0x7e24f4"]
    BB27["Block 27\n0x7e24f7\n0x7e2509"]
    BB28["Block 28\n0x7e250b\n0x7e250f"]
    BB29["Block 29\n0x7e2511\n0x7e2546"]
    BB30["Block 30\n0x7e2548\n0x7e2553"]
    BB31["Block 31\n0x7e2555\n0x7e255d"]
    BB32["Block 32\n0x7e255f\n0x7e2565"]
    BB33["Block 33\n0x7e2567\n0x7e2569"]
    BB34["Block 34\n0x7e256b\n0x7e2571"]
    BB35["Block 35\n0x7e2573\n0x7e257e"]
    BB36["Block 36\n0x7e2580\n0x7e2586"]
    BB37["Block 37\n0x7e258e\n0x7e25ad"]
    BB38["Block 38\n0x7e25af\n0x7e25b1"]
    BB39["Block 39\n0x7e25b3\n0x7e25b7"]
    BB40["Block 40\n0x7e25b9\n0x7e25c0"]
    BB41["Block 41\n0x7e25c2\n0x7e25d0"]
    BB42["Block 42\n0x7e25d7\n0x7e25db"]
    BB43["Block 43\n0x7e25dd\n0x7e25f9"]
    BB44["Block 44\n0x7e25ef\n0x7e25f9"]
    BB45["Block 45\n0x7e25ef\n0x7e25f9"]
    BB46["Block 46\n0x7e25ef\n0x7e25f9"]
    BB47["Block 47\n0x7e25ef\n0x7e25f9"]
    BB48["Block 48\n0x7e2333\n0x7e2354"]
    BB49["Block 49\n0x7e2356\n0x7e237d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB48
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e21f0 | 0x7e2206 | 0 | 2 |
| 1 | 0x7e2212 | 0x7e2214 | 1 | 2 |
| 2 | 0x7e2309 | 0x7e230b | 1 | 2 |
| 3 | 0x7e230d | 0x7e230d | 1 | 1 |
| 4 | 0x7e221a | 0x7e223b | 1 | 2 |
| 5 | 0x7e223d | 0x7e2264 | 2 | 2 |
| 6 | 0x7e2266 | 0x7e2268 | 2 | 2 |
| 7 | 0x7e226a | 0x7e2280 | 1 | 1 |
| 8 | 0x7e2283 | 0x7e2293 | 2 | 2 |
| 9 | 0x7e22a3 | 0x7e22a6 | 1 | 2 |
| 10 | 0x7e2295 | 0x7e229f | 1 | 2 |
| 11 | 0x7e22a8 | 0x7e22a8 | 2 | 1 |
| 12 | 0x7e22aa | 0x7e22bc | 3 | 2 |
| 13 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 14 | 0x7e22c2 | 0x7e2304 | 1 | 1 |
| 15 | 0x7e2208 | 0x7e220d | 1 | 1 |
| 16 | 0x7e2312 | 0x7e2318 | 2 | 1 |
| 17 | 0x7e231b | 0x7e232d | 2 | 2 |
| 18 | 0x7e2401 | 0x7e240e | 1 | 2 |
| 19 | 0x7e2410 | 0x7e241d | 1 | 2 |
| 20 | 0x7e2423 | 0x7e242c | 2 | 2 |
| 21 | 0x7e2432 | 0x7e2446 | 1 | 2 |
| 22 | 0x7e2448 | 0x7e246f | 2 | 2 |
| 23 | 0x7e2471 | 0x7e2473 | 2 | 2 |
| 24 | 0x7e2475 | 0x7e248b | 1 | 1 |
| 25 | 0x7e248e | 0x7e2494 | 2 | 1 |
| 26 | 0x7e24ef | 0x7e24f4 | 1 | 1 |
| 27 | 0x7e24f7 | 0x7e2509 | 2 | 2 |
| 28 | 0x7e250b | 0x7e250f | 1 | 1 |
| 29 | 0x7e2511 | 0x7e2546 | 2 | 2 |
| 30 | 0x7e2548 | 0x7e2553 | 2 | 2 |
| 31 | 0x7e2555 | 0x7e255d | 1 | 2 |
| 32 | 0x7e255f | 0x7e2565 | 1 | 2 |
| 33 | 0x7e2567 | 0x7e2569 | 2 | 2 |
| 34 | 0x7e256b | 0x7e2571 | 1 | 2 |
| 35 | 0x7e2573 | 0x7e257e | 2 | 1 |
| 36 | 0x7e2580 | 0x7e2586 | 2 | 1 |
| 37 | 0x7e258e | 0x7e25ad | 3 | 2 |
| 38 | 0x7e25af | 0x7e25b1 | 1 | 2 |
| 39 | 0x7e25b3 | 0x7e25b7 | 1 | 2 |
| 40 | 0x7e25b9 | 0x7e25c0 | 1 | 2 |
| 41 | 0x7e25c2 | 0x7e25d0 | 1 | 1 |
| 42 | 0x7e25d7 | 0x7e25db | 2 | 2 |
| 43 | 0x7e25dd | 0x7e25f9 | 1 | 0 |
| 44 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 45 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 46 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 47 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 48 | 0x7e2333 | 0x7e2354 | 1 | 2 |
| 49 | 0x7e2356 | 0x7e237d | 2 | 2 |
| 50 | 0x7e237f | 0x7e2381 | 2 | 2 |
| 51 | 0x7e2383 | 0x7e2399 | 1 | 1 |
| 52 | 0x7e239c | 0x7e23a9 | 2 | 2 |
| 53 | 0x7e23be | 0x7e23c4 | 1 | 2 |
| 54 | 0x7e23ab | 0x7e23ba | 1 | 2 |
| 55 | 0x7e23c6 | 0x7e23c6 | 2 | 1 |
| 56 | 0x7e23c8 | 0x7e23da | 3 | 2 |
| 57 | 0x7e25ef | 0x7e25f9 | 1 | 0 |
| 58 | 0x7e23e0 | 0x7e23fc | 1 | 1 |
| 59 | 0x7e2497 | 0x7e2499 | 3 | 2 |
| 60 | 0x7e249f | 0x7e24a7 | 1 | 2 |
| 61 | 0x7e24a9 | 0x7e24af | 1 | 2 |
| 62 | 0x7e24b1 | 0x7e24b3 | 2 | 2 |
| 63 | 0x7e24b5 | 0x7e24bb | 1 | 2 |
| 64 | 0x7e24d6 | 0x7e24ee | 2 | 0 |
| 65 | 0x7e24bd | 0x7e24d5 | 2 | 0 |
| 66 | 0x7e25ef | 0x7e25f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_305` | local | 31 |
| `bVar3` | local | 6 |
| `bVar4` | local | 2 |
| `iVar5` | local | 2 |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 10 |
| `pcVar10` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_306` | local | 39 |
| `uStack_307` | local | 39 |
| `uStack_308` | local | 39 |
| `uVar1` | local | 6 |
| `uVar2` | local | 3 |
| `uVar6` | local | 11 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e21f0["FUN_007e21f0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e21f0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e21f0
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e21f0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e21f0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e21f0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e21f0 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e21f0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e21f0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e21f0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e21f0 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e21f0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e21f0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e21f0 -->|"call"| FUN_007d2e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2220` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e224c` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2254` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2273` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e227b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e22b2` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e2313` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2339` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2365` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e236d` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e238c` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2394` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e23d0` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e23e5` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2432` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2457` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e245f` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e247e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2486` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e248f` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e24c3` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e24dc` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e24ef` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2519` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2526` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2549` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2579` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e2586` | No | No |  |
| `FUN_007d2130` | `—` | `0x7d2130` | `0x7e259d` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e25c8` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e25e3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3c14` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d44fc` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
