# Function: `FUN_0043ffd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ffd0` |
| **Signature** | `undefined FUN_0043ffd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x43ffd0\n0x43fff5"]
    BB1["Block 1\n0x43fff7\n0x43fffe"]
    BB2["Block 2\n0x440000\n0x440016"]
    BB3["Block 3\n0x440018\n0x44002c"]
    BB4["Block 4\n0x440086\n0x44008a"]
    BB5["Block 5\n0x440069\n0x440083"]
    BB6["Block 6\n0x44002e\n0x44003c"]
    BB7["Block 7\n0x44003e\n0x440041"]
    BB8["Block 8\n0x440069\n0x440083"]
    BB9["Block 9\n0x440043\n0x440050"]
    BB10["Block 10\n0x440069\n0x440083"]
    BB11["Block 11\n0x440052\n0x440059"]
    BB12["Block 12\n0x44005b\n0x44005d"]
    BB13["Block 13\n0x440069\n0x440083"]
    BB14["Block 14\n0x44005f\n0x440062"]
    BB15["Block 15\n0x440064\n0x440067"]
    BB16["Block 16\n0x440069\n0x440083"]
    BB17["Block 17\n0x44008c\n0x440091"]
    BB18["Block 18\n0x440093\n0x4400a3"]
    BB19["Block 19\n0x4400ac\n0x44010d"]
    BB20["Block 20\n0x440113\n0x440134"]
    BB21["Block 21\n0x44013a\n0x440140"]
    BB22["Block 22\n0x4403e5\n0x4403f9"]
    BB23["Block 23\n0x4403fb\n0x4403fb"]
    BB24["Block 24\n0x440146\n0x440185"]
    BB25["Block 25\n0x44023f\n0x440246"]
    BB26["Block 26\n0x44006b\n0x4403e0"]
    BB27["Block 27\n0x44024c\n0x440267"]
    BB28["Block 28\n0x4402c2\n0x4402c2"]
    BB29["Block 29\n0x440269\n0x4402c0"]
    BB30["Block 30\n0x4402c4\n0x4402f9"]
    BB31["Block 31\n0x44018b\n0x4401a6"]
    BB32["Block 32\n0x4401b2\n0x4401b2"]
    BB33["Block 33\n0x4401a8\n0x4401b0"]
    BB34["Block 34\n0x4401b4\n0x4401f4"]
    BB35["Block 35\n0x4401fb\n0x4401fb"]
    BB36["Block 36\n0x4401f6\n0x4401f9"]
    BB37["Block 37\n0x4401fe\n0x44023a"]
    BB38["Block 38\n0x4402fd\n0x4403d8"]
    BB39["Block 39\n0x440402\n0x44041b"]
    BB40["Block 40\n0x44041d\n0x440438"]
    BB41["Block 41\n0x440443\n0x440443"]
    BB42["Block 42\n0x44043a\n0x440441"]
    BB43["Block 43\n0x440445\n0x44048e"]
    BB44["Block 44\n0x44006b\n0x440495"]
    BB45["Block 45\n0x440069\n0x440083"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB45
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB45
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB45
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB45
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB45
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB45
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB44
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ffd0 | 0x43fff5 | 0 | 2 |
| 1 | 0x43fff7 | 0x43fffe | 1 | 2 |
| 2 | 0x440000 | 0x440016 | 1 | 2 |
| 3 | 0x440018 | 0x44002c | 1 | 2 |
| 4 | 0x440086 | 0x44008a | 1 | 2 |
| 5 | 0x440069 | 0x440083 | 1 | 0 |
| 6 | 0x44002e | 0x44003c | 1 | 2 |
| 7 | 0x44003e | 0x440041 | 1 | 2 |
| 8 | 0x440069 | 0x440083 | 1 | 0 |
| 9 | 0x440043 | 0x440050 | 2 | 2 |
| 10 | 0x440069 | 0x440083 | 1 | 0 |
| 11 | 0x440052 | 0x440059 | 1 | 2 |
| 12 | 0x44005b | 0x44005d | 1 | 2 |
| 13 | 0x440069 | 0x440083 | 1 | 0 |
| 14 | 0x44005f | 0x440062 | 2 | 2 |
| 15 | 0x440064 | 0x440067 | 1 | 2 |
| 16 | 0x440069 | 0x440083 | 1 | 0 |
| 17 | 0x44008c | 0x440091 | 3 | 2 |
| 18 | 0x440093 | 0x4400a3 | 1 | 1 |
| 19 | 0x4400ac | 0x44010d | 2 | 2 |
| 20 | 0x440113 | 0x440134 | 1 | 2 |
| 21 | 0x44013a | 0x440140 | 1 | 2 |
| 22 | 0x4403e5 | 0x4403f9 | 2 | 2 |
| 23 | 0x4403fb | 0x4403fb | 1 | 1 |
| 24 | 0x440146 | 0x440185 | 1 | 2 |
| 25 | 0x44023f | 0x440246 | 1 | 2 |
| 26 | 0x44006b | 0x4403e0 | 1 | 0 |
| 27 | 0x44024c | 0x440267 | 1 | 2 |
| 28 | 0x4402c2 | 0x4402c2 | 1 | 1 |
| 29 | 0x440269 | 0x4402c0 | 1 | 1 |
| 30 | 0x4402c4 | 0x4402f9 | 2 | 1 |
| 31 | 0x44018b | 0x4401a6 | 1 | 2 |
| 32 | 0x4401b2 | 0x4401b2 | 1 | 1 |
| 33 | 0x4401a8 | 0x4401b0 | 1 | 1 |
| 34 | 0x4401b4 | 0x4401f4 | 2 | 2 |
| 35 | 0x4401fb | 0x4401fb | 1 | 1 |
| 36 | 0x4401f6 | 0x4401f9 | 1 | 1 |
| 37 | 0x4401fe | 0x44023a | 2 | 1 |
| 38 | 0x4402fd | 0x4403d8 | 2 | 1 |
| 39 | 0x440402 | 0x44041b | 3 | 2 |
| 40 | 0x44041d | 0x440438 | 1 | 2 |
| 41 | 0x440443 | 0x440443 | 1 | 1 |
| 42 | 0x44043a | 0x440441 | 1 | 1 |
| 43 | 0x440445 | 0x44048e | 2 | 1 |
| 44 | 0x44006b | 0x440495 | 2 | 0 |
| 45 | 0x440069 | 0x440083 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_48` | local | 36 |
| `cVar2` | local | 2 |
| `fStack_4c` | local | 15 |
| `fStack_50` | local | 15 |
| `fStack_54` | local | 35 |
| `fStack_58` | local | 17 |
| `fStack_70` | local | 37 |
| `fStack_74` | local | 37 |
| `fStack_78` | local | 37 |
| `fStack_7c` | local | 35 |
| `fStack_80` | local | 34 |
| `fStack_84` | local | 34 |
| `fStack_88` | local | 34 |
| `fStack_8c` | local | 35 |
| `fStack_90` | local | 35 |
| `fStack_94` | local | 35 |
| `fVar8` | local | 2 |
| `iVar3` | local | 6 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 2 |
| `puStack_8` | local | 35 |
| `puVar1` | local | 1 |
| `puVar7` | local | 1 |
| `pvStack_c` | local | 37 |
| `uStack_4` | local | 42 |
| `uStack_5c` | local | 17 |
| `uStack_60` | local | 17 |
| `uVar5` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x609590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x43f630, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66bb20, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66bba0, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043ffd0["FUN_0043ffd0"]
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_0043ffd0
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_0043ffd0 -->|"call"| FUN_0052cee0_callee
    FUN_00609590_callee["FUN_00609590"]
    FUN_0043ffd0 -->|"call"| FUN_00609590_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0043ffd0 -->|"call"| FUN_004082c0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0043ffd0 -->|"call"| FUN_0059c910_callee
    FUN_0043f630_callee["FUN_0043f630"]
    FUN_0043ffd0 -->|"call"| FUN_0043f630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0043ffd0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066bb20_callee["FUN_0066bb20"]
    FUN_0043ffd0 -->|"call"| FUN_0066bb20_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_0043ffd0 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0043ffd0 -->|"call"| FUN_004ab420_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0043ffd0 -->|"call"| FUN_0040fe60_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0043ffd0 -->|"call"| FUN_0059c910_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0043ffd0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066bba0_callee["FUN_0066bba0"]
    FUN_0043ffd0 -->|"call"| FUN_0066bba0_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_0043ffd0 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0043ffd0 -->|"call"| FUN_004ab420_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_0043ffd0 -->|"call"| FUN_004b0a50_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_0043ffd0 -->|"call"| FUN_0040fec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00440d10` | `—` | `0x440d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x44000c` | No | No |  |
| `FUN_00609590` | `—` | `0x609590` | `0x440106` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x44014a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x44016e` | No | No |  |
| `FUN_0043f630` | `—` | `0x43f630` | `0x440179` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x44018d` | No | No |  |
| `FUN_0066bb20` | `—` | `0x66bb20` | `0x4401ab` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x4401c4` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4401e4` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x440209` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x440231` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x44024e` | No | No |  |
| `FUN_0066bba0` | `—` | `0x66bba0` | `0x4402bb` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x4402d4` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4402f4` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x440304` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x44031a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x44032a` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x440365` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x440375` | No | No |  |
| `FUN_0050bec0` | `—` | `0x50bec0` | `0x4403bb` | No | No |  |
| `FUN_0050c8b0` | `—` | `0x50c8b0` | `0x4403ce` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4403e9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x440404` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x44041f` | No | No |  |
| `thunk_FUN_0156cba0` | `—` | `0x43e2e0` | `0x44043c` | No | Yes | FUN_0156cba0 |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x440458` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x44047b` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x44048e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44104c` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
