# Function: `FUN_0040c520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c520` |
| **Signature** | `undefined FUN_0040c520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x40c520\n0x40c5c2"]
    BB1["Block 1\n0x40c5c4\n0x40c5c4"]
    BB2["Block 2\n0x40c5c8\n0x40c5df"]
    BB3["Block 3\n0x40c5e1\n0x40c5e1"]
    BB4["Block 4\n0x40c5e3\n0x40c5ec"]
    BB5["Block 5\n0x40c5f7\n0x40c5fc"]
    BB6["Block 6\n0x40c5ee\n0x40c5f5"]
    BB7["Block 7\n0x40c605\n0x40c607"]
    BB8["Block 8\n0x40c60d\n0x40c62a"]
    BB9["Block 9\n0x40c630\n0x40c636"]
    BB10["Block 10\n0x40c638\n0x40c645"]
    BB11["Block 11\n0x40c650\n0x40c67e"]
    BB12["Block 12\n0x40c684\n0x40c698"]
    BB13["Block 13\n0x40c69a\n0x40c6a1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c520 | 0x40c5c2 | 0 | 2 |
| 1 | 0x40c5c4 | 0x40c5c4 | 1 | 1 |
| 2 | 0x40c5c8 | 0x40c5df | 2 | 2 |
| 3 | 0x40c5e1 | 0x40c5e1 | 1 | 1 |
| 4 | 0x40c5e3 | 0x40c5ec | 2 | 2 |
| 5 | 0x40c5f7 | 0x40c5fc | 1 | 1 |
| 6 | 0x40c5ee | 0x40c5f5 | 1 | 1 |
| 7 | 0x40c605 | 0x40c607 | 2 | 2 |
| 8 | 0x40c60d | 0x40c62a | 1 | 1 |
| 9 | 0x40c630 | 0x40c636 | 2 | 2 |
| 10 | 0x40c638 | 0x40c645 | 1 | 1 |
| 11 | 0x40c650 | 0x40c67e | 2 | 2 |
| 12 | 0x40c684 | 0x40c698 | 2 | 2 |
| 13 | 0x40c69a | 0x40c6a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_1c` | local | 3 |
| `iStack_4` | local | 3 |
| `iVar10` | local | 6 |
| `iVar9` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar6` | local | 1 |
| `puVar11` | local | 3 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x40c270, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c520["FUN_0040c520"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_0040c520
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040c520 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040c520 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040c520 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0040c520 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0040c520 -->|"call"| thunk_FUN_00408258_callee
    FUN_0040c270_callee["FUN_0040c270"]
    FUN_0040c520 -->|"call"| FUN_0040c270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40c56e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40c591` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40c5b2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x40c5d8` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x40c5f7` | No | Yes | FUN_00408258 |
| `FUN_0040c270` | `—` | `0x40c270` | `0x40c672` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e71a` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
