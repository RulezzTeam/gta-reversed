# Function: `FUN_00586650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586650` |
| **Signature** | `undefined FUN_00586650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x586650\n0x586660"]
    BB1["Block 1\n0x586662\n0x586686"]
    BB2["Block 2\n0x586690\n0x586697"]
    BB3["Block 3\n0x58669d\n0x5866a4"]
    BB4["Block 4\n0x5866aa\n0x5866b4"]
    BB5["Block 5\n0x5866ba\n0x5866c6"]
    BB6["Block 6\n0x5866d0\n0x5866d7"]
    BB7["Block 7\n0x5866dd\n0x5866ea"]
    BB8["Block 8\n0x5866f0\n0x586701"]
    BB9["Block 9\n0x586707\n0x58675d"]
    BB10["Block 10\n0x586827\n0x58684c"]
    BB11["Block 11\n0x586763\n0x586764"]
    BB12["Block 12\n0x58676a\n0x586771"]
    BB13["Block 13\n0x5867b6\n0x5867f3"]
    BB14["Block 14\n0x586773\n0x5867b4"]
    BB15["Block 15\n0x5867f7\n0x586825"]
    BB16["Block 16\n0x586850\n0x586860"]
    BB17["Block 17\n0x586863\n0x586870"]
    BB18["Block 18\n0x58687a\n0x58687d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586650 | 0x586660 | 0 | 2 |
| 1 | 0x586662 | 0x586686 | 1 | 1 |
| 2 | 0x586690 | 0x586697 | 2 | 2 |
| 3 | 0x58669d | 0x5866a4 | 1 | 2 |
| 4 | 0x5866aa | 0x5866b4 | 1 | 2 |
| 5 | 0x5866ba | 0x5866c6 | 1 | 1 |
| 6 | 0x5866d0 | 0x5866d7 | 2 | 2 |
| 7 | 0x5866dd | 0x5866ea | 1 | 2 |
| 8 | 0x5866f0 | 0x586701 | 1 | 2 |
| 9 | 0x586707 | 0x58675d | 1 | 2 |
| 10 | 0x586827 | 0x58684c | 1 | 1 |
| 11 | 0x586763 | 0x586764 | 1 | 2 |
| 12 | 0x58676a | 0x586771 | 1 | 2 |
| 13 | 0x5867b6 | 0x5867f3 | 1 | 1 |
| 14 | 0x586773 | 0x5867b4 | 1 | 1 |
| 15 | 0x5867f7 | 0x586825 | 2 | 1 |
| 16 | 0x586850 | 0x586860 | 2 | 1 |
| 17 | 0x586863 | 0x586870 | 5 | 2 |
| 18 | 0x58687a | 0x58687d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `psVar10` | local | 3 |
| `uVar1` | local | 3 |
| `uVar11` | local | 2 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443f80, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x5853d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00586650["FUN_00586650"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00586650
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00586650
    thunk_FUN_015699c0_callee["thunk_FUN_015699c0"]
    FUN_00586650 -->|"call"| thunk_FUN_015699c0_callee
    None_callee[""]
    FUN_00586650 -->|"call"| None_callee
    None_callee[""]
    FUN_00586650 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00586650 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00586650 -->|"call"| FUN_007170c0_callee
    FUN_005853d0_callee["FUN_005853d0"]
    FUN_00586650 -->|"call"| FUN_005853d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015699c0` | `—` | `0x443f80` | `0x5866f7` | No | Yes | FUN_015699c0 |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5867a2` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5867e5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5867f7` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x586850` | No | No |  |
| `FUN_005853d0` | `—` | `0x5853d0` | `0x58685b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5759e4` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5869bf` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaa36c` | — | FUN_00586650 | — | READ | Yes | Yes |
