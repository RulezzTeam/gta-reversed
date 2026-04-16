# Function: `FUN_0071c2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c2b0` |
| **Signature** | `undefined FUN_0071c2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x71c2b0\n0x71c2d1"]
    BB1["Block 1\n0x71c2d7\n0x71c2df"]
    BB2["Block 2\n0x71c2e5\n0x71c2f4"]
    BB3["Block 3\n0x71c2fa\n0x71c2fa"]
    BB4["Block 4\n0x71c300\n0x71c315"]
    BB5["Block 5\n0x71c317\n0x71c319"]
    BB6["Block 6\n0x71c33f\n0x71c347"]
    BB7["Block 7\n0x71c34d\n0x71c35f"]
    BB8["Block 8\n0x71c365\n0x71c90d"]
    BB9["Block 9\n0x71c910\n0x71c924"]
    BB10["Block 10\n0x71c926\n0x71c92c"]
    BB11["Block 11\n0x71c930\n0x71c940"]
    BB12["Block 12\n0x71c942\n0x71c949"]
    BB13["Block 13\n0x71c94d\n0x71c956"]
    BB14["Block 14\n0x71c958\n0x71c95a"]
    BB15["Block 15\n0x71c95e\n0x71c966"]
    BB16["Block 16\n0x71c968\n0x71c987"]
    BB17["Block 17\n0x71c98e\n0x71c98e"]
    BB18["Block 18\n0x71c989\n0x71c98c"]
    BB19["Block 19\n0x71c991\n0x71cb64"]
    BB20["Block 20\n0x71cb5a\n0x71cb64"]
    BB21["Block 21\n0x71cb5a\n0x71cb64"]
    BB22["Block 22\n0x71c31b\n0x71c327"]
    BB23["Block 23\n0x71c32b\n0x71c332"]
    BB24["Block 24\n0x71c334\n0x71c33e"]
    BB25["Block 25\n0x71cb5a\n0x71cb64"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB4
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c2b0 | 0x71c2d1 | 0 | 2 |
| 1 | 0x71c2d7 | 0x71c2df | 1 | 2 |
| 2 | 0x71c2e5 | 0x71c2f4 | 1 | 2 |
| 3 | 0x71c2fa | 0x71c2fa | 1 | 1 |
| 4 | 0x71c300 | 0x71c315 | 2 | 2 |
| 5 | 0x71c317 | 0x71c319 | 1 | 2 |
| 6 | 0x71c33f | 0x71c347 | 1 | 2 |
| 7 | 0x71c34d | 0x71c35f | 1 | 2 |
| 8 | 0x71c365 | 0x71c90d | 1 | 1 |
| 9 | 0x71c910 | 0x71c924 | 2 | 2 |
| 10 | 0x71c926 | 0x71c92c | 1 | 1 |
| 11 | 0x71c930 | 0x71c940 | 2 | 2 |
| 12 | 0x71c942 | 0x71c949 | 1 | 1 |
| 13 | 0x71c94d | 0x71c956 | 2 | 2 |
| 14 | 0x71c958 | 0x71c95a | 1 | 1 |
| 15 | 0x71c95e | 0x71c966 | 2 | 2 |
| 16 | 0x71c968 | 0x71c987 | 1 | 2 |
| 17 | 0x71c98e | 0x71c98e | 1 | 1 |
| 18 | 0x71c989 | 0x71c98c | 1 | 1 |
| 19 | 0x71c991 | 0x71cb64 | 2 | 0 |
| 20 | 0x71cb5a | 0x71cb64 | 1 | 0 |
| 21 | 0x71cb5a | 0x71cb64 | 1 | 0 |
| 22 | 0x71c31b | 0x71c327 | 1 | 1 |
| 23 | 0x71c32b | 0x71c332 | 2 | 2 |
| 24 | 0x71c334 | 0x71c33e | 1 | 0 |
| 25 | 0x71cb5a | 0x71cb64 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_30` | local | 4 |
| `afStack_54` | local | 3 |
| `afStack_9c` | local | 10 |
| `cVar12` | local | 1 |
| `fStack_10` | local | 15 |
| `fStack_14` | local | 15 |
| `fStack_18` | local | 15 |
| `fStack_34` | local | 2 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 2 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_b8` | local | 5 |
| `fStack_bc` | local | 9 |
| `fStack_c` | local | 3 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar3` | local | 5 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar13` | local | 5 |
| `iVar15` | local | 5 |
| `iVar18` | local | 4 |
| `param_1` | param | 1 |
| `pfVar14` | local | 9 |
| `psVar2` | local | 6 |
| `puVar1` | local | 1 |
| `puVar17` | local | 4 |
| `sVar16` | local | 3 |
| `sVar19` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x55e790, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x418580, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| call_arg | callee: (ram, 0x71b620, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071c2b0["FUN_0071c2b0"]
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_0071c2b0
    FUN_00535300_callee["FUN_00535300"]
    FUN_0071c2b0 -->|"call"| FUN_00535300_callee
    FUN_0055e790_callee["FUN_0055e790"]
    FUN_0071c2b0 -->|"call"| FUN_0055e790_callee
    FUN_00418580_callee["FUN_00418580"]
    FUN_0071c2b0 -->|"call"| FUN_00418580_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0071c2b0 -->|"call"| FUN_0059c790_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071c2b0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0071c2b0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0071c2b0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0071c2b0 -->|"call"| FUN_0059c910_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071c2b0 -->|"call"| FUN_0059c890_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071c2b0 -->|"call"| FUN_00506ee0_callee
    thunk_FUN_00403985_callee["thunk_FUN_00403985"]
    FUN_0071c2b0 -->|"call"| thunk_FUN_00403985_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1480` | `—` | `0x6b1480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x71c2c3` | No | No |  |
| `FUN_0055e790` | `—` | `0x55e790` | `0x71c30e` | No | No |  |
| `FUN_00418580` | `—` | `0x418580` | `0x71c352` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x71c3cc` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71c402` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71c422` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x71c43e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71c45e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c647` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c671` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c69b` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c6c5` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c6fb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71c731` | No | No |  |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71c999` | No | No |  |
| `thunk_FUN_00403985` | `—` | `0x71b620` | `0x71cb52` | No | Yes | FUN_00403985 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b15d2` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
