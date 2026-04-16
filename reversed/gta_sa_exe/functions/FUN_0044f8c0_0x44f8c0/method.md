# Function: `FUN_0044f8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44f8c0` |
| **Signature** | `undefined FUN_0044f8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x44f8c0\n0x44f8e1"]
    BB1["Block 1\n0x44f8e3\n0x44f8eb"]
    BB2["Block 2\n0x44f8ed\n0x44f8f5"]
    BB3["Block 3\n0x44f904\n0x44f906"]
    BB4["Block 4\n0x44f8f7\n0x44f8f8"]
    BB5["Block 5\n0x44f8fa\n0x44f902"]
    BB6["Block 6\n0x44f908\n0x44f90a"]
    BB7["Block 7\n0x44f90c\n0x44f915"]
    BB8["Block 8\n0x44f920\n0x44f930"]
    BB9["Block 9\n0x44f932\n0x44f93e"]
    BB10["Block 10\n0x44f956\n0x44f956"]
    BB11["Block 11\n0x44f9d9\n0x44fa16"]
    BB12["Block 12\n0x44f960\n0x44f9a3"]
    BB13["Block 13\n0x44f9a5\n0x44f9a5"]
    BB14["Block 14\n0x44f9a7\n0x44f9ab"]
    BB15["Block 15\n0x44fa19\n0x44fa28"]
    BB16["Block 16\n0x44f9ad\n0x44f9d7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44f8c0 | 0x44f8e1 | 0 | 1 |
| 1 | 0x44f8e3 | 0x44f8eb | 2 | 2 |
| 2 | 0x44f8ed | 0x44f8f5 | 1 | 2 |
| 3 | 0x44f904 | 0x44f906 | 1 | 1 |
| 4 | 0x44f8f7 | 0x44f8f8 | 1 | 2 |
| 5 | 0x44f8fa | 0x44f902 | 1 | 1 |
| 6 | 0x44f908 | 0x44f90a | 3 | 2 |
| 7 | 0x44f90c | 0x44f915 | 1 | 1 |
| 8 | 0x44f920 | 0x44f930 | 2 | 2 |
| 9 | 0x44f932 | 0x44f93e | 3 | 2 |
| 10 | 0x44f956 | 0x44f956 | 2 | 2 |
| 11 | 0x44f9d9 | 0x44fa16 | 1 | 0 |
| 12 | 0x44f960 | 0x44f9a3 | 1 | 2 |
| 13 | 0x44f9a5 | 0x44f9a5 | 1 | 1 |
| 14 | 0x44f9a7 | 0x44f9ab | 2 | 2 |
| 15 | 0x44fa19 | 0x44fa28 | 1 | 0 |
| 16 | 0x44f9ad | 0x44f9d7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar11` | local | 6 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 4 |
| `param_11` | param | 4 |
| `param_12` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 5 |
| `param_7` | param | 4 |
| `param_8` | param | 4 |
| `param_9` | param | 5 |
| `pbVar1` | local | 2 |
| `piVar10` | local | 3 |
| `puVar6` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | uint |
| parameter | param_9 | int |
| parameter | param_8 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_12 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| global_write | addr: (stack, 0x30, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x44f460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044f8c0["FUN_0044f8c0"]
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0044f8c0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_0044f8c0
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_0044f8c0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0044f8c0
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_0044f8c0 -->|"call"| FUN_0044f460_callee
    FUN_0044f460_callee["FUN_0044f460"]
    FUN_0044f8c0 -->|"call"| FUN_0044f460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00465680` | `—` | `0x465680` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044f460` | `—` | `0x44f460` | `0x44f992` | No | No |  |
| `FUN_0044f460` | `—` | `0x44f460` | `0x44fa08` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46589f` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613502` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48be7e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498992` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4458ab` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
