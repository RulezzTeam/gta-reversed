# Function: `FUN_0073c1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c1f0` |
| **Signature** | `undefined FUN_0073c1f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x73c1f0\n0x73c1fc"]
    BB1["Block 1\n0x73c1fe\n0x73c214"]
    BB2["Block 2\n0x73c216\n0x73c218"]
    BB3["Block 3\n0x73c21d\n0x73c232"]
    BB4["Block 4\n0x73c234\n0x73c23c"]
    BB5["Block 5\n0x73c23f\n0x73c273"]
    BB6["Block 6\n0x73c279\n0x73c27b"]
    BB7["Block 7\n0x73c281\n0x73c291"]
    BB8["Block 8\n0x73c297\n0x73c29b"]
    BB9["Block 9\n0x73c2a1\n0x73c2a9"]
    BB10["Block 10\n0x73c2b0\n0x73c2b0"]
    BB11["Block 11\n0x73c2ab\n0x73c2ae"]
    BB12["Block 12\n0x73c2b5\n0x73c2ba"]
    BB13["Block 13\n0x73c2c1\n0x73c2c1"]
    BB14["Block 14\n0x73c2bc\n0x73c2bf"]
    BB15["Block 15\n0x73c2c4\n0x73c2f7"]
    BB16["Block 16\n0x73c2fd\n0x73c32f"]
    BB17["Block 17\n0x73c335\n0x73c34c"]
    BB18["Block 18\n0x73c352\n0x73c367"]
    BB19["Block 19\n0x73c36d\n0x73c384"]
    BB20["Block 20\n0x73c38a\n0x73c39f"]
    BB21["Block 21\n0x73c3a5\n0x73c3ac"]
    BB22["Block 22\n0x73c3b3\n0x73c3b3"]
    BB23["Block 23\n0x73c3ae\n0x73c3b1"]
    BB24["Block 24\n0x73c3b8\n0x73c46e"]
    BB25["Block 25\n0x73c475\n0x73c475"]
    BB26["Block 26\n0x73c470\n0x73c473"]
    BB27["Block 27\n0x73c47a\n0x73c4ca"]
    BB28["Block 28\n0x73c4cc\n0x73c4d0"]
    BB29["Block 29\n0x73c4d2\n0x73c4dc"]
    BB30["Block 30\n0x73c4e0\n0x73c4e2"]
    BB31["Block 31\n0x73c4e8\n0x73c4f3"]
    BB32["Block 32\n0x73c4f9\n0x73c4fb"]
    BB33["Block 33\n0x73c501\n0x73c511"]
    BB34["Block 34\n0x73c517\n0x73c51b"]
    BB35["Block 35\n0x73c521\n0x73c526"]
    BB36["Block 36\n0x73c52d\n0x73c52d"]
    BB37["Block 37\n0x73c528\n0x73c52b"]
    BB38["Block 38\n0x73c530\n0x73c561"]
    BB39["Block 39\n0x73c568\n0x73c568"]
    BB40["Block 40\n0x73c563\n0x73c566"]
    BB41["Block 41\n0x73c56d\n0x73c5a4"]
    BB42["Block 42\n0x73c5aa\n0x73c5cc"]
    BB43["Block 43\n0x73c5d2\n0x73c5e9"]
    BB44["Block 44\n0x73c5ef\n0x73c604"]
    BB45["Block 45\n0x73c60a\n0x73c621"]
    BB46["Block 46\n0x73c627\n0x73c63c"]
    BB47["Block 47\n0x73c642\n0x73c681"]
    BB48["Block 48\n0x73c688\n0x73c688"]
    BB49["Block 49\n0x73c683\n0x73c686"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB7
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c1f0 | 0x73c1fc | 0 | 2 |
| 1 | 0x73c1fe | 0x73c214 | 1 | 2 |
| 2 | 0x73c216 | 0x73c218 | 1 | 1 |
| 3 | 0x73c21d | 0x73c232 | 3 | 2 |
| 4 | 0x73c234 | 0x73c23c | 1 | 0 |
| 5 | 0x73c23f | 0x73c273 | 1 | 2 |
| 6 | 0x73c279 | 0x73c27b | 1 | 1 |
| 7 | 0x73c281 | 0x73c291 | 2 | 2 |
| 8 | 0x73c297 | 0x73c29b | 1 | 2 |
| 9 | 0x73c2a1 | 0x73c2a9 | 1 | 2 |
| 10 | 0x73c2b0 | 0x73c2b0 | 1 | 1 |
| 11 | 0x73c2ab | 0x73c2ae | 1 | 1 |
| 12 | 0x73c2b5 | 0x73c2ba | 2 | 2 |
| 13 | 0x73c2c1 | 0x73c2c1 | 1 | 1 |
| 14 | 0x73c2bc | 0x73c2bf | 1 | 1 |
| 15 | 0x73c2c4 | 0x73c2f7 | 2 | 2 |
| 16 | 0x73c2fd | 0x73c32f | 1 | 2 |
| 17 | 0x73c335 | 0x73c34c | 1 | 2 |
| 18 | 0x73c352 | 0x73c367 | 1 | 2 |
| 19 | 0x73c36d | 0x73c384 | 1 | 2 |
| 20 | 0x73c38a | 0x73c39f | 1 | 2 |
| 21 | 0x73c3a5 | 0x73c3ac | 1 | 2 |
| 22 | 0x73c3b3 | 0x73c3b3 | 1 | 1 |
| 23 | 0x73c3ae | 0x73c3b1 | 1 | 1 |
| 24 | 0x73c3b8 | 0x73c46e | 2 | 2 |
| 25 | 0x73c475 | 0x73c475 | 1 | 1 |
| 26 | 0x73c470 | 0x73c473 | 1 | 1 |
| 27 | 0x73c47a | 0x73c4ca | 2 | 2 |
| 28 | 0x73c4cc | 0x73c4d0 | 1 | 2 |
| 29 | 0x73c4d2 | 0x73c4dc | 2 | 1 |
| 30 | 0x73c4e0 | 0x73c4e2 | 10 | 2 |
| 31 | 0x73c4e8 | 0x73c4f3 | 2 | 2 |
| 32 | 0x73c4f9 | 0x73c4fb | 1 | 1 |
| 33 | 0x73c501 | 0x73c511 | 2 | 2 |
| 34 | 0x73c517 | 0x73c51b | 1 | 2 |
| 35 | 0x73c521 | 0x73c526 | 1 | 2 |
| 36 | 0x73c52d | 0x73c52d | 1 | 1 |
| 37 | 0x73c528 | 0x73c52b | 1 | 1 |
| 38 | 0x73c530 | 0x73c561 | 2 | 2 |
| 39 | 0x73c568 | 0x73c568 | 1 | 1 |
| 40 | 0x73c563 | 0x73c566 | 1 | 1 |
| 41 | 0x73c56d | 0x73c5a4 | 2 | 2 |
| 42 | 0x73c5aa | 0x73c5cc | 1 | 2 |
| 43 | 0x73c5d2 | 0x73c5e9 | 1 | 2 |
| 44 | 0x73c5ef | 0x73c604 | 1 | 2 |
| 45 | 0x73c60a | 0x73c621 | 1 | 2 |
| 46 | 0x73c627 | 0x73c63c | 1 | 2 |
| 47 | 0x73c642 | 0x73c681 | 1 | 2 |
| 48 | 0x73c688 | 0x73c688 | 1 | 1 |
| 49 | 0x73c683 | 0x73c686 | 1 | 1 |
| 50 | 0x73c68d | 0x73c6da | 2 | 2 |
| 51 | 0x73c6dc | 0x73c6e0 | 1 | 2 |
| 52 | 0x73c6e2 | 0x73c6ec | 2 | 1 |
| 53 | 0x73c6f0 | 0x73c6f2 | 10 | 2 |
| 54 | 0x73c6f8 | 0x73c704 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 4 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_40` | local | 3 |
| `fStack_44` | local | 18 |
| `fStack_48` | local | 19 |
| `fStack_4c` | local | 19 |
| `fStack_50` | local | 19 |
| `fStack_54` | local | 19 |
| `fStack_58` | local | 19 |
| `fStack_5c` | local | 18 |
| `fStack_60` | local | 19 |
| `fStack_64` | local | 19 |
| `fStack_6c` | local | 17 |
| `fStack_70` | local | 17 |
| `fStack_78` | local | 18 |
| `fStack_7c` | local | 18 |
| `fStack_80` | local | 18 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_74` | local | 17 |
| `iVar10` | local | 4 |
| `iVar6` | local | 7 |
| `iVar9` | local | 6 |
| `param_2` | param | 1 |
| `pfVar7` | local | 6 |
| `pfVar8` | local | 15 |
| `piVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x4aa3d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x456a70, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073c1f0["FUN_0073c1f0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_0073c1f0
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_0073c1f0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa3d0_callee["FUN_004aa3d0"]
    FUN_0073c1f0 -->|"call"| FUN_004aa3d0_callee
    FUN_00456a70_callee["FUN_00456a70"]
    FUN_0073c1f0 -->|"call"| FUN_00456a70_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0073c1f0 -->|"call"| FUN_0055c180_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0073c1f0 -->|"call"| FUN_005e4280_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_0073c1f0 -->|"call"| FUN_0070ce30_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073c1f0 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0073c1f0 -->|"call"| FUN_0056ba00_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_0073c1f0 -->|"call"| FUN_0070ce30_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0073c1f0 -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x73c20d` | No | No |  |
| `FUN_004aa3d0` | `—` | `0x4aa3d0` | `0x73c218` | No | No |  |
| `FUN_00456a70` | `—` | `0x456a70` | `0x73c243` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x73c260` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x73c308` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x73c325` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73c3dc` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73c4c0` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x73c5c2` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73c6d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74278b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
