# Function: `FUN_005f90a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f90a0` |
| **Signature** | `undefined FUN_005f90a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x5f90a0\n0x5f90d6"]
    BB1["Block 1\n0x5f90e0\n0x5f90e8"]
    BB2["Block 2\n0x5f90ee\n0x5f90f6"]
    BB3["Block 3\n0x5f90f8\n0x5f9101"]
    BB4["Block 4\n0x5f9103\n0x5f910c"]
    BB5["Block 5\n0x5f910e\n0x5f9120"]
    BB6["Block 6\n0x5f9122\n0x5f9127"]
    BB7["Block 7\n0x5f9129\n0x5f913b"]
    BB8["Block 8\n0x5f9141\n0x5f9141"]
    BB9["Block 9\n0x5f9144\n0x5f9146"]
    BB10["Block 10\n0x5f914c\n0x5f915f"]
    BB11["Block 11\n0x5f9165\n0x5f9168"]
    BB12["Block 12\n0x5f935a\n0x5f9362"]
    BB13["Block 13\n0x5f9368\n0x5f936f"]
    BB14["Block 14\n0x5f9375\n0x5f93a4"]
    BB15["Block 15\n0x5f93b0\n0x5f93b0"]
    BB16["Block 16\n0x5f93a6\n0x5f93ae"]
    BB17["Block 17\n0x5f93b2\n0x5f93df"]
    BB18["Block 18\n0x5f9407\n0x5f9407"]
    BB19["Block 19\n0x5f93e1\n0x5f9405"]
    BB20["Block 20\n0x5f9409\n0x5f947c"]
    BB21["Block 21\n0x5f947e\n0x5f94e6"]
    BB22["Block 22\n0x5f916e\n0x5f9176"]
    BB23["Block 23\n0x5f917c\n0x5f9183"]
    BB24["Block 24\n0x5f9189\n0x5f91ce"]
    BB25["Block 25\n0x5f91e1\n0x5f91e1"]
    BB26["Block 26\n0x5f91d0\n0x5f91df"]
    BB27["Block 27\n0x5f91e3\n0x5f920d"]
    BB28["Block 28\n0x5f9235\n0x5f9235"]
    BB29["Block 29\n0x5f920f\n0x5f9233"]
    BB30["Block 30\n0x5f9237\n0x5f92a5"]
    BB31["Block 31\n0x5f92aa\n0x5f9355"]
    BB32["Block 32\n0x5f94eb\n0x5f9506"]
    BB33["Block 33\n0x5f950c\n0x5f9526"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB32
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB1
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f90a0 | 0x5f90d6 | 0 | 1 |
| 1 | 0x5f90e0 | 0x5f90e8 | 2 | 2 |
| 2 | 0x5f90ee | 0x5f90f6 | 1 | 2 |
| 3 | 0x5f90f8 | 0x5f9101 | 1 | 2 |
| 4 | 0x5f9103 | 0x5f910c | 1 | 2 |
| 5 | 0x5f910e | 0x5f9120 | 3 | 2 |
| 6 | 0x5f9122 | 0x5f9127 | 1 | 2 |
| 7 | 0x5f9129 | 0x5f913b | 2 | 2 |
| 8 | 0x5f9141 | 0x5f9141 | 1 | 1 |
| 9 | 0x5f9144 | 0x5f9146 | 2 | 2 |
| 10 | 0x5f914c | 0x5f915f | 2 | 2 |
| 11 | 0x5f9165 | 0x5f9168 | 1 | 2 |
| 12 | 0x5f935a | 0x5f9362 | 2 | 2 |
| 13 | 0x5f9368 | 0x5f936f | 1 | 2 |
| 14 | 0x5f9375 | 0x5f93a4 | 1 | 2 |
| 15 | 0x5f93b0 | 0x5f93b0 | 1 | 1 |
| 16 | 0x5f93a6 | 0x5f93ae | 1 | 1 |
| 17 | 0x5f93b2 | 0x5f93df | 2 | 2 |
| 18 | 0x5f9407 | 0x5f9407 | 1 | 1 |
| 19 | 0x5f93e1 | 0x5f9405 | 1 | 1 |
| 20 | 0x5f9409 | 0x5f947c | 2 | 1 |
| 21 | 0x5f947e | 0x5f94e6 | 2 | 1 |
| 22 | 0x5f916e | 0x5f9176 | 1 | 2 |
| 23 | 0x5f917c | 0x5f9183 | 1 | 2 |
| 24 | 0x5f9189 | 0x5f91ce | 1 | 2 |
| 25 | 0x5f91e1 | 0x5f91e1 | 1 | 1 |
| 26 | 0x5f91d0 | 0x5f91df | 1 | 1 |
| 27 | 0x5f91e3 | 0x5f920d | 2 | 2 |
| 28 | 0x5f9235 | 0x5f9235 | 1 | 1 |
| 29 | 0x5f920f | 0x5f9233 | 1 | 1 |
| 30 | 0x5f9237 | 0x5f92a5 | 2 | 1 |
| 31 | 0x5f92aa | 0x5f9355 | 2 | 1 |
| 32 | 0x5f94eb | 0x5f9506 | 7 | 2 |
| 33 | 0x5f950c | 0x5f9526 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_4` | local | 42 |
| `iStack_fc` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 7 |
| `iVar4` | local | 7 |
| `iVar5` | local | 1 |
| `param_2` | param | 1 |
| `piStack_f8` | local | 3 |
| `puStack_8` | local | 50 |
| `pvStack_c` | local | 50 |
| `uVar6` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6389f0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x63b970, 8) |
| call_arg | callee: (ram, 0x4aa900, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b430, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005f90a0["FUN_005f90a0"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f90a0
    FUN_005fbe70_caller["FUN_005fbe70"]
    FUN_005fbe70_caller --> FUN_005f90a0
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f90a0 -->|"call"| FUN_00600ee0_callee
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_005f90a0 -->|"call"| FUN_00600ee0_callee
    FUN_004aa900_callee["FUN_004aa900"]
    FUN_005f90a0 -->|"call"| FUN_004aa900_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_005f90a0 -->|"call"| FUN_00407180_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_005f90a0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f90a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_005f90a0 -->|"call"| FUN_0063b8c0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f90a0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f90a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_005f90a0 -->|"call"| FUN_0065c430_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f90a0 -->|"call"| FUN_00632d10_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f90a0 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f90a0 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f90a0 -->|"call"| FUN_0061a3a0_callee
    FUN_006389f0_callee["FUN_006389f0"]
    FUN_005f90a0 -->|"call"| FUN_006389f0_callee
    _rand_callee["_rand"]
    FUN_005f90a0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005f90a0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f9119` | No | No |  |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x5f9134` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x5f917c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x5f9193` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f91a6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f91b8` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x5f91da` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f91f0` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f91f7` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x5f922e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f9244` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f924d` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9273` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9288` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f929c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5f92aa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5f92c8` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x5f92e7` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f92fb` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9324` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9339` | No | No |  |
| `FUN_0063b970` | `—` | `0x63b970` | `0x5f9350` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x5f9368` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f937c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f938e` | No | No |  |
| `FUN_0063b430` | `—` | `0x63b430` | `0x5f93a9` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f93c2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f93c9` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x5f9400` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f9419` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9422` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f944b` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9460` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f9477` | No | No |  |
| `FUN_0063b430` | `—` | `0x63b430` | `0x5f9483` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9497` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f94bd` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f94d2` | No | No |  |
| `FUN_0063b4a0` | `—` | `0x63b4a0` | `0x5f94e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc24c` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbf27` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
