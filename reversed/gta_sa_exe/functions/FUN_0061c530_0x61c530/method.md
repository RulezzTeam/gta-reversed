# Function: `FUN_0061c530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c530` |
| **Signature** | `undefined FUN_0061c530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x61c530\n0x61c563"]
    BB1["Block 1\n0x61c565\n0x61c566"]
    BB2["Block 2\n0x61c56b\n0x61c570"]
    BB3["Block 3\n0x61c572\n0x61c579"]
    BB4["Block 4\n0x61c57e\n0x61c583"]
    BB5["Block 5\n0x61c585\n0x61c58c"]
    BB6["Block 6\n0x61c591\n0x61c596"]
    BB7["Block 7\n0x61c598\n0x61c59e"]
    BB8["Block 8\n0x61c5a0\n0x61c5bd"]
    BB9["Block 9\n0x61c5c1\n0x61c5df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c530 | 0x61c563 | 0 | 2 |
| 1 | 0x61c565 | 0x61c566 | 1 | 1 |
| 2 | 0x61c56b | 0x61c570 | 2 | 2 |
| 3 | 0x61c572 | 0x61c579 | 1 | 1 |
| 4 | 0x61c57e | 0x61c583 | 2 | 2 |
| 5 | 0x61c585 | 0x61c58c | 1 | 1 |
| 6 | 0x61c591 | 0x61c596 | 2 | 2 |
| 7 | 0x61c598 | 0x61c59e | 1 | 2 |
| 8 | 0x61c5a0 | 0x61c5bd | 1 | 1 |
| 9 | 0x61c5c1 | 0x61c5df | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c530["FUN_0061c530"]
    Unwind_00840090_caller["Unwind@00840090"]
    Unwind_00840090_caller --> FUN_0061c530
    Unwind_00844b7e_caller["Unwind@00844b7e"]
    Unwind_00844b7e_caller --> FUN_0061c530
    FUN_006239d0_caller["FUN_006239d0"]
    FUN_006239d0_caller --> FUN_0061c530
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0061c530 -->|"call"| FUN_00571a00_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0061c530 -->|"call"| FUN_004cebc0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0061c530 -->|"call"| FUN_004cebc0_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_0061c530 -->|"call"| FUN_004d3fd0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0061c530 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00840090` | `—` | `0x840090` |
| `Unwind@00844b7e` | `—` | `0x844b7e` |
| `FUN_006239d0` | `—` | `0x6239d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x61c566` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x61c579` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x61c58c` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x61c5b5` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x61c5cb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x840093` | Unwind@00840090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844b81` | Unwind@00844b7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6239d3` | FUN_006239d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a76c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66416f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
