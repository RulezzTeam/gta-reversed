# Function: `FUN_0069e4ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e4ee` |
| **Signature** | `undefined FUN_0069e4ee(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69e4ee\n0x69e53d"]
    BB1["Block 1\n0x69e53d\n0x69e53d"]
    BB2["Block 2\n0x69e540\n0x69e546"]
    BB3["Block 3\n0x69e548\n0x69e5c6"]
    BB4["Block 4\n0x69e5c8\n0x69e5dd"]
    BB5["Block 5\n0x69e5e0\n0x69e5ea"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e4ee | 0x69e53d | 0 | 1 |
| 1 | 0x69e53d | 0x69e53d | 2 | 2 |
| 2 | 0x69e540 | 0x69e546 | 1 | 1 |
| 3 | 0x69e548 | 0x69e5c6 | 1 | 2 |
| 4 | 0x69e5c8 | 0x69e5dd | 1 | 1 |
| 5 | 0x69e5e0 | 0x69e5ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000324` | local | 1 |
| `in_stack_00000328` | local | 1 |
| `in_stack_0000032c` | local | 1 |
| `in_stack_00000330` | local | 1 |
| `in_stack_00000334` | local | 1 |
| `in_stack_00000338` | local | 1 |
| `in_stack_0000033c` | local | 1 |
| `in_stack_00000340` | local | 1 |
| `in_stack_00000344` | local | 1 |
| `in_stack_00000348` | local | 1 |
| `pcVar1` | local | 1 |
| `unaff_retaddr` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e4ee["FUN_0069e4ee"]
    FUN_004010d4_caller["FUN_004010d4"]
    FUN_004010d4_caller --> FUN_0069e4ee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0069e4ee -->|"call"| FUN_0069de90_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069e4ee -->|"call"| FUN_0069e160_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069e4ee -->|"call"| FUN_0069dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004010d4` | `—` | `0x4010d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` | `0x69e521` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69e52b` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69e5d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4010da` | FUN_004010d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
