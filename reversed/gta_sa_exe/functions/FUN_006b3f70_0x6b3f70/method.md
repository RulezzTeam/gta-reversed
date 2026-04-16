# Function: `FUN_006b3f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b3f70` |
| **Signature** | `undefined FUN_006b3f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x6b3f70\n0x6b3f9c"]
    BB1["Block 1\n0x6b3f9e\n0x6b3fc3"]
    BB2["Block 2\n0x6b3fc8\n0x6b3fc8"]
    BB3["Block 3\n0x6b41d9\n0x6b41e3"]
    BB4["Block 4\n0x6b3fe0\n0x6b3feb"]
    BB5["Block 5\n0x6b3ff1\n0x6b3ff9"]
    BB6["Block 6\n0x6b3fff\n0x6b4008"]
    BB7["Block 7\n0x6b400e\n0x6b4012"]
    BB8["Block 8\n0x6b4018\n0x6b4024"]
    BB9["Block 9\n0x6b4026\n0x6b4026"]
    BB10["Block 10\n0x6b4029\n0x6b4031"]
    BB11["Block 11\n0x6b4033\n0x6b4033"]
    BB12["Block 12\n0x6b4036\n0x6b4048"]
    BB13["Block 13\n0x6b4063\n0x6b4065"]
    BB14["Block 14\n0x6b4067\n0x6b4067"]
    BB15["Block 15\n0x6b406a\n0x6b406f"]
    BB16["Block 16\n0x6b4071\n0x6b4071"]
    BB17["Block 17\n0x6b4074\n0x6b4076"]
    BB18["Block 18\n0x6b404a\n0x6b404c"]
    BB19["Block 19\n0x6b404e\n0x6b404e"]
    BB20["Block 20\n0x6b4051\n0x6b4056"]
    BB21["Block 21\n0x6b4058\n0x6b4058"]
    BB22["Block 22\n0x6b405b\n0x6b4061"]
    BB23["Block 23\n0x6b4078\n0x6b4083"]
    BB24["Block 24\n0x6b4089\n0x6b408e"]
    BB25["Block 25\n0x6b4090\n0x6b4090"]
    BB26["Block 26\n0x6b4093\n0x6b4098"]
    BB27["Block 27\n0x6b409a\n0x6b409a"]
    BB28["Block 28\n0x6b409d\n0x6b40ae"]
    BB29["Block 29\n0x6b40d0\n0x6b40d2"]
    BB30["Block 30\n0x6b40d9\n0x6b40d9"]
    BB31["Block 31\n0x6b40d4\n0x6b40d7"]
    BB32["Block 32\n0x6b40dc\n0x6b40e1"]
    BB33["Block 33\n0x6b40e3\n0x6b40e3"]
    BB34["Block 34\n0x6b40e6\n0x6b40e9"]
    BB35["Block 35\n0x6b40b0\n0x6b40b2"]
    BB36["Block 36\n0x6b40b9\n0x6b40b9"]
    BB37["Block 37\n0x6b40b4\n0x6b40b7"]
    BB38["Block 38\n0x6b40bc\n0x6b40c1"]
    BB39["Block 39\n0x6b40c3\n0x6b40c3"]
    BB40["Block 40\n0x6b40c6\n0x6b40ce"]
    BB41["Block 41\n0x6b40ec\n0x6b40f7"]
    BB42["Block 42\n0x6b40fd\n0x6b4109"]
    BB43["Block 43\n0x6b4110\n0x6b411e"]
    BB44["Block 44\n0x6b4120\n0x6b4127"]
    BB45["Block 45\n0x6b412d\n0x6b41b4"]
    BB46["Block 46\n0x6b41e6\n0x6b41f1"]
    BB47["Block 47\n0x6b41b6\n0x6b41bd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB2
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB2
    BB47 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b3f70 | 0x6b3f9c | 0 | 2 |
| 1 | 0x6b3f9e | 0x6b3fc3 | 1 | 1 |
| 2 | 0x6b3fc8 | 0x6b3fc8 | 9 | 2 |
| 3 | 0x6b41d9 | 0x6b41e3 | 1 | 0 |
| 4 | 0x6b3fe0 | 0x6b3feb | 1 | 2 |
| 5 | 0x6b3ff1 | 0x6b3ff9 | 1 | 2 |
| 6 | 0x6b3fff | 0x6b4008 | 1 | 2 |
| 7 | 0x6b400e | 0x6b4012 | 1 | 2 |
| 8 | 0x6b4018 | 0x6b4024 | 1 | 2 |
| 9 | 0x6b4026 | 0x6b4026 | 1 | 1 |
| 10 | 0x6b4029 | 0x6b4031 | 2 | 2 |
| 11 | 0x6b4033 | 0x6b4033 | 1 | 1 |
| 12 | 0x6b4036 | 0x6b4048 | 2 | 2 |
| 13 | 0x6b4063 | 0x6b4065 | 1 | 2 |
| 14 | 0x6b4067 | 0x6b4067 | 1 | 1 |
| 15 | 0x6b406a | 0x6b406f | 2 | 2 |
| 16 | 0x6b4071 | 0x6b4071 | 1 | 1 |
| 17 | 0x6b4074 | 0x6b4076 | 2 | 1 |
| 18 | 0x6b404a | 0x6b404c | 1 | 2 |
| 19 | 0x6b404e | 0x6b404e | 1 | 1 |
| 20 | 0x6b4051 | 0x6b4056 | 2 | 2 |
| 21 | 0x6b4058 | 0x6b4058 | 1 | 1 |
| 22 | 0x6b405b | 0x6b4061 | 2 | 1 |
| 23 | 0x6b4078 | 0x6b4083 | 2 | 2 |
| 24 | 0x6b4089 | 0x6b408e | 1 | 2 |
| 25 | 0x6b4090 | 0x6b4090 | 1 | 1 |
| 26 | 0x6b4093 | 0x6b4098 | 2 | 2 |
| 27 | 0x6b409a | 0x6b409a | 1 | 1 |
| 28 | 0x6b409d | 0x6b40ae | 2 | 2 |
| 29 | 0x6b40d0 | 0x6b40d2 | 1 | 2 |
| 30 | 0x6b40d9 | 0x6b40d9 | 1 | 1 |
| 31 | 0x6b40d4 | 0x6b40d7 | 1 | 1 |
| 32 | 0x6b40dc | 0x6b40e1 | 2 | 2 |
| 33 | 0x6b40e3 | 0x6b40e3 | 1 | 1 |
| 34 | 0x6b40e6 | 0x6b40e9 | 2 | 1 |
| 35 | 0x6b40b0 | 0x6b40b2 | 1 | 2 |
| 36 | 0x6b40b9 | 0x6b40b9 | 1 | 1 |
| 37 | 0x6b40b4 | 0x6b40b7 | 1 | 1 |
| 38 | 0x6b40bc | 0x6b40c1 | 2 | 2 |
| 39 | 0x6b40c3 | 0x6b40c3 | 1 | 1 |
| 40 | 0x6b40c6 | 0x6b40ce | 2 | 1 |
| 41 | 0x6b40ec | 0x6b40f7 | 2 | 2 |
| 42 | 0x6b40fd | 0x6b4109 | 1 | 1 |
| 43 | 0x6b4110 | 0x6b411e | 2 | 2 |
| 44 | 0x6b4120 | 0x6b4127 | 1 | 2 |
| 45 | 0x6b412d | 0x6b41b4 | 2 | 2 |
| 46 | 0x6b41e6 | 0x6b41f1 | 1 | 0 |
| 47 | 0x6b41b6 | 0x6b41bd | 2 | 2 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fStack_8` | local | 12 |
| `fVar4` | local | 6 |
| `iVar10` | local | 9 |
| `iVar13` | local | 8 |
| `iVar15` | local | 4 |
| `iVar3` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar14` | local | 5 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 12 |
| `piVar1` | local | 3 |
| `puVar12` | local | 1 |
| `sVar5` | local | 9 |
| `uStack_10` | local | 12 |
| `uStack_14` | local | 12 |
| `uStack_c` | local | 12 |
| `uVar11` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4120c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006b3f70["FUN_006b3f70"]
    FUN_006b45e0_caller["FUN_006b45e0"]
    FUN_006b45e0_caller --> FUN_006b3f70
    _atexit_callee["_atexit"]
    FUN_006b3f70 -->|"call"| _atexit_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006b3f70 -->|"call"| FUN_004c7d20_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_006b3f70 -->|"call"| FUN_0059b920_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006b3f70 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006b3f70 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006b3f70 -->|"call"| FUN_0059c890_callee
    FUN_004120c0_callee["FUN_004120c0"]
    FUN_006b3f70 -->|"call"| FUN_004120c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b45e0` | `—` | `0x6b45e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_atexit` | `—` | `0x821d1e` | `0x6b3fbe` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6b4137` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x6b4149` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6b4157` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6b416a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6b417a` | No | No |  |
| `FUN_004120c0` | `—` | `0x4120c0` | `0x6b41aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b47ca` | FUN_006b45e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
