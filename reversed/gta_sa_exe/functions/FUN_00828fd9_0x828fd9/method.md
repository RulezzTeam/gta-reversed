# Function: `FUN_00828fd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828fd9` |
| **Signature** | `undefined FUN_00828fd9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x828fd9\n0x828feb"]
    BB1["Block 1\n0x82902a\n0x829049"]
    BB2["Block 2\n0x828fed\n0x828ff2"]
    BB3["Block 3\n0x828ff4\n0x828ffc"]
    BB4["Block 4\n0x828ffe\n0x829002"]
    BB5["Block 5\n0x829004\n0x82900b"]
    BB6["Block 6\n0x829028\n0x829029"]
    BB7["Block 7\n0x829053\n0x829072"]
    BB8["Block 8\n0x829012\n0x829015"]
    BB9["Block 9\n0x829017\n0x82901d"]
    BB10["Block 10\n0x82901e\n0x829024"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828fd9 | 0x828feb | 0 | 2 |
| 1 | 0x82902a | 0x829049 | 1 | 1 |
| 2 | 0x828fed | 0x828ff2 | 1 | 2 |
| 3 | 0x828ff4 | 0x828ffc | 1 | 2 |
| 4 | 0x828ffe | 0x829002 | 1 | 2 |
| 5 | 0x829004 | 0x82900b | 1 | 2 |
| 6 | 0x829028 | 0x829029 | 3 | 0 |
| 7 | 0x829053 | 0x829072 | 1 | 1 |
| 8 | 0x829012 | 0x829015 | 3 | 2 |
| 9 | 0x829017 | 0x82901d | 1 | 0 |
| 10 | 0x82901e | 0x829024 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EDX` | local | 1 |
| `in_FPUStatusWord` | local | 1 |
| `in_ST0` | local | 1 |
| `uStack_4` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828ea7, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x828e90, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (const, 0x68, 4) |
| call_arg | callee: (const, 0x68, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00828fd9["FUN_00828fd9"]
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00828fd9
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    FUN_00828fd9 -->|"call"| __startOneArgErrorHandling_callee
    FUN_00828e90_callee["FUN_00828e90"]
    FUN_00828fd9 -->|"call"| FUN_00828e90_callee
    None_callee[""]
    FUN_00828fd9 -->|"call"| None_callee
    None_callee[""]
    FUN_00828fd9 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082218d` | `—` | `0x82218d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `—` | `0x828ea7` | `0x829017` | No | No |  |
| `FUN_00828e90` | `—` | `0x828e90` | `0x82901e` | No | No |  |
| `(const, 0x68, 4)` | `—` | `(const, 0x68, 4)` | `0x829032` | No | No |  |
| `(const, 0x68, 4)` | `—` | `(const, 0x68, 4)` | `0x82905b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x822200` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
