# Function: `FUN_00574010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574010` |
| **Signature** | `undefined FUN_00574010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x574010\n0x574084"]
    BB1["Block 1\n0x574090\n0x57409c"]
    BB2["Block 2\n0x574086\n0x57408e"]
    BB3["Block 3\n0x5740a0\n0x5740aa"]
    BB4["Block 4\n0x5740b6\n0x5740c2"]
    BB5["Block 5\n0x5740ac\n0x5740b4"]
    BB6["Block 6\n0x5740c6\n0x5740e0"]
    BB7["Block 7\n0x5740ea\n0x5740f0"]
    BB8["Block 8\n0x5740e2\n0x5740e8"]
    BB9["Block 9\n0x5740f6\n0x574100"]
    BB10["Block 10\n0x57410a\n0x574110"]
    BB11["Block 11\n0x574102\n0x574108"]
    BB12["Block 12\n0x574116\n0x574118"]
    BB13["Block 13\n0x574122\n0x574128"]
    BB14["Block 14\n0x57411a\n0x574120"]
    BB15["Block 15\n0x57412e\n0x574133"]
    BB16["Block 16\n0x57413d\n0x574143"]
    BB17["Block 17\n0x574135\n0x57413b"]
    BB18["Block 18\n0x574149\n0x57419e"]
    BB19["Block 19\n0x5741aa\n0x5741b6"]
    BB20["Block 20\n0x5741a0\n0x5741a8"]
    BB21["Block 21\n0x5741ba\n0x5741c4"]
    BB22["Block 22\n0x5741d0\n0x5741dc"]
    BB23["Block 23\n0x5741c6\n0x5741ce"]
    BB24["Block 24\n0x5741e0\n0x574211"]
    BB25["Block 25\n0x574252\n0x57426a"]
    BB26["Block 26\n0x574213\n0x574250"]
    BB27["Block 27\n0x57426f\n0x574287"]
    BB28["Block 28\n0x574289\n0x574299"]
    BB29["Block 29\n0x57429b\n0x5742ab"]
    BB30["Block 30\n0x5742ad\n0x5742bd"]
    BB31["Block 31\n0x5742bf\n0x5742cf"]
    BB32["Block 32\n0x5742d1\n0x5742dc"]
    BB33["Block 33\n0x5742df\n0x5742e9"]
    BB34["Block 34\n0x5742f5\n0x574301"]
    BB35["Block 35\n0x5742eb\n0x5742f3"]
    BB36["Block 36\n0x574305\n0x574320"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574010 | 0x574084 | 0 | 2 |
| 1 | 0x574090 | 0x57409c | 1 | 1 |
| 2 | 0x574086 | 0x57408e | 1 | 1 |
| 3 | 0x5740a0 | 0x5740aa | 2 | 2 |
| 4 | 0x5740b6 | 0x5740c2 | 1 | 1 |
| 5 | 0x5740ac | 0x5740b4 | 1 | 1 |
| 6 | 0x5740c6 | 0x5740e0 | 2 | 2 |
| 7 | 0x5740ea | 0x5740f0 | 1 | 1 |
| 8 | 0x5740e2 | 0x5740e8 | 1 | 1 |
| 9 | 0x5740f6 | 0x574100 | 2 | 2 |
| 10 | 0x57410a | 0x574110 | 1 | 1 |
| 11 | 0x574102 | 0x574108 | 1 | 1 |
| 12 | 0x574116 | 0x574118 | 2 | 2 |
| 13 | 0x574122 | 0x574128 | 1 | 1 |
| 14 | 0x57411a | 0x574120 | 1 | 1 |
| 15 | 0x57412e | 0x574133 | 2 | 2 |
| 16 | 0x57413d | 0x574143 | 1 | 1 |
| 17 | 0x574135 | 0x57413b | 1 | 1 |
| 18 | 0x574149 | 0x57419e | 2 | 2 |
| 19 | 0x5741aa | 0x5741b6 | 1 | 1 |
| 20 | 0x5741a0 | 0x5741a8 | 1 | 1 |
| 21 | 0x5741ba | 0x5741c4 | 2 | 2 |
| 22 | 0x5741d0 | 0x5741dc | 1 | 1 |
| 23 | 0x5741c6 | 0x5741ce | 1 | 1 |
| 24 | 0x5741e0 | 0x574211 | 2 | 2 |
| 25 | 0x574252 | 0x57426a | 1 | 1 |
| 26 | 0x574213 | 0x574250 | 1 | 1 |
| 27 | 0x57426f | 0x574287 | 2 | 2 |
| 28 | 0x574289 | 0x574299 | 1 | 2 |
| 29 | 0x57429b | 0x5742ab | 1 | 2 |
| 30 | 0x5742ad | 0x5742bd | 1 | 2 |
| 31 | 0x5742bf | 0x5742cf | 1 | 2 |
| 32 | 0x5742d1 | 0x5742dc | 4 | 1 |
| 33 | 0x5742df | 0x5742e9 | 3 | 2 |
| 34 | 0x5742f5 | 0x574301 | 1 | 1 |
| 35 | 0x5742eb | 0x5742f3 | 1 | 1 |
| 36 | 0x574305 | 0x574320 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 19 |
| `fStack_14` | local | 23 |
| `fStack_18` | local | 6 |
| `fStack_4` | local | 19 |
| `fStack_8` | local | 20 |
| `fStack_c` | local | 20 |
| `fVar5` | local | 3 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 2 |
| `sVar1` | local | 1 |
| `uVar3` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7194e0, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a5e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00574010["FUN_00574010"]
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> FUN_00574010
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00574010
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00574010
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_00574010 -->|"call"| FUN_007195c0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00574010 -->|"call"| FUN_007195b0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00574010 -->|"call"| FUN_00719490_callee
    FUN_007194e0_callee["FUN_007194e0"]
    FUN_00574010 -->|"call"| FUN_007194e0_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00574010 -->|"call"| FUN_00719610_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00574010 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00574010 -->|"call"| FUN_00719430_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_00574010 -->|"call"| FUN_00719570_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00574010 -->|"call"| FUN_00719380_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00574010 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_00574010 -->|"call"| FUN_00573ee0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00574010 -->|"call"| FUN_006a0050_callee
    FUN_0071a5e0_callee["FUN_0071a5e0"]
    FUN_00574010 -->|"call"| FUN_0071a5e0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00574010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00574010 -->|"call"| FUN_00821b40_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00574010 -->|"call"| FUN_006a0050_callee
    __stricmp_callee["__stricmp"]
    FUN_00574010 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x57401b` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x574022` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x574029` | No | No |  |
| `FUN_007194e0` | `—` | `0x7194e0` | `0x574046` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57404d` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x574061` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x574069` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x574070` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x5740d0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57417c` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x574193` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5741ea` | No | No |  |
| `FUN_0071a5e0` | `—` | `0x71a5e0` | `0x5741fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x574247` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57426a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x574279` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x57428f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5742a1` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5742b3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5742c5` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x5742d7` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x574313` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579425` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bba0` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc8c` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575478` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
