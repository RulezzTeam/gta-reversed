# Function: `FUN_006f4047`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f4047` |
| **Signature** | `undefined FUN_006f4047(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x6f4047\n0x6f40ee"]
    BB1["Block 1\n0x6f40f8\n0x6f40f8"]
    BB2["Block 2\n0x6f40f0\n0x6f40f6"]
    BB3["Block 3\n0x6f40fe\n0x6f416e"]
    BB4["Block 4\n0x6f41a7\n0x6f41a7"]
    BB5["Block 5\n0x6f4193\n0x6f419b"]
    BB6["Block 6\n0x6f417f\n0x6f4187"]
    BB7["Block 7\n0x6f419d\n0x6f41a5"]
    BB8["Block 8\n0x6f4189\n0x6f4191"]
    BB9["Block 9\n0x6f4175\n0x6f417d"]
    BB10["Block 10\n0x6f41af\n0x6f41c8"]
    BB11["Block 11\n0x6f4237\n0x6f429a"]
    BB12["Block 12\n0x6f41ca\n0x6f41cd"]
    BB13["Block 13\n0x6f41d3\n0x6f4235"]
    BB14["Block 14\n0x6f42a0\n0x6f42ae"]
    BB15["Block 15\n0x6f4356\n0x6f4365"]
    BB16["Block 16\n0x6f4367\n0x6f4377"]
    BB17["Block 17\n0x6f437d\n0x6f4383"]
    BB18["Block 18\n0x6f42b4\n0x6f42bb"]
    BB19["Block 19\n0x6f42c1\n0x6f42c9"]
    BB20["Block 20\n0x6f42cb\n0x6f42d3"]
    BB21["Block 21\n0x6f434e\n0x6f4354"]
    BB22["Block 22\n0x6f42d5\n0x6f42d5"]
    BB23["Block 23\n0x6f42db\n0x6f42e0"]
    BB24["Block 24\n0x6f42e5\n0x6f42e8"]
    BB25["Block 25\n0x6f4388\n0x6f438f"]
    BB26["Block 26\n0x6f4399\n0x6f439f"]
    BB27["Block 27\n0x6f43a1\n0x6f43c3"]
    BB28["Block 28\n0x6f43c5\n0x6f43c8"]
    BB29["Block 29\n0x6f43d2\n0x6f43d2"]
    BB30["Block 30\n0x6f43ca\n0x6f43d0"]
    BB31["Block 31\n0x6f4391\n0x6f4397"]
    BB32["Block 32\n0x6f43d8\n0x6f43db"]
    BB33["Block 33\n0x6f42ee\n0x6f4349"]
    BB34["Block 34\n0x6f43de\n0x6f43e7"]
    BB35["Block 35\n0x6f43f3\n0x6f43f6"]
    BB36["Block 36\n0x6f43f8\n0x6f43fa"]
    BB37["Block 37\n0x6f43e9\n0x6f43f1"]
    BB38["Block 38\n0x6f4400\n0x6f4408"]
    BB39["Block 39\n0x6f440f\n0x6f4419"]
    BB40["Block 40\n0x6f441b\n0x6f441e"]
    BB41["Block 41\n0x6f440a\n0x6f440d"]
    BB42["Block 42\n0x6f4422\n0x6f4436"]
    BB43["Block 43\n0x6f4438\n0x6f4438"]
    BB44["Block 44\n0x6f443b\n0x6f4449"]
    BB45["Block 45\n0x6f445f\n0x6f4462"]
    BB46["Block 46\n0x6f4482\n0x6f448a"]
    BB47["Block 47\n0x6f444b\n0x6f444e"]
    BB48["Block 48\n0x6f4464\n0x6f447a"]
    BB49["Block 49\n0x6f447c\n0x6f4480"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB10
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f4047 | 0x6f40ee | 0 | 2 |
| 1 | 0x6f40f8 | 0x6f40f8 | 1 | 1 |
| 2 | 0x6f40f0 | 0x6f40f6 | 1 | 1 |
| 3 | 0x6f40fe | 0x6f416e | 2 | 7 |
| 4 | 0x6f41a7 | 0x6f41a7 | 1 | 1 |
| 5 | 0x6f4193 | 0x6f419b | 1 | 1 |
| 6 | 0x6f417f | 0x6f4187 | 1 | 1 |
| 7 | 0x6f419d | 0x6f41a5 | 1 | 1 |
| 8 | 0x6f4189 | 0x6f4191 | 1 | 1 |
| 9 | 0x6f4175 | 0x6f417d | 1 | 1 |
| 10 | 0x6f41af | 0x6f41c8 | 7 | 2 |
| 11 | 0x6f4237 | 0x6f429a | 1 | 1 |
| 12 | 0x6f41ca | 0x6f41cd | 1 | 2 |
| 13 | 0x6f41d3 | 0x6f4235 | 1 | 1 |
| 14 | 0x6f42a0 | 0x6f42ae | 3 | 2 |
| 15 | 0x6f4356 | 0x6f4365 | 1 | 2 |
| 16 | 0x6f4367 | 0x6f4377 | 1 | 2 |
| 17 | 0x6f437d | 0x6f4383 | 2 | 1 |
| 18 | 0x6f42b4 | 0x6f42bb | 1 | 2 |
| 19 | 0x6f42c1 | 0x6f42c9 | 1 | 2 |
| 20 | 0x6f42cb | 0x6f42d3 | 1 | 2 |
| 21 | 0x6f434e | 0x6f4354 | 2 | 1 |
| 22 | 0x6f42d5 | 0x6f42d5 | 2 | 1 |
| 23 | 0x6f42db | 0x6f42e0 | 2 | 1 |
| 24 | 0x6f42e5 | 0x6f42e8 | 3 | 2 |
| 25 | 0x6f4388 | 0x6f438f | 1 | 2 |
| 26 | 0x6f4399 | 0x6f439f | 1 | 2 |
| 27 | 0x6f43a1 | 0x6f43c3 | 1 | 1 |
| 28 | 0x6f43c5 | 0x6f43c8 | 1 | 2 |
| 29 | 0x6f43d2 | 0x6f43d2 | 1 | 1 |
| 30 | 0x6f43ca | 0x6f43d0 | 1 | 1 |
| 31 | 0x6f4391 | 0x6f4397 | 1 | 1 |
| 32 | 0x6f43d8 | 0x6f43db | 3 | 1 |
| 33 | 0x6f42ee | 0x6f4349 | 1 | 1 |
| 34 | 0x6f43de | 0x6f43e7 | 3 | 2 |
| 35 | 0x6f43f3 | 0x6f43f6 | 1 | 2 |
| 36 | 0x6f43f8 | 0x6f43fa | 1 | 1 |
| 37 | 0x6f43e9 | 0x6f43f1 | 1 | 1 |
| 38 | 0x6f4400 | 0x6f4408 | 3 | 2 |
| 39 | 0x6f440f | 0x6f4419 | 1 | 2 |
| 40 | 0x6f441b | 0x6f441e | 1 | 1 |
| 41 | 0x6f440a | 0x6f440d | 1 | 1 |
| 42 | 0x6f4422 | 0x6f4436 | 3 | 2 |
| 43 | 0x6f4438 | 0x6f4438 | 1 | 1 |
| 44 | 0x6f443b | 0x6f4449 | 2 | 2 |
| 45 | 0x6f445f | 0x6f4462 | 1 | 2 |
| 46 | 0x6f4482 | 0x6f448a | 1 | 2 |
| 47 | 0x6f444b | 0x6f444e | 1 | 2 |
| 48 | 0x6f4464 | 0x6f447a | 2 | 2 |
| 49 | 0x6f447c | 0x6f4480 | 1 | 1 |
| 50 | 0x6f4450 | 0x6f4458 | 1 | 2 |
| 51 | 0x6f448c | 0x6f4495 | 2 | 2 |
| 52 | 0x6f4497 | 0x6f449a | 1 | 2 |
| 53 | 0x6f449c | 0x6f44ac | 1 | 2 |
| 54 | 0x6f44ae | 0x6f4521 | 1 | 0 |
| 55 | 0x6f44d1 | 0x6f44d7 | 3 | 2 |
| 56 | 0x6f44e1 | 0x6f44e1 | 1 | 1 |
| 57 | 0x6f44d9 | 0x6f44df | 1 | 1 |
| 58 | 0x6f44e7 | 0x6f44ed | 2 | 2 |
| 59 | 0x6f44ef | 0x6f44ef | 1 | 1 |
| 60 | 0x6f44f3 | 0x6f4521 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_68` | local | 3 |
| `fStack_6c` | local | 3 |
| `fStack_70` | local | 3 |
| `fStack_74` | local | 11 |
| `fStack_78` | local | 11 |
| `fStack_7c` | local | 11 |
| `fStack_80` | local | 8 |
| `fStack_84` | local | 14 |
| `fStack_88` | local | 14 |
| `fStack_8c` | local | 12 |
| `fStack_90` | local | 12 |
| `fStack_94` | local | 13 |
| `fStack_98` | local | 12 |
| `fVar1` | local | 21 |
| `fVar3` | local | 3 |
| `fVar7` | local | 3 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar4` | local | 3 |
| `pvStack_4` | local | 12 |
| `uVar2` | local | 1 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f4047["FUN_006f4047"]
    FUN_00407dd5_caller["FUN_00407dd5"]
    FUN_00407dd5_caller --> FUN_006f4047
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006f4047 -->|"call"| FUN_00542ce0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4047 -->|"call"| FUN_0059c730_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_006f4047 -->|"call"| FUN_0059bcf0_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006f4047 -->|"call"| FUN_0059c810_callee
    None_callee[""]
    FUN_006f4047 -->|"call"| None_callee
    None_callee[""]
    FUN_006f4047 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4047 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006f4047 -->|"call"| FUN_0059c730_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006f4047 -->|"call"| FUN_00822130_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006f4047 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006f4047 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407dd5` | `—` | `0x407dd5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6f408d` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f40a0` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x6f410e` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6f412d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6f41b9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6f41c2` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f422a` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6f4290` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6f4328` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f44c8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f4502` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407de8` | FUN_00407dd5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006f4047 | — | READ | Yes | Yes |
