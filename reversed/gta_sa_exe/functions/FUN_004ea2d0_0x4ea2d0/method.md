# Function: `FUN_004ea2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea2d0` |
| **Signature** | `undefined FUN_004ea2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea2d0\n0x4ea2e2"]
    BB1["Block 1\n0x4ea343\n0x4ea348"]
    BB2["Block 2\n0x4ea2e4\n0x4ea2e5"]
    BB3["Block 3\n0x4ea2e7\n0x4ea2e8"]
    BB4["Block 4\n0x4ea2ee\n0x4ea308"]
    BB5["Block 5\n0x4ea30a\n0x4ea312"]
    BB6["Block 6\n0x4ea314\n0x4ea317"]
    BB7["Block 7\n0x4ea319\n0x4ea32d"]
    BB8["Block 8\n0x4ea32f\n0x4ea341"]
    BB9["Block 9\n0x4ea34f\n0x4ea355"]
    BB10["Block 10\n0x4ea35c\n0x4ea35e"]
    BB11["Block 11\n0x4ea360\n0x4ea36a"]
    BB12["Block 12\n0x4ea370\n0x4ea372"]
    BB13["Block 13\n0x4ea357\n0x4ea35a"]
    BB14["Block 14\n0x4ea374\n0x4ea37b"]
    BB15["Block 15\n0x4ea37d\n0x4ea380"]
    BB16["Block 16\n0x4ea584\n0x4ea587"]
    BB17["Block 17\n0x4ea386\n0x4ea38c"]
    BB18["Block 18\n0x4ea38e\n0x4ea397"]
    BB19["Block 19\n0x4ea3ab\n0x4ea3ba"]
    BB20["Block 20\n0x4ea399\n0x4ea3a8"]
    BB21["Block 21\n0x4ea3bd\n0x4ea3cc"]
    BB22["Block 22\n0x4ea584\n0x4ea587"]
    BB23["Block 23\n0x4ea3d2\n0x4ea3d9"]
    BB24["Block 24\n0x4ea584\n0x4ea587"]
    BB25["Block 25\n0x4ea3df\n0x4ea3f3"]
    BB26["Block 26\n0x4ea3f9\n0x4ea407"]
    BB27["Block 27\n0x4ea4c1\n0x4ea4d0"]
    BB28["Block 28\n0x4ea4d2\n0x4ea4db"]
    BB29["Block 29\n0x4ea40d\n0x4ea41b"]
    BB30["Block 30\n0x4ea41d\n0x4ea42b"]
    BB31["Block 31\n0x4ea42d\n0x4ea43b"]
    BB32["Block 32\n0x4ea43d\n0x4ea44b"]
    BB33["Block 33\n0x4ea44d\n0x4ea45b"]
    BB34["Block 34\n0x4ea45d\n0x4ea46b"]
    BB35["Block 35\n0x4ea46d\n0x4ea470"]
    BB36["Block 36\n0x4ea472\n0x4ea475"]
    BB37["Block 37\n0x4ea494\n0x4ea4a2"]
    BB38["Block 38\n0x4ea4a4\n0x4ea4b3"]
    BB39["Block 39\n0x4ea4b5\n0x4ea4bf"]
    BB40["Block 40\n0x4ea477\n0x4ea486"]
    BB41["Block 41\n0x4ea488\n0x4ea492"]
    BB42["Block 42\n0x4ea4dc\n0x4ea4e6"]
    BB43["Block 43\n0x4ea584\n0x4ea587"]
    BB44["Block 44\n0x4ea4ec\n0x4ea4ef"]
    BB45["Block 45\n0x4ea4f1\n0x4ea4f4"]
    BB46["Block 46\n0x4ea513\n0x4ea516"]
    BB47["Block 47\n0x4ea518\n0x4ea51b"]
    BB48["Block 48\n0x4ea53a\n0x4ea53d"]
    BB49["Block 49\n0x4ea53f\n0x4ea542"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea2d0 | 0x4ea2e2 | 0 | 2 |
| 1 | 0x4ea343 | 0x4ea348 | 1 | 1 |
| 2 | 0x4ea2e4 | 0x4ea2e5 | 1 | 2 |
| 3 | 0x4ea2e7 | 0x4ea2e8 | 1 | 2 |
| 4 | 0x4ea2ee | 0x4ea308 | 1 | 1 |
| 5 | 0x4ea30a | 0x4ea312 | 1 | 2 |
| 6 | 0x4ea314 | 0x4ea317 | 1 | 2 |
| 7 | 0x4ea319 | 0x4ea32d | 1 | 2 |
| 8 | 0x4ea32f | 0x4ea341 | 2 | 1 |
| 9 | 0x4ea34f | 0x4ea355 | 3 | 2 |
| 10 | 0x4ea35c | 0x4ea35e | 1 | 2 |
| 11 | 0x4ea360 | 0x4ea36a | 1 | 1 |
| 12 | 0x4ea370 | 0x4ea372 | 2 | 2 |
| 13 | 0x4ea357 | 0x4ea35a | 2 | 1 |
| 14 | 0x4ea374 | 0x4ea37b | 1 | 2 |
| 15 | 0x4ea37d | 0x4ea380 | 3 | 2 |
| 16 | 0x4ea584 | 0x4ea587 | 1 | 0 |
| 17 | 0x4ea386 | 0x4ea38c | 4 | 2 |
| 18 | 0x4ea38e | 0x4ea397 | 1 | 2 |
| 19 | 0x4ea3ab | 0x4ea3ba | 1 | 0 |
| 20 | 0x4ea399 | 0x4ea3a8 | 1 | 0 |
| 21 | 0x4ea3bd | 0x4ea3cc | 1 | 2 |
| 22 | 0x4ea584 | 0x4ea587 | 1 | 0 |
| 23 | 0x4ea3d2 | 0x4ea3d9 | 1 | 2 |
| 24 | 0x4ea584 | 0x4ea587 | 1 | 0 |
| 25 | 0x4ea3df | 0x4ea3f3 | 1 | 2 |
| 26 | 0x4ea3f9 | 0x4ea407 | 1 | 2 |
| 27 | 0x4ea4c1 | 0x4ea4d0 | 2 | 2 |
| 28 | 0x4ea4d2 | 0x4ea4db | 1 | 1 |
| 29 | 0x4ea40d | 0x4ea41b | 1 | 2 |
| 30 | 0x4ea41d | 0x4ea42b | 1 | 2 |
| 31 | 0x4ea42d | 0x4ea43b | 1 | 2 |
| 32 | 0x4ea43d | 0x4ea44b | 1 | 2 |
| 33 | 0x4ea44d | 0x4ea45b | 1 | 2 |
| 34 | 0x4ea45d | 0x4ea46b | 1 | 2 |
| 35 | 0x4ea46d | 0x4ea470 | 6 | 2 |
| 36 | 0x4ea472 | 0x4ea475 | 1 | 2 |
| 37 | 0x4ea494 | 0x4ea4a2 | 3 | 2 |
| 38 | 0x4ea4a4 | 0x4ea4b3 | 1 | 2 |
| 39 | 0x4ea4b5 | 0x4ea4bf | 1 | 1 |
| 40 | 0x4ea477 | 0x4ea486 | 1 | 2 |
| 41 | 0x4ea488 | 0x4ea492 | 1 | 1 |
| 42 | 0x4ea4dc | 0x4ea4e6 | 3 | 2 |
| 43 | 0x4ea584 | 0x4ea587 | 1 | 0 |
| 44 | 0x4ea4ec | 0x4ea4ef | 5 | 2 |
| 45 | 0x4ea4f1 | 0x4ea4f4 | 1 | 2 |
| 46 | 0x4ea513 | 0x4ea516 | 2 | 2 |
| 47 | 0x4ea518 | 0x4ea51b | 1 | 2 |
| 48 | 0x4ea53a | 0x4ea53d | 2 | 2 |
| 49 | 0x4ea53f | 0x4ea542 | 1 | 2 |
| 50 | 0x4ea544 | 0x4ea553 | 2 | 2 |
| 51 | 0x4ea555 | 0x4ea55e | 1 | 1 |
| 52 | 0x4ea51d | 0x4ea52c | 1 | 2 |
| 53 | 0x4ea52e | 0x4ea538 | 1 | 1 |
| 54 | 0x4ea4f6 | 0x4ea505 | 1 | 2 |
| 55 | 0x4ea507 | 0x4ea511 | 1 | 1 |
| 56 | 0x4ea55f | 0x4ea569 | 3 | 2 |
| 57 | 0x4ea584 | 0x4ea587 | 1 | 0 |
| 58 | 0x4ea56b | 0x4ea57f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 17 |
| `iVar4` | local | 3 |
| `iVar5` | local | 13 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puVar6` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x4e95e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4e95e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x72a590, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4e95e0, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4e95e0, 8) |
| call_arg | callee: (ram, 0x4e95e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea2d0["FUN_004ea2d0"]
    FUN_004ea675_caller["FUN_004ea675"]
    FUN_004ea675_caller --> FUN_004ea2d0
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_004ea2d0 -->|"call"| FUN_00441c10_callee
    FUN_004e95e0_callee["FUN_004e95e0"]
    FUN_004ea2d0 -->|"call"| FUN_004e95e0_callee
    FUN_004e95e0_callee["FUN_004e95e0"]
    FUN_004ea2d0 -->|"call"| FUN_004e95e0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea2d0 -->|"call"| FUN_004d9c80_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea2d0 -->|"call"| FUN_004d9c80_callee
    FUN_0072a590_callee["FUN_0072a590"]
    FUN_004ea2d0 -->|"call"| FUN_0072a590_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea2d0 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004ea2d0 -->|"call"| FUN_004d9c80_callee
    FUN_004e95e0_callee["FUN_004e95e0"]
    FUN_004ea2d0 -->|"call"| FUN_004e95e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00441c10` | `—` | `0x441c10` | `0x4ea38e` | No | No |  |
| `FUN_004e95e0` | `—` | `0x4e95e0` | `0x4ea3a0` | No | No |  |
| `FUN_004e95e0` | `—` | `0x4e95e0` | `0x4ea3b2` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea3c2` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea3e9` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea3fd` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea411` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea421` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea431` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea441` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea451` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea461` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea47c` | No | No |  |
| `FUN_0072a590` | `—` | `0x72a590` | `0x4ea498` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea4a9` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea4c6` | No | No |  |
| `FUN_004e95e0` | `—` | `0x4e95e0` | `0x4ea4de` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea4fb` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea522` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ea549` | No | No |  |
| `FUN_004e95e0` | `—` | `0x4e95e0` | `0x4ea561` | No | No |  |
| `FUN_004e95e0` | `—` | `0x4e95e0` | `0x4ea577` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea8e4` | FUN_004ea675 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb62c73` | — | FUN_004ea2d0 | — | READ | Yes | Yes |
