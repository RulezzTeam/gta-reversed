# Function: `FUN_005ea390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ea390` |
| **Signature** | `undefined FUN_005ea390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ea390\n0x5ea3cf"]
    BB1["Block 1\n0x5ea3dc\n0x5ea3df"]
    BB2["Block 2\n0x5ea3e1\n0x5ea3ef"]
    BB3["Block 3\n0x5ea3f4\n0x5ea3fc"]
    BB4["Block 4\n0x5ea3d1\n0x5ea3da"]
    BB5["Block 5\n0x5ea401\n0x5ea535"]
    BB6["Block 6\n0x5ea548\n0x5ea55a"]
    BB7["Block 7\n0x5ea537\n0x5ea546"]
    BB8["Block 8\n0x5ea55d\n0x5ea59c"]
    BB9["Block 9\n0x5ea5a6\n0x5ea5aa"]
    BB10["Block 10\n0x5ea59e\n0x5ea5a4"]
    BB11["Block 11\n0x5ea5ad\n0x5ea601"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ea390 | 0x5ea3cf | 0 | 2 |
| 1 | 0x5ea3dc | 0x5ea3df | 1 | 2 |
| 2 | 0x5ea3e1 | 0x5ea3ef | 1 | 1 |
| 3 | 0x5ea3f4 | 0x5ea3fc | 2 | 1 |
| 4 | 0x5ea3d1 | 0x5ea3da | 1 | 1 |
| 5 | 0x5ea401 | 0x5ea535 | 2 | 2 |
| 6 | 0x5ea548 | 0x5ea55a | 1 | 1 |
| 7 | 0x5ea537 | 0x5ea546 | 1 | 1 |
| 8 | 0x5ea55d | 0x5ea59c | 2 | 2 |
| 9 | 0x5ea5a6 | 0x5ea5aa | 1 | 1 |
| 10 | 0x5ea59e | 0x5ea5a4 | 1 | 1 |
| 11 | 0x5ea5ad | 0x5ea601 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_6c` | local | 10 |
| `fStack_70` | local | 11 |
| `fStack_74` | local | 11 |
| `fStack_78` | local | 11 |
| `fStack_94` | local | 9 |
| `fStack_98` | local | 9 |
| `fStack_9c` | local | 9 |
| `fStack_a0` | local | 14 |
| `fStack_a4` | local | 14 |
| `fStack_a8` | local | 14 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar7` | local | 1 |
| `puStack_8` | local | 19 |
| `puVar6` | local | 1 |
| `pvStack_c` | local | 19 |
| `uStack_1c` | local | 19 |
| `uStack_20` | local | 19 |
| `uStack_4` | local | 20 |
| `uStack_7c` | local | 11 |
| `uStack_80` | local | 11 |
| `uStack_84` | local | 11 |
| `uStack_88` | local | 10 |
| `uStack_8c` | local | 10 |
| `uStack_90` | local | 10 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ea390["FUN_005ea390"]
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_005ea390
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_005ea390 -->|"call"| FUN_0059ae70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005ea390 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005ea390 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005ea390 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005ea390 -->|"call"| FUN_0059c670_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005ea390 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005ea390 -->|"call"| FUN_0059c790_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005ea390 -->|"call"| FUN_0059c790_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_005ea390 -->|"call"| FUN_00616920_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_005ea390 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005ea390 -->|"call"| FUN_0053cb50_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_005ea390 -->|"call"| FUN_0059b020_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_005ea390 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005ea390 -->|"call"| FUN_0053cb50_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005ea390 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614210` | `—` | `0x614210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x5ea3d5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5ea3e3` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5ea3ef` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5ea3fc` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5ea412` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ea43d` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ea47c` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ea4b6` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x5ea515` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5ea56b` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5ea579` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5ea59f` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x5ea5b3` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5ea5c1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5ea5e4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614350` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491db2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
