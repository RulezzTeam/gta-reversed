# Function: `FUN_00449690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449690` |
| **Signature** | `undefined FUN_00449690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x449690\n0x4496a4"]
    BB1["Block 1\n0x449739\n0x44973e"]
    BB2["Block 2\n0x4496aa\n0x4496ac"]
    BB3["Block 3\n0x4496b2\n0x4496c2"]
    BB4["Block 4\n0x4496c4\n0x4496c9"]
    BB5["Block 5\n0x4496cb\n0x4496d7"]
    BB6["Block 6\n0x4496d9\n0x4496de"]
    BB7["Block 7\n0x4496e5\n0x4496e5"]
    BB8["Block 8\n0x4496e0\n0x4496e3"]
    BB9["Block 9\n0x4496e8\n0x449708"]
    BB10["Block 10\n0x44970a\n0x449711"]
    BB11["Block 11\n0x449713\n0x44971c"]
    BB12["Block 12\n0x449728\n0x44973e"]
    BB13["Block 13\n0x44971e\n0x449720"]
    BB14["Block 14\n0x449722\n0x449727"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449690 | 0x4496a4 | 0 | 2 |
| 1 | 0x449739 | 0x44973e | 1 | 0 |
| 2 | 0x4496aa | 0x4496ac | 1 | 1 |
| 3 | 0x4496b2 | 0x4496c2 | 2 | 2 |
| 4 | 0x4496c4 | 0x4496c9 | 1 | 2 |
| 5 | 0x4496cb | 0x4496d7 | 1 | 2 |
| 6 | 0x4496d9 | 0x4496de | 1 | 2 |
| 7 | 0x4496e5 | 0x4496e5 | 1 | 1 |
| 8 | 0x4496e0 | 0x4496e3 | 1 | 1 |
| 9 | 0x4496e8 | 0x449708 | 2 | 2 |
| 10 | 0x44970a | 0x449711 | 1 | 2 |
| 11 | 0x449713 | 0x44971c | 1 | 2 |
| 12 | 0x449728 | 0x44973e | 1 | 0 |
| 13 | 0x44971e | 0x449720 | 6 | 2 |
| 14 | 0x449722 | 0x449727 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `iVar7` | local | 3 |
| `piVar2` | local | 1 |
| `puVar4` | local | 3 |
| `puVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448ee0, 8) |
| call_arg | callee: (ram, 0x448740, 8) |
| call_arg | callee: (ram, 0x6d1180, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00449690["FUN_00449690"]
    FUN_0044a170_caller["FUN_0044a170"]
    FUN_0044a170_caller --> FUN_00449690
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00449690
    FUN_00448ee0_callee["FUN_00448ee0"]
    FUN_00449690 -->|"call"| FUN_00448ee0_callee
    FUN_00448740_callee["FUN_00448740"]
    FUN_00449690 -->|"call"| FUN_00448740_callee
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_00449690 -->|"call"| FUN_006d1180_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00449690 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00449690 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044a170` | `—` | `0x44a170` |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x4496d0` | No | No |  |
| `FUN_00448740` | `—` | `0x448740` | `0x449701` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x449715` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x449729` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x449737` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44a1f1` | FUN_0044a170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bddf` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
