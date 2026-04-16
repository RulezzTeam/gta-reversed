# Function: `FUN_01088730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088730` |
| **Signature** | `undefined FUN_01088730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1088730\n0x108873d"]
    BB1["Block 1\n0x1088794\n0x108879b"]
    BB2["Block 2\n0x10887b9\n0x10887c5"]
    BB3["Block 3\n0x108879d\n0x10887b1"]
    BB4["Block 4\n0x10887b3\n0x10887c5"]
    BB5["Block 5\n0x108873f\n0x1088746"]
    BB6["Block 6\n0x1088748\n0x1088761"]
    BB7["Block 7\n0x1088774\n0x10887c5"]
    BB8["Block 8\n0x1088763\n0x1088767"]
    BB9["Block 9\n0x1088770\n0x10887c5"]
    BB10["Block 10\n0x1088769\n0x10887c5"]
    BB11["Block 11\n0x1088778\n0x108878c"]
    BB12["Block 12\n0x108878e\n0x10887c5"]
    BB13["Block 13\n0x10887bd\n0x10887c5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088730 | 0x108873d | 0 | 2 |
| 1 | 0x1088794 | 0x108879b | 1 | 2 |
| 2 | 0x10887b9 | 0x10887c5 | 1 | 0 |
| 3 | 0x108879d | 0x10887b1 | 1 | 2 |
| 4 | 0x10887b3 | 0x10887c5 | 1 | 0 |
| 5 | 0x108873f | 0x1088746 | 1 | 2 |
| 6 | 0x1088748 | 0x1088761 | 1 | 2 |
| 7 | 0x1088774 | 0x10887c5 | 1 | 0 |
| 8 | 0x1088763 | 0x1088767 | 1 | 2 |
| 9 | 0x1088770 | 0x10887c5 | 1 | 0 |
| 10 | 0x1088769 | 0x10887c5 | 1 | 0 |
| 11 | 0x1088778 | 0x108878c | 1 | 2 |
| 12 | 0x108878e | 0x10887c5 | 1 | 0 |
| 13 | 0x10887bd | 0x10887c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_c` | local | 4 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088080, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1153f10, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x10893b0, 8) |
| call_arg | callee: (ram, 0x1088090, 8) |
| call_arg | callee: (ram, 0x1088030, 8) |
| call_arg | callee: (ram, 0x1088f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088730["FUN_01088730"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01088730
    FUN_01088080_callee["FUN_01088080"]
    FUN_01088730 -->|"call"| FUN_01088080_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_01088730 -->|"call"| FUN_01088030_callee
    FUN_01153f10_callee["FUN_01153f10"]
    FUN_01088730 -->|"call"| FUN_01153f10_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_01088730 -->|"call"| FUN_01088030_callee
    FUN_010893b0_callee["FUN_010893b0"]
    FUN_01088730 -->|"call"| FUN_010893b0_callee
    FUN_01088090_callee["FUN_01088090"]
    FUN_01088730 -->|"call"| FUN_01088090_callee
    FUN_01088030_callee["FUN_01088030"]
    FUN_01088730 -->|"call"| FUN_01088030_callee
    FUN_01088f40_callee["FUN_01088f40"]
    FUN_01088730 -->|"call"| FUN_01088f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088080` | `—` | `0x1088080` | `0x1088736` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x108874c` | No | No |  |
| `FUN_01153f10` | `—` | `0x1153f10` | `0x1088752` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x108877c` | No | No |  |
| `FUN_010893b0` | `—` | `0x10893b0` | `0x1088782` | No | No |  |
| `FUN_01088090` | `—` | `0x1088090` | `0x1088794` | No | No |  |
| `FUN_01088030` | `—` | `0x1088030` | `0x10887a1` | No | No |  |
| `FUN_01088f40` | `—` | `0x1088f40` | `0x10887a7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10880fd` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088139` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088165` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
