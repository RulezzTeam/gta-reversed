# Function: `FUN_004eb890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb890` |
| **Signature** | `undefined FUN_004eb890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb890\n0x4eb89b"]
    BB1["Block 1\n0x4eb89d\n0x4eb8a1"]
    BB2["Block 2\n0x4eb8a7\n0x4eb8aa"]
    BB3["Block 3\n0x4eb8b0\n0x4eb8b5"]
    BB4["Block 4\n0x4eb8bb\n0x4eb8c0"]
    BB5["Block 5\n0x4eb8c6\n0x4eb8cc"]
    BB6["Block 6\n0x4eb918\n0x4eb91a"]
    BB7["Block 7\n0x4eb91c\n0x4eb924"]
    BB8["Block 8\n0x4eb93d\n0x4eb941"]
    BB9["Block 9\n0x4eb926\n0x4eb93b"]
    BB10["Block 10\n0x4eb946\n0x4eb969"]
    BB11["Block 11\n0x4eb96b\n0x4eb98a"]
    BB12["Block 12\n0x4eb991\n0x4eb992"]
    BB13["Block 13\n0x4eb8ce\n0x4eb917"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb890 | 0x4eb89b | 0 | 2 |
| 1 | 0x4eb89d | 0x4eb8a1 | 1 | 2 |
| 2 | 0x4eb8a7 | 0x4eb8aa | 1 | 2 |
| 3 | 0x4eb8b0 | 0x4eb8b5 | 1 | 2 |
| 4 | 0x4eb8bb | 0x4eb8c0 | 1 | 2 |
| 5 | 0x4eb8c6 | 0x4eb8cc | 2 | 2 |
| 6 | 0x4eb918 | 0x4eb91a | 1 | 2 |
| 7 | 0x4eb91c | 0x4eb924 | 1 | 2 |
| 8 | 0x4eb93d | 0x4eb941 | 1 | 1 |
| 9 | 0x4eb926 | 0x4eb93b | 1 | 1 |
| 10 | 0x4eb946 | 0x4eb969 | 2 | 2 |
| 11 | 0x4eb96b | 0x4eb98a | 1 | 1 |
| 12 | 0x4eb991 | 0x4eb992 | 7 | 0 |
| 13 | 0x4eb8ce | 0x4eb917 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506f70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x4eb3c0, 8) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x100000c4, 4) |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x100000cc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eb890["FUN_004eb890"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004eb890
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb890 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb890 -->|"call"| FUN_00506ea0_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_004eb890 -->|"call"| FUN_004eb3c0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb890 -->|"call"| FUN_00506ea0_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004eb890 -->|"call"| FUN_00506f70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_004eb890 -->|"call"| FUN_00506ea0_callee
    FUN_004eb3c0_callee["FUN_004eb3c0"]
    FUN_004eb890 -->|"call"| FUN_004eb3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb8dc` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb8ef` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4eb90a` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb92f` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4eb941` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x4eb954` | No | No |  |
| `FUN_004eb3c0` | `—` | `0x4eb3c0` | `0x4eb985` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb9fd` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
