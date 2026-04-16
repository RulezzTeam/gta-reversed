# Function: `FUN_007e2770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2770` |
| **Signature** | `undefined FUN_007e2770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2770\n0x7e2784"]
    BB1["Block 1\n0x7e281d\n0x7e281f"]
    BB2["Block 2\n0x7e2825\n0x7e2843"]
    BB3["Block 3\n0x7e2843\n0x7e2843"]
    BB4["Block 4\n0x7e2845\n0x7e286c"]
    BB5["Block 5\n0x7e286e\n0x7e2870"]
    BB6["Block 6\n0x7e2872\n0x7e2888"]
    BB7["Block 7\n0x7e288b\n0x7e289b"]
    BB8["Block 8\n0x7e28ab\n0x7e28ae"]
    BB9["Block 9\n0x7e289d\n0x7e28a7"]
    BB10["Block 10\n0x7e28b0\n0x7e28b0"]
    BB11["Block 11\n0x7e28b2\n0x7e28c4"]
    BB12["Block 12\n0x7e2b0c\n0x7e2b13"]
    BB13["Block 13\n0x7e28ca\n0x7e28e8"]
    BB14["Block 14\n0x7e2b0c\n0x7e2b13"]
    BB15["Block 15\n0x7e28f3\n0x7e28f5"]
    BB16["Block 16\n0x7e28f7\n0x7e2902"]
    BB17["Block 17\n0x7e2907\n0x7e2909"]
    BB18["Block 18\n0x7e290f\n0x7e2914"]
    BB19["Block 19\n0x7e291a\n0x7e291d"]
    BB20["Block 20\n0x7e2923\n0x7e2941"]
    BB21["Block 21\n0x7e2941\n0x7e2941"]
    BB22["Block 22\n0x7e2943\n0x7e296a"]
    BB23["Block 23\n0x7e296c\n0x7e296e"]
    BB24["Block 24\n0x7e2970\n0x7e2986"]
    BB25["Block 25\n0x7e2989\n0x7e2996"]
    BB26["Block 26\n0x7e29ab\n0x7e29b1"]
    BB27["Block 27\n0x7e2998\n0x7e29a7"]
    BB28["Block 28\n0x7e29b3\n0x7e29b3"]
    BB29["Block 29\n0x7e29b5\n0x7e29c7"]
    BB30["Block 30\n0x7e2b0c\n0x7e2b13"]
    BB31["Block 31\n0x7e29cd\n0x7e29eb"]
    BB32["Block 32\n0x7e2b0c\n0x7e2b13"]
    BB33["Block 33\n0x7e278a\n0x7e2790"]
    BB34["Block 34\n0x7e2798\n0x7e279f"]
    BB35["Block 35\n0x7e29f3\n0x7e2a18"]
    BB36["Block 36\n0x7e2a64\n0x7e2a9e"]
    BB37["Block 37\n0x7e2aa0\n0x7e2ab5"]
    BB38["Block 38\n0x7e2ab6\n0x7e2abc"]
    BB39["Block 39\n0x7e2abe\n0x7e2ac4"]
    BB40["Block 40\n0x7e2ac6\n0x7e2acc"]
    BB41["Block 41\n0x7e2ace\n0x7e2ae3"]
    BB42["Block 42\n0x7e2ae4\n0x7e2b13"]
    BB43["Block 43\n0x7e27a5\n0x7e27bf"]
    BB44["Block 44\n0x7e27c1\n0x7e27e8"]
    BB45["Block 45\n0x7e27ea\n0x7e27ec"]
    BB46["Block 46\n0x7e27ee\n0x7e2804"]
    BB47["Block 47\n0x7e2807\n0x7e2812"]
    BB48["Block 48\n0x7e2b0c\n0x7e2b13"]
    BB49["Block 49\n0x7e2a1a\n0x7e2a22"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB48
    BB13 -->|"branch false"| BB49
    BB13 -->|"branch true"| BB48
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB34
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB48
    BB31 -->|"branch false"| BB49
    BB31 -->|"branch true"| BB48
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB49
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2770 | 0x7e2784 | 0 | 2 |
| 1 | 0x7e281d | 0x7e281f | 1 | 2 |
| 2 | 0x7e2825 | 0x7e2843 | 1 | 1 |
| 3 | 0x7e2843 | 0x7e2843 | 2 | 2 |
| 4 | 0x7e2845 | 0x7e286c | 1 | 1 |
| 5 | 0x7e286e | 0x7e2870 | 1 | 2 |
| 6 | 0x7e2872 | 0x7e2888 | 1 | 1 |
| 7 | 0x7e288b | 0x7e289b | 2 | 2 |
| 8 | 0x7e28ab | 0x7e28ae | 1 | 2 |
| 9 | 0x7e289d | 0x7e28a7 | 1 | 2 |
| 10 | 0x7e28b0 | 0x7e28b0 | 2 | 1 |
| 11 | 0x7e28b2 | 0x7e28c4 | 3 | 2 |
| 12 | 0x7e2b0c | 0x7e2b13 | 1 | 0 |
| 13 | 0x7e28ca | 0x7e28e8 | 1 | 2 |
| 14 | 0x7e2b0c | 0x7e2b13 | 1 | 0 |
| 15 | 0x7e28f3 | 0x7e28f5 | 1 | 2 |
| 16 | 0x7e28f7 | 0x7e2902 | 1 | 1 |
| 17 | 0x7e2907 | 0x7e2909 | 1 | 2 |
| 18 | 0x7e290f | 0x7e2914 | 1 | 2 |
| 19 | 0x7e291a | 0x7e291d | 1 | 2 |
| 20 | 0x7e2923 | 0x7e2941 | 1 | 1 |
| 21 | 0x7e2941 | 0x7e2941 | 2 | 2 |
| 22 | 0x7e2943 | 0x7e296a | 1 | 1 |
| 23 | 0x7e296c | 0x7e296e | 1 | 2 |
| 24 | 0x7e2970 | 0x7e2986 | 1 | 1 |
| 25 | 0x7e2989 | 0x7e2996 | 2 | 2 |
| 26 | 0x7e29ab | 0x7e29b1 | 1 | 2 |
| 27 | 0x7e2998 | 0x7e29a7 | 1 | 2 |
| 28 | 0x7e29b3 | 0x7e29b3 | 2 | 1 |
| 29 | 0x7e29b5 | 0x7e29c7 | 3 | 2 |
| 30 | 0x7e2b0c | 0x7e2b13 | 1 | 0 |
| 31 | 0x7e29cd | 0x7e29eb | 1 | 2 |
| 32 | 0x7e2b0c | 0x7e2b13 | 1 | 0 |
| 33 | 0x7e278a | 0x7e2790 | 1 | 1 |
| 34 | 0x7e2798 | 0x7e279f | 5 | 2 |
| 35 | 0x7e29f3 | 0x7e2a18 | 1 | 2 |
| 36 | 0x7e2a64 | 0x7e2a9e | 1 | 2 |
| 37 | 0x7e2aa0 | 0x7e2ab5 | 1 | 0 |
| 38 | 0x7e2ab6 | 0x7e2abc | 1 | 2 |
| 39 | 0x7e2abe | 0x7e2ac4 | 1 | 2 |
| 40 | 0x7e2ac6 | 0x7e2acc | 1 | 2 |
| 41 | 0x7e2ace | 0x7e2ae3 | 2 | 0 |
| 42 | 0x7e2ae4 | 0x7e2b13 | 2 | 0 |
| 43 | 0x7e27a5 | 0x7e27bf | 1 | 2 |
| 44 | 0x7e27c1 | 0x7e27e8 | 2 | 2 |
| 45 | 0x7e27ea | 0x7e27ec | 2 | 2 |
| 46 | 0x7e27ee | 0x7e2804 | 1 | 1 |
| 47 | 0x7e2807 | 0x7e2812 | 2 | 2 |
| 48 | 0x7e2b0c | 0x7e2b13 | 1 | 0 |
| 49 | 0x7e2a1a | 0x7e2a22 | 4 | 2 |
| 50 | 0x7e2a24 | 0x7e2a2a | 1 | 2 |
| 51 | 0x7e2a2c | 0x7e2a2e | 2 | 2 |
| 52 | 0x7e2a30 | 0x7e2a36 | 1 | 2 |
| 53 | 0x7e2a4e | 0x7e2a63 | 2 | 0 |
| 54 | 0x7e2a38 | 0x7e2a4d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 7 |
| `bVar3` | local | 6 |
| `bVar4` | local | 1 |
| `iVar5` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 43 |
| `uStack_6` | local | 7 |
| `uStack_7` | local | 7 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 6 |
| `uVar2` | local | 3 |
| `uVar6` | local | 7 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7e19f0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e2770["FUN_007e2770"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e2770
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e2770
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e2770 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2770 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2770 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2770 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e2770 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2770 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2770 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e2770 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e2770 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2770 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e2770 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e2770 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e2790` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e27ab` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e27d0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e27d8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e27f7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e27ff` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2808` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e282b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2854` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e285c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e287b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2883` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e28ba` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e28cf` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e28fd` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2929` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2952` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e295a` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e2979` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2981` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e29bd` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e29d2` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e29fb` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e2a08` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e2a0e` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e2a3e` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e2a54` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2aa6` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e2ad4` | No | No |  |
| `FUN_007d1be0` | `—` | `0x7d1be0` | `0x7e2afc` | No | No |  |
| `FUN_007d1c70` | `—` | `0x7d1c70` | `0x7e2b04` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3c70` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d453b` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
