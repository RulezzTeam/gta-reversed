# Function: `FUN_0057e24a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57e24a` |
| **Signature** | `undefined FUN_0057e24a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x57e24a\n0x57e250"]
    BB1["Block 1\n0x57e259\n0x57e259"]
    BB2["Block 2\n0x57e252\n0x57e257"]
    BB3["Block 3\n0x57e25e\n0x57e29d"]
    BB4["Block 4\n0x57e2da\n0x57e2e2"]
    BB5["Block 5\n0x57e2e4\n0x57e2e7"]
    BB6["Block 6\n0x57e2e9\n0x57e2fb"]
    BB7["Block 7\n0x57e2fd\n0x57e302"]
    BB8["Block 8\n0x57e309\n0x57e310"]
    BB9["Block 9\n0x57e312\n0x57e31c"]
    BB10["Block 10\n0x57e326\n0x57e332"]
    BB11["Block 11\n0x57e334\n0x57e334"]
    BB12["Block 12\n0x57e339\n0x57e369"]
    BB13["Block 13\n0x57e3de\n0x57e40a"]
    BB14["Block 14\n0x57e42f\n0x57e434"]
    BB15["Block 15\n0x57e411\n0x57e416"]
    BB16["Block 16\n0x57e41b\n0x57e420"]
    BB17["Block 17\n0x57e439\n0x57e440"]
    BB18["Block 18\n0x57e449\n0x57e449"]
    BB19["Block 19\n0x57e442\n0x57e447"]
    BB20["Block 20\n0x57e44e\n0x57e45a"]
    BB21["Block 21\n0x57e460\n0x57e466"]
    BB22["Block 22\n0x57e425\n0x57e42a"]
    BB23["Block 23\n0x57e3d0\n0x57e3d5"]
    BB24["Block 24\n0x57e370\n0x57e370"]
    BB25["Block 25\n0x57e3bb\n0x57e3c0"]
    BB26["Block 26\n0x57e3c9\n0x57e3ce"]
    BB27["Block 27\n0x57e3c2\n0x57e3c7"]
    BB28["Block 28\n0x57e3d7\n0x57e3dc"]
    BB29["Block 29\n0x57e375\n0x57e37a"]
    BB30["Block 30\n0x57e29f\n0x57e2d5"]
    BB31["Block 31\n0x57e380\n0x57e380"]
    BB32["Block 32\n0x57e385\n0x57e3b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"switch case"| BB28
    BB12 -->|"switch case"| BB27
    BB12 -->|"switch case"| BB26
    BB12 -->|"switch case"| BB25
    BB12 -->|"switch case"| BB24
    BB12 -->|"switch case"| BB23
    BB12 -->|"switch case"| BB13
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57e24a | 0x57e250 | 0 | 2 |
| 1 | 0x57e259 | 0x57e259 | 1 | 1 |
| 2 | 0x57e252 | 0x57e257 | 1 | 1 |
| 3 | 0x57e25e | 0x57e29d | 2 | 2 |
| 4 | 0x57e2da | 0x57e2e2 | 1 | 2 |
| 5 | 0x57e2e4 | 0x57e2e7 | 1 | 2 |
| 6 | 0x57e2e9 | 0x57e2fb | 1 | 2 |
| 7 | 0x57e2fd | 0x57e302 | 1 | 1 |
| 8 | 0x57e309 | 0x57e310 | 2 | 2 |
| 9 | 0x57e312 | 0x57e31c | 1 | 1 |
| 10 | 0x57e326 | 0x57e332 | 2 | 2 |
| 11 | 0x57e334 | 0x57e334 | 1 | 1 |
| 12 | 0x57e339 | 0x57e369 | 4 | 7 |
| 13 | 0x57e3de | 0x57e40a | 1 | 5 |
| 14 | 0x57e42f | 0x57e434 | 1 | 1 |
| 15 | 0x57e411 | 0x57e416 | 1 | 1 |
| 16 | 0x57e41b | 0x57e420 | 1 | 1 |
| 17 | 0x57e439 | 0x57e440 | 1 | 2 |
| 18 | 0x57e449 | 0x57e449 | 1 | 1 |
| 19 | 0x57e442 | 0x57e447 | 1 | 1 |
| 20 | 0x57e44e | 0x57e45a | 2 | 2 |
| 21 | 0x57e460 | 0x57e466 | 1 | 1 |
| 22 | 0x57e425 | 0x57e42a | 1 | 1 |
| 23 | 0x57e3d0 | 0x57e3d5 | 1 | 1 |
| 24 | 0x57e370 | 0x57e370 | 1 | 1 |
| 25 | 0x57e3bb | 0x57e3c0 | 1 | 1 |
| 26 | 0x57e3c9 | 0x57e3ce | 1 | 1 |
| 27 | 0x57e3c2 | 0x57e3c7 | 1 | 1 |
| 28 | 0x57e3d7 | 0x57e3dc | 1 | 1 |
| 29 | 0x57e375 | 0x57e37a | 10 | 1 |
| 30 | 0x57e29f | 0x57e2d5 | 1 | 1 |
| 31 | 0x57e380 | 0x57e380 | 3 | 1 |
| 32 | 0x57e385 | 0x57e3b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 4 |
| `fVar5` | local | 4 |
| `iVar2` | local | 5 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `pcVar7` | local | 14 |
| `puVar1` | local | 2 |
| `uVar4` | local | 3 |
| `uVar6` | local | 10 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x71a820, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a0050, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057e24a["FUN_0057e24a"]
    FUN_0040165e_caller["FUN_0040165e"]
    FUN_0040165e_caller --> FUN_0057e24a
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e24a -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057e24a -->|"call"| thunk_FUN_005733ea_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0057e24a -->|"call"| FUN_00719380_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0057e24a -->|"call"| FUN_00719490_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0057e24a -->|"call"| FUN_00719610_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0057e24a -->|"call"| FUN_00719590_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057e24a -->|"call"| FUN_006a0050_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057e24a -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057e24a -->|"call"| FUN_00719430_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057e24a -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057e24a -->|"call"| FUN_00719430_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057e24a -->|"call"| FUN_006a0050_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e24a -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057e24a -->|"call"| thunk_FUN_005733ea_callee
    FUN_0071a820_callee["FUN_0071a820"]
    FUN_0057e24a -->|"call"| FUN_0071a820_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0057e24a -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040165e` | `—` | `0x40165e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00573410` | `—` | `0x573410` | `0x57e25e` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57e26e` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57e277` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57e281` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57e288` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x57e28f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57e2a5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57e2c4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57e2cc` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57e34d` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57e355` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57e37a` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57e391` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57e3a5` | No | Yes | FUN_005733ea |
| `FUN_0071a820` | `—` | `0x71a820` | `0x57e3ae` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57e44e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401665` | FUN_0040165e | — | UNCONDITIONAL_CALL | Yes | Yes |
