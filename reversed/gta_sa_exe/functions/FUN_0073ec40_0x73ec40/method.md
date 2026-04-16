# Function: `FUN_0073ec40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ec40` |
| **Signature** | `undefined FUN_0073ec40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x73ec40\n0x73ec76"]
    BB1["Block 1\n0x73f151\n0x73f157"]
    BB2["Block 2\n0x73f1c2\n0x73f1d5"]
    BB3["Block 3\n0x73f159\n0x73f1c0"]
    BB4["Block 4\n0x73f1d9\n0x73f26a"]
    BB5["Block 5\n0x73f2a5\n0x73f2ae"]
    BB6["Block 6\n0x73f2b0\n0x73f2b0"]
    BB7["Block 7\n0x73f2b3\n0x73f2df"]
    BB8["Block 8\n0x73f26c\n0x73f2a3"]
    BB9["Block 9\n0x73f2e3\n0x73f2f7"]
    BB10["Block 10\n0x73ec7c\n0x73ec84"]
    BB11["Block 11\n0x73ec8a\n0x73ed30"]
    BB12["Block 12\n0x73ed8a\n0x73ed93"]
    BB13["Block 13\n0x73ed95\n0x73ed95"]
    BB14["Block 14\n0x73ed98\n0x73ede4"]
    BB15["Block 15\n0x73ed32\n0x73ed85"]
    BB16["Block 16\n0x73ede9\n0x73edef"]
    BB17["Block 17\n0x73ef02\n0x73ef08"]
    BB18["Block 18\n0x73f021\n0x73f02a"]
    BB19["Block 19\n0x73f032\n0x73f03e"]
    BB20["Block 20\n0x73f041\n0x73f105"]
    BB21["Block 21\n0x73f107\n0x73f107"]
    BB22["Block 22\n0x73f10a\n0x73f11b"]
    BB23["Block 23\n0x73ef0e\n0x73ef17"]
    BB24["Block 24\n0x73ef1f\n0x73ef2b"]
    BB25["Block 25\n0x73ef2e\n0x73efef"]
    BB26["Block 26\n0x73eff1\n0x73eff4"]
    BB27["Block 27\n0x73eff7\n0x73f01c"]
    BB28["Block 28\n0x73edf5\n0x73edfe"]
    BB29["Block 29\n0x73ee06\n0x73ee12"]
    BB30["Block 30\n0x73ee15\n0x73eee0"]
    BB31["Block 31\n0x73eee2\n0x73eee5"]
    BB32["Block 32\n0x73eee8\n0x73eefd"]
    BB33["Block 33\n0x73f11e\n0x73f12b"]
    BB34["Block 34\n0x73f12c\n0x73f14c"]
    BB35["Block 35\n0x73f2ff\n0x73f3f4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB35
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB35
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ec40 | 0x73ec76 | 0 | 2 |
| 1 | 0x73f151 | 0x73f157 | 1 | 2 |
| 2 | 0x73f1c2 | 0x73f1d5 | 1 | 1 |
| 3 | 0x73f159 | 0x73f1c0 | 1 | 1 |
| 4 | 0x73f1d9 | 0x73f26a | 2 | 2 |
| 5 | 0x73f2a5 | 0x73f2ae | 1 | 2 |
| 6 | 0x73f2b0 | 0x73f2b0 | 1 | 1 |
| 7 | 0x73f2b3 | 0x73f2df | 2 | 1 |
| 8 | 0x73f26c | 0x73f2a3 | 1 | 1 |
| 9 | 0x73f2e3 | 0x73f2f7 | 2 | 1 |
| 10 | 0x73ec7c | 0x73ec84 | 1 | 2 |
| 11 | 0x73ec8a | 0x73ed30 | 1 | 2 |
| 12 | 0x73ed8a | 0x73ed93 | 1 | 2 |
| 13 | 0x73ed95 | 0x73ed95 | 1 | 1 |
| 14 | 0x73ed98 | 0x73ede4 | 2 | 1 |
| 15 | 0x73ed32 | 0x73ed85 | 1 | 1 |
| 16 | 0x73ede9 | 0x73edef | 1 | 2 |
| 17 | 0x73ef02 | 0x73ef08 | 1 | 2 |
| 18 | 0x73f021 | 0x73f02a | 1 | 2 |
| 19 | 0x73f032 | 0x73f03e | 1 | 1 |
| 20 | 0x73f041 | 0x73f105 | 2 | 2 |
| 21 | 0x73f107 | 0x73f107 | 1 | 1 |
| 22 | 0x73f10a | 0x73f11b | 2 | 1 |
| 23 | 0x73ef0e | 0x73ef17 | 1 | 2 |
| 24 | 0x73ef1f | 0x73ef2b | 1 | 1 |
| 25 | 0x73ef2e | 0x73efef | 2 | 2 |
| 26 | 0x73eff1 | 0x73eff4 | 1 | 1 |
| 27 | 0x73eff7 | 0x73f01c | 2 | 1 |
| 28 | 0x73edf5 | 0x73edfe | 1 | 2 |
| 29 | 0x73ee06 | 0x73ee12 | 1 | 1 |
| 30 | 0x73ee15 | 0x73eee0 | 2 | 2 |
| 31 | 0x73eee2 | 0x73eee5 | 1 | 1 |
| 32 | 0x73eee8 | 0x73eefd | 2 | 1 |
| 33 | 0x73f11e | 0x73f12b | 2 | 1 |
| 34 | 0x73f12c | 0x73f14c | 2 | 1 |
| 35 | 0x73f2ff | 0x73f3f4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 32 |
| `fStack_14` | local | 32 |
| `fStack_18` | local | 29 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_28` | local | 27 |
| `fStack_2c` | local | 27 |
| `fStack_30` | local | 27 |
| `fStack_4` | local | 30 |
| `fStack_8` | local | 33 |
| `fStack_c` | local | 35 |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 9 |
| `pfVar6` | local | 12 |
| `uVar3` | local | 6 |
| `uVar7` | local | 5 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_3 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x73d720, 8) |
| call_arg | callee: (ram, 0x73cba0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073ec40["FUN_0073ec40"]
    FUN_0073fa20_caller["FUN_0073fa20"]
    FUN_0073fa20_caller --> FUN_0073ec40
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073ec40 -->|"call"| FUN_00743c60_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0073ec40 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0073ec40 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_0073ec40 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0073ec40 -->|"call"| FUN_007edd90_callee
    _rand_callee["_rand"]
    FUN_0073ec40 -->|"call"| _rand_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0073ec40 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073ec40 -->|"call"| FUN_0059c890_callee
    _rand_callee["_rand"]
    FUN_0073ec40 -->|"call"| _rand_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0073ec40 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073ec40 -->|"call"| FUN_0059c890_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0073ec40 -->|"call"| FUN_00535300_callee
    _rand_callee["_rand"]
    FUN_0073ec40 -->|"call"| _rand_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073ec40 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0073ec40 -->|"call"| FUN_0059c890_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_0073ec40 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_0073ec40 -->|"call"| FUN_007c51a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fa20` | `—` | `0x73fa20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73ec50` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x73eca5` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x73ecbd` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x73ecc5` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73ecdc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73ee19` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x73ee22` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73ee7c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73ef2e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x73ef37` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73ef8b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x73f047` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73f04e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73f0a3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x73f134` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x73f1e3` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x73f1fb` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x73f203` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x73f21a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73f2ff` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73f306` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73f346` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73f397` | No | No |  |
| `FUN_0073d720` | `—` | `0x73d720` | `0x73f3a0` | No | No |  |
| `FUN_0073cba0` | `—` | `0x73cba0` | `0x73f3e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73fa4e` | FUN_0073fa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
