# Function: `FUN_00684380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684380` |
| **Signature** | `undefined FUN_00684380(void)` |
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
    BB0["Block 0\n0x684380\n0x6843b4"]
    BB1["Block 1\n0x6843c1\n0x6843c1"]
    BB2["Block 2\n0x6843b6\n0x6843bf"]
    BB3["Block 3\n0x6843c3\n0x6843e2"]
    BB4["Block 4\n0x6843fd\n0x6843fd"]
    BB5["Block 5\n0x6843e4\n0x6843fb"]
    BB6["Block 6\n0x6843ff\n0x684474"]
    BB7["Block 7\n0x684476\n0x68448c"]
    BB8["Block 8\n0x68448f\n0x684494"]
    BB9["Block 9\n0x68449a\n0x6844c9"]
    BB10["Block 10\n0x6844cb\n0x6844cb"]
    BB11["Block 11\n0x6844cf\n0x6844d6"]
    BB12["Block 12\n0x684557\n0x68456d"]
    BB13["Block 13\n0x684584\n0x684584"]
    BB14["Block 14\n0x68456f\n0x684582"]
    BB15["Block 15\n0x684586\n0x6845ad"]
    BB16["Block 16\n0x6845cb\n0x6845d1"]
    BB17["Block 17\n0x6845af\n0x6845c6"]
    BB18["Block 18\n0x6844d8\n0x6844ee"]
    BB19["Block 19\n0x684505\n0x684505"]
    BB20["Block 20\n0x6844f0\n0x684503"]
    BB21["Block 21\n0x684507\n0x68452e"]
    BB22["Block 22\n0x68454c\n0x684552"]
    BB23["Block 23\n0x684530\n0x684547"]
    BB24["Block 24\n0x6845d6\n0x6845db"]
    BB25["Block 25\n0x68463f\n0x684657"]
    BB26["Block 26\n0x68466c\n0x68466c"]
    BB27["Block 27\n0x684659\n0x68466a"]
    BB28["Block 28\n0x68466e\n0x684695"]
    BB29["Block 29\n0x684697\n0x68469f"]
    BB30["Block 30\n0x6845dd\n0x6845f5"]
    BB31["Block 31\n0x684601\n0x684601"]
    BB32["Block 32\n0x6845f7\n0x6845ff"]
    BB33["Block 33\n0x684603\n0x68462a"]
    BB34["Block 34\n0x6846a1\n0x6846a1"]
    BB35["Block 35\n0x68462c\n0x68463d"]
    BB36["Block 36\n0x6846a7\n0x6846c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB36
    BB17 -->|"fallthrough"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB36
    BB23 -->|"fallthrough"| BB36
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684380 | 0x6843b4 | 0 | 2 |
| 1 | 0x6843c1 | 0x6843c1 | 1 | 1 |
| 2 | 0x6843b6 | 0x6843bf | 1 | 1 |
| 3 | 0x6843c3 | 0x6843e2 | 2 | 2 |
| 4 | 0x6843fd | 0x6843fd | 1 | 1 |
| 5 | 0x6843e4 | 0x6843fb | 1 | 1 |
| 6 | 0x6843ff | 0x684474 | 2 | 2 |
| 7 | 0x684476 | 0x68448c | 1 | 1 |
| 8 | 0x68448f | 0x684494 | 2 | 2 |
| 9 | 0x68449a | 0x6844c9 | 1 | 2 |
| 10 | 0x6844cb | 0x6844cb | 1 | 1 |
| 11 | 0x6844cf | 0x6844d6 | 2 | 2 |
| 12 | 0x684557 | 0x68456d | 1 | 2 |
| 13 | 0x684584 | 0x684584 | 1 | 1 |
| 14 | 0x68456f | 0x684582 | 1 | 1 |
| 15 | 0x684586 | 0x6845ad | 2 | 2 |
| 16 | 0x6845cb | 0x6845d1 | 1 | 1 |
| 17 | 0x6845af | 0x6845c6 | 1 | 1 |
| 18 | 0x6844d8 | 0x6844ee | 1 | 2 |
| 19 | 0x684505 | 0x684505 | 1 | 1 |
| 20 | 0x6844f0 | 0x684503 | 1 | 1 |
| 21 | 0x684507 | 0x68452e | 2 | 2 |
| 22 | 0x68454c | 0x684552 | 1 | 1 |
| 23 | 0x684530 | 0x684547 | 1 | 1 |
| 24 | 0x6845d6 | 0x6845db | 1 | 2 |
| 25 | 0x68463f | 0x684657 | 1 | 2 |
| 26 | 0x68466c | 0x68466c | 1 | 1 |
| 27 | 0x684659 | 0x68466a | 1 | 1 |
| 28 | 0x68466e | 0x684695 | 2 | 2 |
| 29 | 0x684697 | 0x68469f | 1 | 1 |
| 30 | 0x6845dd | 0x6845f5 | 1 | 2 |
| 31 | 0x684601 | 0x684601 | 1 | 1 |
| 32 | 0x6845f7 | 0x6845ff | 1 | 1 |
| 33 | 0x684603 | 0x68462a | 2 | 2 |
| 34 | 0x6846a1 | 0x6846a1 | 2 | 1 |
| 35 | 0x68462c | 0x68463d | 1 | 1 |
| 36 | 0x6846a7 | 0x6846c3 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 12 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 40 |
| `pvStack_c` | local | 40 |
| `uStack_4` | local | 49 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 24 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x682cb0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x682cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x682cb0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x682cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5f65a0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00684380["FUN_00684380"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684380 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00684380 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684380 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00684380 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00684380 -->|"call"| FUN_00632d10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00684380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00684380 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00684380 -->|"call"| FUN_00821b40_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00684380 -->|"call"| FUN_00600ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684380 -->|"call"| FUN_0061a5a0_callee
    FUN_00682cb0_callee["FUN_00682cb0"]
    FUN_00684380 -->|"call"| FUN_00682cb0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00684380 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684380 -->|"call"| FUN_0061a5a0_callee
    FUN_00682cb0_callee["FUN_00682cb0"]
    FUN_00684380 -->|"call"| FUN_00682cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00684380 -->|"call"| FUN_0061a5a0_callee
    FUN_00682cb0_callee["FUN_00682cb0"]
    FUN_00684380 -->|"call"| FUN_00682cb0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00684380 -->|"call"| FUN_00632d10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68439e` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x6843b8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6843cc` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6843f6` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x684406` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x684423` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x684451` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x684468` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x684484` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6844d8` | No | No |  |
| `FUN_00682cb0` | `—` | `0x682cb0` | `0x6844fe` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x684511` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684518` | No | No |  |
| `FUN_00682cb0` | `—` | `0x682cb0` | `0x68453e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684557` | No | No |  |
| `FUN_00682cb0` | `—` | `0x682cb0` | `0x68457d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x684590` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684597` | No | No |  |
| `FUN_00682cb0` | `—` | `0x682cb0` | `0x6845bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6845df` | No | No |  |
| `FUN_005f65a0` | `—` | `0x5f65a0` | `0x6845fa` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x68460d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684614` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x684638` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x684641` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x684665` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x684678` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68467f` | No | No |  |
| `FUN_005f65a0` | `—` | `0x5f65a0` | `0x68469a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6846aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8707f8` | — | — | DATA | No | Yes |
