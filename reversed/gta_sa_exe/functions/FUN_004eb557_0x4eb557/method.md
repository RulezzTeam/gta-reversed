# Function: `FUN_004eb557`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb557` |
| **Signature** | `undefined FUN_004eb557(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb557\n0x4eb55a"]
    BB1["Block 1\n0x4eb653\n0x4eb654"]
    BB2["Block 2\n0x4eb560\n0x4eb56a"]
    BB3["Block 3\n0x4eb56c\n0x4eb583"]
    BB4["Block 4\n0x4eb586\n0x4eb588"]
    BB5["Block 5\n0x4eb653\n0x4eb654"]
    BB6["Block 6\n0x4eb58e\n0x4eb593"]
    BB7["Block 7\n0x4eb599\n0x4eb59e"]
    BB8["Block 8\n0x4eb5a4\n0x4eb5aa"]
    BB9["Block 9\n0x4eb5b0\n0x4eb5b3"]
    BB10["Block 10\n0x4eb5b9\n0x4eb5bb"]
    BB11["Block 11\n0x4eb5bd\n0x4eb5cd"]
    BB12["Block 12\n0x4eb5cf\n0x4eb5d4"]
    BB13["Block 13\n0x4eb5d6\n0x4eb5db"]
    BB14["Block 14\n0x4eb5dd\n0x4eb5e9"]
    BB15["Block 15\n0x4eb5eb\n0x4eb5f3"]
    BB16["Block 16\n0x4eb5f5\n0x4eb5f5"]
    BB17["Block 17\n0x4eb5f8\n0x4eb602"]
    BB18["Block 18\n0x4eb604\n0x4eb61b"]
    BB19["Block 19\n0x4eb639\n0x4eb63d"]
    BB20["Block 20\n0x4eb61d\n0x4eb637"]
    BB21["Block 21\n0x4eb640\n0x4eb654"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb557 | 0x4eb55a | 0 | 2 |
| 1 | 0x4eb653 | 0x4eb654 | 1 | 0 |
| 2 | 0x4eb560 | 0x4eb56a | 1 | 2 |
| 3 | 0x4eb56c | 0x4eb583 | 1 | 0 |
| 4 | 0x4eb586 | 0x4eb588 | 1 | 2 |
| 5 | 0x4eb653 | 0x4eb654 | 1 | 0 |
| 6 | 0x4eb58e | 0x4eb593 | 1 | 2 |
| 7 | 0x4eb599 | 0x4eb59e | 1 | 2 |
| 8 | 0x4eb5a4 | 0x4eb5aa | 1 | 2 |
| 9 | 0x4eb5b0 | 0x4eb5b3 | 1 | 2 |
| 10 | 0x4eb5b9 | 0x4eb5bb | 1 | 2 |
| 11 | 0x4eb5bd | 0x4eb5cd | 1 | 2 |
| 12 | 0x4eb5cf | 0x4eb5d4 | 1 | 2 |
| 13 | 0x4eb5d6 | 0x4eb5db | 1 | 2 |
| 14 | 0x4eb5dd | 0x4eb5e9 | 1 | 2 |
| 15 | 0x4eb5eb | 0x4eb5f3 | 1 | 2 |
| 16 | 0x4eb5f5 | 0x4eb5f5 | 1 | 1 |
| 17 | 0x4eb5f8 | 0x4eb602 | 2 | 1 |
| 18 | 0x4eb604 | 0x4eb61b | 2 | 2 |
| 19 | 0x4eb639 | 0x4eb63d | 9 | 1 |
| 20 | 0x4eb61d | 0x4eb637 | 1 | 1 |
| 21 | 0x4eb640 | 0x4eb654 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb557["FUN_004eb557"]
    thunk_FUN_004eb557_caller["thunk_FUN_004eb557"]
    thunk_FUN_004eb557_caller --> FUN_004eb557
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_004eb557 -->|"call"| FUN_004eb3c0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb557 -->|"call"| FUN_00506ea0_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_004eb557 -->|"call"| FUN_004eb3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004eb557` | `—` | `0x407490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4eb57c` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb62b` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4eb64d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407497` | thunk_FUN_004eb557 | — | UNCONDITIONAL_CALL | Yes | Yes |
