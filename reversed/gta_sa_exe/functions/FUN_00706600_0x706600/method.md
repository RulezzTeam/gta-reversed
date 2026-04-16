# Function: `FUN_00706600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706600` |
| **Signature** | `undefined FUN_00706600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x706600\n0x706607"]
    BB1["Block 1\n0x706624\n0x706639"]
    BB2["Block 2\n0x706609\n0x70660a"]
    BB3["Block 3\n0x70660c\n0x706622"]
    BB4["Block 4\n0x70663a\n0x70663f"]
    BB5["Block 5\n0x706642\n0x706655"]
    BB6["Block 6\n0x706669\n0x706671"]
    BB7["Block 7\n0x706657\n0x706658"]
    BB8["Block 8\n0x70665a\n0x706667"]
    BB9["Block 9\n0x706676\n0x706681"]
    BB10["Block 10\n0x706683\n0x706687"]
    BB11["Block 11\n0x70668c\n0x706691"]
    BB12["Block 12\n0x706693\n0x70669a"]
    BB13["Block 13\n0x70669f\n0x7066a4"]
    BB14["Block 14\n0x7066a6\n0x7066ac"]
    BB15["Block 15\n0x7066b1\n0x7066b6"]
    BB16["Block 16\n0x7066bd\n0x7066c1"]
    BB17["Block 17\n0x7066b8\n0x7066bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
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
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706600 | 0x706607 | 0 | 2 |
| 1 | 0x706624 | 0x706639 | 1 | 1 |
| 2 | 0x706609 | 0x70660a | 1 | 2 |
| 3 | 0x70660c | 0x706622 | 1 | 1 |
| 4 | 0x70663a | 0x70663f | 2 | 1 |
| 5 | 0x706642 | 0x706655 | 2 | 2 |
| 6 | 0x706669 | 0x706671 | 1 | 1 |
| 7 | 0x706657 | 0x706658 | 1 | 2 |
| 8 | 0x70665a | 0x706667 | 1 | 1 |
| 9 | 0x706676 | 0x706681 | 3 | 2 |
| 10 | 0x706683 | 0x706687 | 1 | 1 |
| 11 | 0x70668c | 0x706691 | 2 | 2 |
| 12 | 0x706693 | 0x70669a | 1 | 1 |
| 13 | 0x70669f | 0x7066a4 | 2 | 2 |
| 14 | 0x7066a6 | 0x7066ac | 1 | 1 |
| 15 | 0x7066b1 | 0x7066b6 | 2 | 2 |
| 16 | 0x7066bd | 0x7066c1 | 1 | 0 |
| 17 | 0x7066b8 | 0x7066bc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x705590, 8) |
| call_arg | callee: (ram, 0x705bf0, 8) |
| call_arg | callee: (ram, 0x705c80, 8) |
| call_arg | callee: (ram, 0x706070, 8) |
| call_arg | callee: (ram, 0x706170, 8) |
| call_arg | callee: (ram, 0x706330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00706600["FUN_00706600"]
    FUN_00706ab0_caller["FUN_00706ab0"]
    FUN_00706ab0_caller --> FUN_00706600
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00706600 -->|"call"| FUN_007edd90_callee
    FUN_00705590_callee["FUN_00705590"]
    FUN_00706600 -->|"call"| FUN_00705590_callee
    FUN_00705bf0_callee["FUN_00705bf0"]
    FUN_00706600 -->|"call"| FUN_00705bf0_callee
    FUN_00705c80_callee["FUN_00705c80"]
    FUN_00706600 -->|"call"| FUN_00705c80_callee
    FUN_00706070_callee["FUN_00706070"]
    FUN_00706600 -->|"call"| FUN_00706070_callee
    FUN_00706170_callee["FUN_00706170"]
    FUN_00706600 -->|"call"| FUN_00706170_callee
    FUN_00706330_callee["FUN_00706330"]
    FUN_00706600 -->|"call"| FUN_00706330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706ab0` | `—` | `0x706ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x70663a` | No | No |  |
| `FUN_00705590` | `—` | `0x705590` | `0x70664c` | No | No |  |
| `FUN_00705bf0` | `—` | `0x705bf0` | `0x706662` | No | No |  |
| `FUN_00705c80` | `—` | `0x705c80` | `0x706671` | No | No |  |
| `FUN_00706070` | `—` | `0x706070` | `0x706687` | No | No |  |
| `FUN_00706170` | `—` | `0x706170` | `0x70669a` | No | No |  |
| `FUN_00706330` | `—` | `0x706330` | `0x7066ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706b29` | FUN_00706ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
