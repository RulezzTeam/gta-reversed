# Function: `FUN_012a96b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a96b0` |
| **Signature** | `undefined FUN_012a96b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x12a96b0\n0x12a96b7"]
    BB1["Block 1\n0x12a96be\n0x12a96dc"]
    BB2["Block 2\n0x12a9750\n0x12a9754"]
    BB3["Block 3\n0x12a96de\n0x12a96ef"]
    BB4["Block 4\n0x12a9750\n0x12a9754"]
    BB5["Block 5\n0x12a96f6\n0x12a970c"]
    BB6["Block 6\n0x12a9750\n0x12a9754"]
    BB7["Block 7\n0x12a9713\n0x12a973c"]
    BB8["Block 8\n0x12a973e\n0x12a9744"]
    BB9["Block 9\n0x12a9750\n0x12a9754"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a96b0 | 0x12a96b7 | 0 | 1 |
| 1 | 0x12a96be | 0x12a96dc | 3 | 2 |
| 2 | 0x12a9750 | 0x12a9754 | 1 | 0 |
| 3 | 0x12a96de | 0x12a96ef | 1 | 2 |
| 4 | 0x12a9750 | 0x12a9754 | 1 | 0 |
| 5 | 0x12a96f6 | 0x12a970c | 1 | 2 |
| 6 | 0x12a9750 | 0x12a9754 | 1 | 0 |
| 7 | 0x12a9713 | 0x12a973c | 1 | 2 |
| 8 | 0x12a973e | 0x12a9744 | 1 | 2 |
| 9 | 0x12a9750 | 0x12a9754 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_stack_00000014` | local | 8 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `uStack_8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a96b0["FUN_012a96b0"]
    FUN_012a9200_caller["FUN_012a9200"]
    FUN_012a9200_caller --> FUN_012a96b0
    FUN_012a95f0_caller["FUN_012a95f0"]
    FUN_012a95f0_caller --> FUN_012a96b0
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_012a96b0 -->|"call"| const_iterator__operator___callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_012a96b0 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a96b0 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_012a96b0 -->|"call"| FUN_012a75d0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_012a96b0 -->|"call"| FUN_012a9b90_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_012a96b0 -->|"call"| FUN_012a9b90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9200` | `—` | `0x12a9200` |
| `FUN_012a95f0` | `—` | `0x12a95f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x12a96d2` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0x12a96e5` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a96f9` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x12a9703` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x12a971c` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x12a972a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9249` | FUN_012a9200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a967e` | FUN_012a95f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
