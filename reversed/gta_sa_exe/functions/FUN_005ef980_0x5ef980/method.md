# Function: `FUN_005ef980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ef980` |
| **Signature** | `undefined FUN_005ef980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5ef980\n0x5ef9a4"]
    BB1["Block 1\n0x5ef9aa\n0x5ef9af"]
    BB2["Block 2\n0x5ef9a6\n0x5ef9a8"]
    BB3["Block 3\n0x5ef9b2\n0x5ef9be"]
    BB4["Block 4\n0x5ef9c0\n0x5ef9c6"]
    BB5["Block 5\n0x5ef9c8\n0x5ef9cb"]
    BB6["Block 6\n0x5ef9e6\n0x5efc10"]
    BB7["Block 7\n0x5ef9cd\n0x5ef9d0"]
    BB8["Block 8\n0x5ef9d2\n0x5ef9df"]
    BB9["Block 9\n0x5efbfc\n0x5efc10"]
    BB10["Block 10\n0x5efba1\n0x5efbba"]
    BB11["Block 11\n0x5efbbc\n0x5efbca"]
    BB12["Block 12\n0x5efb76\n0x5efb8f"]
    BB13["Block 13\n0x5efb91\n0x5efb9f"]
    BB14["Block 14\n0x5efb4b\n0x5efb64"]
    BB15["Block 15\n0x5efb66\n0x5efb74"]
    BB16["Block 16\n0x5efb19\n0x5efb32"]
    BB17["Block 17\n0x5efb38\n0x5efb46"]
    BB18["Block 18\n0x5efae7\n0x5efb00"]
    BB19["Block 19\n0x5efb06\n0x5efb14"]
    BB20["Block 20\n0x5efab5\n0x5eface"]
    BB21["Block 21\n0x5efad4\n0x5efae2"]
    BB22["Block 22\n0x5efa83\n0x5efa9c"]
    BB23["Block 23\n0x5efaa2\n0x5efab0"]
    BB24["Block 24\n0x5efa51\n0x5efa6a"]
    BB25["Block 25\n0x5efa70\n0x5efa7e"]
    BB26["Block 26\n0x5efa1f\n0x5efa38"]
    BB27["Block 27\n0x5efa3e\n0x5efa4c"]
    BB28["Block 28\n0x5ef9ed\n0x5efa06"]
    BB29["Block 29\n0x5efa0c\n0x5efa1a"]
    BB30["Block 30\n0x5efbce\n0x5efbde"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"switch case"| BB28
    BB8 -->|"switch case"| BB26
    BB8 -->|"switch case"| BB24
    BB8 -->|"switch case"| BB22
    BB8 -->|"switch case"| BB20
    BB8 -->|"switch case"| BB18
    BB8 -->|"switch case"| BB16
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB30
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ef980 | 0x5ef9a4 | 0 | 2 |
| 1 | 0x5ef9aa | 0x5ef9af | 1 | 1 |
| 2 | 0x5ef9a6 | 0x5ef9a8 | 1 | 1 |
| 3 | 0x5ef9b2 | 0x5ef9be | 2 | 2 |
| 4 | 0x5ef9c0 | 0x5ef9c6 | 2 | 2 |
| 5 | 0x5ef9c8 | 0x5ef9cb | 1 | 2 |
| 6 | 0x5ef9e6 | 0x5efc10 | 1 | 0 |
| 7 | 0x5ef9cd | 0x5ef9d0 | 2 | 2 |
| 8 | 0x5ef9d2 | 0x5ef9df | 2 | 11 |
| 9 | 0x5efbfc | 0x5efc10 | 1 | 0 |
| 10 | 0x5efba1 | 0x5efbba | 1 | 2 |
| 11 | 0x5efbbc | 0x5efbca | 1 | 1 |
| 12 | 0x5efb76 | 0x5efb8f | 1 | 2 |
| 13 | 0x5efb91 | 0x5efb9f | 1 | 1 |
| 14 | 0x5efb4b | 0x5efb64 | 1 | 2 |
| 15 | 0x5efb66 | 0x5efb74 | 1 | 1 |
| 16 | 0x5efb19 | 0x5efb32 | 1 | 2 |
| 17 | 0x5efb38 | 0x5efb46 | 1 | 1 |
| 18 | 0x5efae7 | 0x5efb00 | 1 | 2 |
| 19 | 0x5efb06 | 0x5efb14 | 1 | 1 |
| 20 | 0x5efab5 | 0x5eface | 1 | 2 |
| 21 | 0x5efad4 | 0x5efae2 | 1 | 1 |
| 22 | 0x5efa83 | 0x5efa9c | 1 | 2 |
| 23 | 0x5efaa2 | 0x5efab0 | 1 | 1 |
| 24 | 0x5efa51 | 0x5efa6a | 1 | 2 |
| 25 | 0x5efa70 | 0x5efa7e | 1 | 1 |
| 26 | 0x5efa1f | 0x5efa38 | 1 | 2 |
| 27 | 0x5efa3e | 0x5efa4c | 1 | 1 |
| 28 | 0x5ef9ed | 0x5efa06 | 1 | 2 |
| 29 | 0x5efa0c | 0x5efa1a | 1 | 1 |
| 30 | 0x5efbce | 0x5efbde | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 12 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 24 |
| `pvStack_c` | local | 24 |
| `uStack_4` | local | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee470, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee540, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee610, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee6e0, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee7c0, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee890, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5ee960, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5eea30, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5eeb00, 8) |
| call_arg | callee: (ram, 0x5ea9f0, 8) |
| call_arg | callee: (ram, 0x5eebd0, 8) |
| call_arg | callee: (ram, 0x4018da, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5eee30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ef980["FUN_005ef980"]
    FUN_005efca0_caller["FUN_005efca0"]
    FUN_005efca0_caller --> FUN_005ef980
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee470_callee["FUN_005ee470"]
    FUN_005ef980 -->|"call"| FUN_005ee470_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee540_callee["FUN_005ee540"]
    FUN_005ef980 -->|"call"| FUN_005ee540_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee610_callee["FUN_005ee610"]
    FUN_005ef980 -->|"call"| FUN_005ee610_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee6e0_callee["FUN_005ee6e0"]
    FUN_005ef980 -->|"call"| FUN_005ee6e0_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee7c0_callee["FUN_005ee7c0"]
    FUN_005ef980 -->|"call"| FUN_005ee7c0_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee890_callee["FUN_005ee890"]
    FUN_005ef980 -->|"call"| FUN_005ee890_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005ee960_callee["FUN_005ee960"]
    FUN_005ef980 -->|"call"| FUN_005ee960_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
    FUN_005eea30_callee["FUN_005eea30"]
    FUN_005ef980 -->|"call"| FUN_005eea30_callee
    FUN_005ea9f0_callee["FUN_005ea9f0"]
    FUN_005ef980 -->|"call"| FUN_005ea9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efca0` | `—` | `0x5efca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5ef9f3` | No | No |  |
| `FUN_005ee470` | `—` | `0x5ee470` | `0x5efa15` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efa25` | No | No |  |
| `FUN_005ee540` | `—` | `0x5ee540` | `0x5efa47` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efa57` | No | No |  |
| `FUN_005ee610` | `—` | `0x5ee610` | `0x5efa79` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efa89` | No | No |  |
| `FUN_005ee6e0` | `—` | `0x5ee6e0` | `0x5efaab` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efabb` | No | No |  |
| `FUN_005ee7c0` | `—` | `0x5ee7c0` | `0x5efadd` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efaed` | No | No |  |
| `FUN_005ee890` | `—` | `0x5ee890` | `0x5efb0f` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efb1f` | No | No |  |
| `FUN_005ee960` | `—` | `0x5ee960` | `0x5efb41` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efb51` | No | No |  |
| `FUN_005eea30` | `—` | `0x5eea30` | `0x5efb6f` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efb7c` | No | No |  |
| `FUN_005eeb00` | `—` | `0x5eeb00` | `0x5efb9a` | No | No |  |
| `FUN_005ea9f0` | `—` | `0x5ea9f0` | `0x5efba7` | No | No |  |
| `FUN_005eebd0` | `—` | `0x5eebd0` | `0x5efbc5` | No | No |  |
| `FUN_004018da` | `—` | `0x4018da` | `0x5efbde` | No | No |  |
| `FUN_005eee30` | `—` | `0x5eee30` | `0x5efbf7` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efd10` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efd2a` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efd44` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efd5e` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efd7d` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efd97` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efdbc` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efdd9` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005ef980 | — | READ | Yes | Yes |
