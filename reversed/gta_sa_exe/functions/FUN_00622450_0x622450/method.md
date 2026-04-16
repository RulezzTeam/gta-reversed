# Function: `FUN_00622450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622450` |
| **Signature** | `undefined FUN_00622450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x622450\n0x622478"]
    BB1["Block 1\n0x62247a\n0x622485"]
    BB2["Block 2\n0x622487\n0x622491"]
    BB3["Block 3\n0x622493\n0x622495"]
    BB4["Block 4\n0x622497\n0x6224a3"]
    BB5["Block 5\n0x6224a5\n0x6224ae"]
    BB6["Block 6\n0x6224b0\n0x6224ba"]
    BB7["Block 7\n0x6224be\n0x6224ca"]
    BB8["Block 8\n0x6224d0\n0x6224dc"]
    BB9["Block 9\n0x6224e2\n0x6224e6"]
    BB10["Block 10\n0x6224ec\n0x6224f5"]
    BB11["Block 11\n0x6224fb\n0x62250c"]
    BB12["Block 12\n0x622512\n0x622514"]
    BB13["Block 13\n0x62251a\n0x622526"]
    BB14["Block 14\n0x62252c\n0x622534"]
    BB15["Block 15\n0x622536\n0x622536"]
    BB16["Block 16\n0x622539\n0x62253e"]
    BB17["Block 17\n0x622545\n0x622545"]
    BB18["Block 18\n0x622540\n0x622543"]
    BB19["Block 19\n0x622548\n0x62257f"]
    BB20["Block 20\n0x622581\n0x62258a"]
    BB21["Block 21\n0x62258c\n0x622594"]
    BB22["Block 22\n0x62259a\n0x62259a"]
    BB23["Block 23\n0x622596\n0x622598"]
    BB24["Block 24\n0x62259c\n0x6225a1"]
    BB25["Block 25\n0x6225a3\n0x6225aa"]
    BB26["Block 26\n0x6225ac\n0x6225b3"]
    BB27["Block 27\n0x6225b5\n0x6225bd"]
    BB28["Block 28\n0x6225c1\n0x6225c5"]
    BB29["Block 29\n0x6225cb\n0x6225d5"]
    BB30["Block 30\n0x6225d7\n0x6225d7"]
    BB31["Block 31\n0x6225db\n0x6225de"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB8
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622450 | 0x622478 | 0 | 2 |
| 1 | 0x62247a | 0x622485 | 1 | 2 |
| 2 | 0x622487 | 0x622491 | 1 | 2 |
| 3 | 0x622493 | 0x622495 | 1 | 2 |
| 4 | 0x622497 | 0x6224a3 | 1 | 2 |
| 5 | 0x6224a5 | 0x6224ae | 1 | 2 |
| 6 | 0x6224b0 | 0x6224ba | 2 | 1 |
| 7 | 0x6224be | 0x6224ca | 6 | 1 |
| 8 | 0x6224d0 | 0x6224dc | 2 | 2 |
| 9 | 0x6224e2 | 0x6224e6 | 1 | 2 |
| 10 | 0x6224ec | 0x6224f5 | 1 | 2 |
| 11 | 0x6224fb | 0x62250c | 1 | 2 |
| 12 | 0x622512 | 0x622514 | 1 | 2 |
| 13 | 0x62251a | 0x622526 | 1 | 2 |
| 14 | 0x62252c | 0x622534 | 1 | 2 |
| 15 | 0x622536 | 0x622536 | 1 | 1 |
| 16 | 0x622539 | 0x62253e | 2 | 2 |
| 17 | 0x622545 | 0x622545 | 1 | 1 |
| 18 | 0x622540 | 0x622543 | 1 | 1 |
| 19 | 0x622548 | 0x62257f | 2 | 2 |
| 20 | 0x622581 | 0x62258a | 1 | 2 |
| 21 | 0x62258c | 0x622594 | 1 | 2 |
| 22 | 0x62259a | 0x62259a | 1 | 1 |
| 23 | 0x622596 | 0x622598 | 1 | 1 |
| 24 | 0x62259c | 0x6225a1 | 2 | 2 |
| 25 | 0x6225a3 | 0x6225aa | 1 | 2 |
| 26 | 0x6225ac | 0x6225b3 | 1 | 2 |
| 27 | 0x6225b5 | 0x6225bd | 4 | 1 |
| 28 | 0x6225c1 | 0x6225c5 | 9 | 2 |
| 29 | 0x6225cb | 0x6225d5 | 1 | 2 |
| 30 | 0x6225d7 | 0x6225d7 | 1 | 1 |
| 31 | 0x6225db | 0x6225de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `fVar1` | local | 1 |
| `iStack_4` | local | 14 |
| `iStack_8` | local | 4 |
| `iVar2` | local | 1 |
| `iVar4` | local | 5 |
| `iVar5` | local | 1 |
| `iVar7` | local | 3 |
| `param_1` | param | 13 |
| `param_2` | param | 1 |
| `pfVar6` | local | 3 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x622450, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622450["FUN_00622450"]
    FUN_00629570_caller["FUN_00629570"]
    FUN_00629570_caller --> FUN_00622450
    FUN_00629630_caller["FUN_00629630"]
    FUN_00629630_caller --> FUN_00622450
    FUN_00622450_caller["FUN_00622450"]
    FUN_00622450_caller --> FUN_00622450
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00622450 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00622450 -->|"call"| FUN_005f69a0_callee
    FUN_00622450_callee["FUN_00622450"]
    FUN_00622450 -->|"call"| FUN_00622450_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_00622450 -->|"call"| FUN_005f69b0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00622450 -->|"call"| FUN_005e0170_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00622450 -->|"call"| FUN_005f7f40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00622450 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00629570` | `—` | `0x629570` |
| `FUN_00629630` | `—` | `0x629630` |
| `FUN_00622450` | `—` | `0x622450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x62247b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x62248a` | No | No |  |
| `FUN_00622450` | `—` | `0x622450` | `0x6224b5` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x6224d3` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x6224ee` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x62251c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x622583` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6295b2` | FUN_00629570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224b5` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629645` | FUN_00629630 | — | UNCONDITIONAL_CALL | Yes | Yes |
