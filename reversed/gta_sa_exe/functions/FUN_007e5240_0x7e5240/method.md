# Function: `FUN_007e5240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e5240` |
| **Signature** | `undefined FUN_007e5240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7e5240\n0x7e5254"]
    BB1["Block 1\n0x7e52ed\n0x7e52ef"]
    BB2["Block 2\n0x7e53bb\n0x7e53bd"]
    BB3["Block 3\n0x7e53c3\n0x7e53c9"]
    BB4["Block 4\n0x7e53cf\n0x7e53ed"]
    BB5["Block 5\n0x7e53ed\n0x7e53ed"]
    BB6["Block 6\n0x7e53f3\n0x7e541a"]
    BB7["Block 7\n0x7e52f5\n0x7e5313"]
    BB8["Block 8\n0x7e5313\n0x7e5313"]
    BB9["Block 9\n0x7e5315\n0x7e533c"]
    BB10["Block 10\n0x7e533e\n0x7e5340"]
    BB11["Block 11\n0x7e5342\n0x7e5358"]
    BB12["Block 12\n0x7e535b\n0x7e536b"]
    BB13["Block 13\n0x7e537b\n0x7e537e"]
    BB14["Block 14\n0x7e536d\n0x7e5377"]
    BB15["Block 15\n0x7e5380\n0x7e5380"]
    BB16["Block 16\n0x7e5382\n0x7e5394"]
    BB17["Block 17\n0x7e5514\n0x7e551b"]
    BB18["Block 18\n0x7e539a\n0x7e53b6"]
    BB19["Block 19\n0x7e525a\n0x7e5265"]
    BB20["Block 20\n0x7e5268\n0x7e526f"]
    BB21["Block 21\n0x7e5421\n0x7e5446"]
    BB22["Block 22\n0x7e5492\n0x7e551b"]
    BB23["Block 23\n0x7e5275\n0x7e528f"]
    BB24["Block 24\n0x7e5291\n0x7e52b8"]
    BB25["Block 25\n0x7e52ba\n0x7e52bc"]
    BB26["Block 26\n0x7e52be\n0x7e52d4"]
    BB27["Block 27\n0x7e52d7\n0x7e52dd"]
    BB28["Block 28\n0x7e52e0\n0x7e52e2"]
    BB29["Block 29\n0x7e5514\n0x7e551b"]
    BB30["Block 30\n0x7e5448\n0x7e5450"]
    BB31["Block 31\n0x7e5452\n0x7e5458"]
    BB32["Block 32\n0x7e545a\n0x7e545c"]
    BB33["Block 33\n0x7e545e\n0x7e5464"]
    BB34["Block 34\n0x7e547c\n0x7e5491"]
    BB35["Block 35\n0x7e5466\n0x7e547b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB29
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e5240 | 0x7e5254 | 0 | 2 |
| 1 | 0x7e52ed | 0x7e52ef | 1 | 2 |
| 2 | 0x7e53bb | 0x7e53bd | 1 | 2 |
| 3 | 0x7e53c3 | 0x7e53c9 | 1 | 2 |
| 4 | 0x7e53cf | 0x7e53ed | 1 | 1 |
| 5 | 0x7e53ed | 0x7e53ed | 2 | 2 |
| 6 | 0x7e53f3 | 0x7e541a | 1 | 1 |
| 7 | 0x7e52f5 | 0x7e5313 | 1 | 1 |
| 8 | 0x7e5313 | 0x7e5313 | 2 | 2 |
| 9 | 0x7e5315 | 0x7e533c | 1 | 1 |
| 10 | 0x7e533e | 0x7e5340 | 1 | 2 |
| 11 | 0x7e5342 | 0x7e5358 | 1 | 1 |
| 12 | 0x7e535b | 0x7e536b | 2 | 2 |
| 13 | 0x7e537b | 0x7e537e | 1 | 2 |
| 14 | 0x7e536d | 0x7e5377 | 1 | 2 |
| 15 | 0x7e5380 | 0x7e5380 | 2 | 1 |
| 16 | 0x7e5382 | 0x7e5394 | 3 | 2 |
| 17 | 0x7e5514 | 0x7e551b | 1 | 0 |
| 18 | 0x7e539a | 0x7e53b6 | 1 | 1 |
| 19 | 0x7e525a | 0x7e5265 | 1 | 1 |
| 20 | 0x7e5268 | 0x7e526f | 3 | 2 |
| 21 | 0x7e5421 | 0x7e5446 | 1 | 2 |
| 22 | 0x7e5492 | 0x7e551b | 1 | 0 |
| 23 | 0x7e5275 | 0x7e528f | 1 | 2 |
| 24 | 0x7e5291 | 0x7e52b8 | 2 | 2 |
| 25 | 0x7e52ba | 0x7e52bc | 3 | 2 |
| 26 | 0x7e52be | 0x7e52d4 | 1 | 1 |
| 27 | 0x7e52d7 | 0x7e52dd | 2 | 1 |
| 28 | 0x7e52e0 | 0x7e52e2 | 2 | 2 |
| 29 | 0x7e5514 | 0x7e551b | 1 | 0 |
| 30 | 0x7e5448 | 0x7e5450 | 2 | 2 |
| 31 | 0x7e5452 | 0x7e5458 | 1 | 2 |
| 32 | 0x7e545a | 0x7e545c | 2 | 2 |
| 33 | 0x7e545e | 0x7e5464 | 1 | 2 |
| 34 | 0x7e547c | 0x7e5491 | 2 | 0 |
| 35 | 0x7e5466 | 0x7e547b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 34 |
| `uStack_4` | local | 6 |
| `uStack_5` | local | 6 |
| `uStack_6` | local | 6 |
| `uStack_7` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_9` | local | 6 |
| `uStack_a` | local | 6 |
| `uStack_b` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 5 |
| `uVar2` | local | 3 |
| `uVar5` | local | 5 |
| `uVar7` | local | 10 |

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
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7e1bf0, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d1f30, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e5240["FUN_007e5240"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e5240
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e5240
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e5240 -->|"call"| FUN_007d34f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5240 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5240 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5240 -->|"call"| FUN_007d2e30_callee
    FUN_007e1bf0_callee["FUN_007e1bf0"]
    FUN_007e5240 -->|"call"| FUN_007e1bf0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5240 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5240 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5240 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007e19f0_callee["FUN_007e19f0"]
    FUN_007e5240 -->|"call"| FUN_007e19f0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e5240 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e5240 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e5240 -->|"call"| FUN_007d2e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e5260` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e527b` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e52a0` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e52a8` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e52c7` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e52cf` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e52d8` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e52fb` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5324` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e532c` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e534b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5353` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e538a` | No | No |  |
| `FUN_007e19f0` | `—` | `0x7e19f0` | `0x7e539f` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e53d5` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5402` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e540a` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e5429` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e5436` | No | No |  |
| `FUN_007e1bf0` | `—` | `0x7e1bf0` | `0x7e543c` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e546c` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e5482` | No | No |  |
| `FUN_007d1f30` | `—` | `0x7d1f30` | `0x7e550c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3ca0` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4565` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
