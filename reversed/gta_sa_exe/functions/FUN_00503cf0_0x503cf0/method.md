# Function: `FUN_00503cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503cf0` |
| **Signature** | `undefined FUN_00503cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x503cf0\n0x503d34"]
    BB1["Block 1\n0x503d36\n0x503d42"]
    BB2["Block 2\n0x503d48\n0x503d60"]
    BB3["Block 3\n0x504461\n0x504468"]
    BB4["Block 4\n0x503d63\n0x503d73"]
    BB5["Block 5\n0x504461\n0x504468"]
    BB6["Block 6\n0x503d79\n0x503da3"]
    BB7["Block 7\n0x503dd1\n0x503dd7"]
    BB8["Block 8\n0x503dd9\n0x503ddd"]
    BB9["Block 9\n0x503da5\n0x503db7"]
    BB10["Block 10\n0x503db9\n0x503dbd"]
    BB11["Block 11\n0x503dbe\n0x503dcf"]
    BB12["Block 12\n0x503de5\n0x503deb"]
    BB13["Block 13\n0x503def\n0x503df9"]
    BB14["Block 14\n0x503dff\n0x503e04"]
    BB15["Block 15\n0x503e0b\n0x503e0b"]
    BB16["Block 16\n0x503e06\n0x503e09"]
    BB17["Block 17\n0x503e0e\n0x503e6b"]
    BB18["Block 18\n0x503e6d\n0x503e73"]
    BB19["Block 19\n0x503e75\n0x503e75"]
    BB20["Block 20\n0x503e7c\n0x503e82"]
    BB21["Block 21\n0x503e87\n0x503e8d"]
    BB22["Block 22\n0x503e93\n0x503e98"]
    BB23["Block 23\n0x503e9f\n0x503e9f"]
    BB24["Block 24\n0x503e9a\n0x503e9d"]
    BB25["Block 25\n0x503ea2\n0x503eff"]
    BB26["Block 26\n0x503f01\n0x503f07"]
    BB27["Block 27\n0x503f09\n0x503f09"]
    BB28["Block 28\n0x503f10\n0x503f16"]
    BB29["Block 29\n0x503f1b\n0x503f21"]
    BB30["Block 30\n0x503f27\n0x503f2d"]
    BB31["Block 31\n0x504058\n0x50405c"]
    BB32["Block 32\n0x503f33\n0x503f92"]
    BB33["Block 33\n0x503f94\n0x503fbd"]
    BB34["Block 34\n0x503fc2\n0x503fd3"]
    BB35["Block 35\n0x503fe9\n0x504056"]
    BB36["Block 36\n0x503fd5\n0x503fe7"]
    BB37["Block 37\n0x504068\n0x504094"]
    BB38["Block 38\n0x504096\n0x5040e7"]
    BB39["Block 39\n0x5040e9\n0x5040ef"]
    BB40["Block 40\n0x5040f1\n0x5040f1"]
    BB41["Block 41\n0x5040f8\n0x5040fe"]
    BB42["Block 42\n0x504103\n0x50410b"]
    BB43["Block 43\n0x50410d\n0x50415e"]
    BB44["Block 44\n0x504160\n0x504166"]
    BB45["Block 45\n0x504168\n0x504168"]
    BB46["Block 46\n0x50416f\n0x504175"]
    BB47["Block 47\n0x50417a\n0x504180"]
    BB48["Block 48\n0x504186\n0x50418f"]
    BB49["Block 49\n0x504196\n0x504196"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x503cf0 | 0x503d34 | 0 | 2 |
| 1 | 0x503d36 | 0x503d42 | 1 | 2 |
| 2 | 0x503d48 | 0x503d60 | 1 | 0 |
| 3 | 0x504461 | 0x504468 | 1 | 0 |
| 4 | 0x503d63 | 0x503d73 | 1 | 2 |
| 5 | 0x504461 | 0x504468 | 1 | 0 |
| 6 | 0x503d79 | 0x503da3 | 1 | 2 |
| 7 | 0x503dd1 | 0x503dd7 | 1 | 2 |
| 8 | 0x503dd9 | 0x503ddd | 1 | 1 |
| 9 | 0x503da5 | 0x503db7 | 1 | 2 |
| 10 | 0x503db9 | 0x503dbd | 1 | 1 |
| 11 | 0x503dbe | 0x503dcf | 2 | 1 |
| 12 | 0x503de5 | 0x503deb | 2 | 1 |
| 13 | 0x503def | 0x503df9 | 2 | 2 |
| 14 | 0x503dff | 0x503e04 | 1 | 2 |
| 15 | 0x503e0b | 0x503e0b | 1 | 1 |
| 16 | 0x503e06 | 0x503e09 | 1 | 1 |
| 17 | 0x503e0e | 0x503e6b | 2 | 2 |
| 18 | 0x503e6d | 0x503e73 | 1 | 2 |
| 19 | 0x503e75 | 0x503e75 | 2 | 1 |
| 20 | 0x503e7c | 0x503e82 | 2 | 1 |
| 21 | 0x503e87 | 0x503e8d | 2 | 2 |
| 22 | 0x503e93 | 0x503e98 | 1 | 2 |
| 23 | 0x503e9f | 0x503e9f | 1 | 1 |
| 24 | 0x503e9a | 0x503e9d | 1 | 1 |
| 25 | 0x503ea2 | 0x503eff | 2 | 2 |
| 26 | 0x503f01 | 0x503f07 | 1 | 2 |
| 27 | 0x503f09 | 0x503f09 | 2 | 1 |
| 28 | 0x503f10 | 0x503f16 | 2 | 1 |
| 29 | 0x503f1b | 0x503f21 | 2 | 2 |
| 30 | 0x503f27 | 0x503f2d | 1 | 2 |
| 31 | 0x504058 | 0x50405c | 2 | 1 |
| 32 | 0x503f33 | 0x503f92 | 1 | 2 |
| 33 | 0x503f94 | 0x503fbd | 1 | 1 |
| 34 | 0x503fc2 | 0x503fd3 | 1 | 2 |
| 35 | 0x503fe9 | 0x504056 | 1 | 1 |
| 36 | 0x503fd5 | 0x503fe7 | 1 | 1 |
| 37 | 0x504068 | 0x504094 | 4 | 2 |
| 38 | 0x504096 | 0x5040e7 | 1 | 2 |
| 39 | 0x5040e9 | 0x5040ef | 1 | 2 |
| 40 | 0x5040f1 | 0x5040f1 | 2 | 1 |
| 41 | 0x5040f8 | 0x5040fe | 2 | 1 |
| 42 | 0x504103 | 0x50410b | 2 | 2 |
| 43 | 0x50410d | 0x50415e | 1 | 2 |
| 44 | 0x504160 | 0x504166 | 1 | 2 |
| 45 | 0x504168 | 0x504168 | 2 | 1 |
| 46 | 0x50416f | 0x504175 | 2 | 1 |
| 47 | 0x50417a | 0x504180 | 2 | 2 |
| 48 | 0x504186 | 0x50418f | 1 | 2 |
| 49 | 0x504196 | 0x504196 | 1 | 1 |
| 50 | 0x504191 | 0x504194 | 1 | 1 |
| 51 | 0x504199 | 0x5041f6 | 2 | 2 |
| 52 | 0x5041f8 | 0x5041fe | 1 | 2 |
| 53 | 0x504200 | 0x504200 | 2 | 1 |
| 54 | 0x504207 | 0x50420d | 2 | 1 |
| 55 | 0x504212 | 0x504218 | 2 | 2 |
| 56 | 0x50421e | 0x504227 | 1 | 2 |
| 57 | 0x50422e | 0x50422e | 1 | 1 |
| 58 | 0x504229 | 0x50422c | 1 | 1 |
| 59 | 0x504231 | 0x50428e | 2 | 2 |
| 60 | 0x504290 | 0x504296 | 1 | 2 |
| 61 | 0x504298 | 0x504298 | 2 | 1 |
| 62 | 0x50429f | 0x5042a5 | 2 | 1 |
| 63 | 0x5042aa | 0x5042b0 | 2 | 2 |
| 64 | 0x5042b6 | 0x5042bc | 1 | 2 |
| 65 | 0x5042c2 | 0x5042c8 | 1 | 2 |
| 66 | 0x5042ce | 0x5042e7 | 1 | 2 |
| 67 | 0x5042f7 | 0x5042ff | 1 | 1 |
| 68 | 0x5042e9 | 0x5042f5 | 1 | 1 |
| 69 | 0x504303 | 0x50435c | 2 | 2 |
| 70 | 0x504368 | 0x504368 | 1 | 1 |
| 71 | 0x504370 | 0x5043c0 | 2 | 2 |
| 72 | 0x5043cb | 0x5043cb | 1 | 1 |
| 73 | 0x5043c2 | 0x5043c9 | 1 | 1 |
| 74 | 0x5043d2 | 0x5043ec | 2 | 2 |
| 75 | 0x5043f8 | 0x5043f8 | 1 | 1 |
| 76 | 0x504400 | 0x50445c | 2 | 1 |
| 77 | 0x504461 | 0x504468 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack00000018` | local | 39 |
| `fStack0000003c` | local | 40 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar8` | local | 6 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_stack_00000010` | local | 5 |
| `in_stack_00000014` | local | 39 |
| `in_stack_0000001c` | local | 39 |
| `in_stack_00000020` | local | 39 |
| `in_stack_00000024` | local | 39 |
| `in_stack_00000054` | local | 40 |
| `in_stack_00000058` | local | 41 |
| `in_stack_0000005c` | local | 45 |
| `in_stack_00000060` | local | 42 |
| `puVar7` | local | 12 |
| `sStack00000040` | local | 45 |
| `sStack00000044` | local | 44 |
| `sStack00000048` | local | 42 |
| `sStack0000004c` | local | 43 |
| `sStack00000050` | local | 39 |
| `uStack00000028` | local | 39 |
| `uStack0000002c` | local | 39 |
| `uStack00000030` | local | 39 |
| `uStack00000034` | local | 39 |
| `uStack00000038` | local | 39 |
| `uVar6` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d8340, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00503cf0["FUN_00503cf0"]
    FUN_00405b7e_caller["FUN_00405b7e"]
    FUN_00405b7e_caller --> FUN_00503cf0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503cf0 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00503cf0 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503cf0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503cf0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503cf0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503cf0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503cf0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_00503cf0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503cf0 -->|"call"| FUN_004efb10_callee
    FUN_004d8340_callee["FUN_004d8340"]
    FUN_00503cf0 -->|"call"| FUN_004d8340_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_00503cf0 -->|"call"| FUN_004d7f20_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_00503cf0 -->|"call"| FUN_004d7f20_callee
    FUN_004d9c50_callee["FUN_004d9c50"]
    FUN_00503cf0 -->|"call"| FUN_004d9c50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503cf0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503cf0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503cf0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503cf0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b7e` | `—` | `0x405b7e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x503d2d` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x503d3b` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x503d54` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503e58` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503e60` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503e82` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x503eec` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x503ef4` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x503f16` | No | No |  |
| `FUN_004d8340` | `—` | `0x4d8340` | `0x503f39` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x503fa9` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x504000` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x504072` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5040dc` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5040fe` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x504153` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x504175` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5041df` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x5041eb` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50420d` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x504277` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x504283` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5042a5` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x5042d3` | No | No |  |
| `FUN_004d8340` | `—` | `0x4d8340` | `0x50430d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x504327` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x504339` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5043b5` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5043d8` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x50443e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50445c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405b91` | FUN_00405b7e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f8b8` | — | FUN_00503cf0 | — | DATA | Yes | Yes |
