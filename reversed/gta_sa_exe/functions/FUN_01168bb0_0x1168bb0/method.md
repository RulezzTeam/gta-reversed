# Function: `FUN_01168bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168bb0` |
| **Signature** | `undefined FUN_01168bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1168bb0\n0x1168bfa"]
    BB1["Block 1\n0x1168c0a\n0x1168c27"]
    BB2["Block 2\n0x1168c67\n0x1168c7d"]
    BB3["Block 3\n0x1168c8a\n0x1168c8a"]
    BB4["Block 4\n0x1168c7f\n0x1168c88"]
    BB5["Block 5\n0x1168c91\n0x1168ca6"]
    BB6["Block 6\n0x1168c29\n0x1168c34"]
    BB7["Block 7\n0x1168c36\n0x1168c4d"]
    BB8["Block 8\n0x1168c4f\n0x1168c5c"]
    BB9["Block 9\n0x1168bfc\n0x1168c65"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168bb0 | 0x1168bfa | 0 | 1 |
| 1 | 0x1168c0a | 0x1168c27 | 2 | 2 |
| 2 | 0x1168c67 | 0x1168c7d | 1 | 2 |
| 3 | 0x1168c8a | 0x1168c8a | 1 | 1 |
| 4 | 0x1168c7f | 0x1168c88 | 1 | 1 |
| 5 | 0x1168c91 | 0x1168ca6 | 2 | 0 |
| 6 | 0x1168c29 | 0x1168c34 | 1 | 2 |
| 7 | 0x1168c36 | 0x1168c4d | 1 | 2 |
| 8 | 0x1168c4f | 0x1168c5c | 1 | 1 |
| 9 | 0x1168bfc | 0x1168c65 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 2 |
| `puStack_c` | local | 13 |
| `puVar2` | local | 4 |
| `pvStack_10` | local | 13 |
| `uStack_14` | local | 11 |
| `uStack_8` | local | 14 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x1168ce0, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01168bb0["FUN_01168bb0"]
    FUN_01168b60_caller["FUN_01168b60"]
    FUN_01168b60_caller --> FUN_01168bb0
    FUN_01168cb0_caller["FUN_01168cb0"]
    FUN_01168cb0_caller --> FUN_01168bb0
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01168bb0 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01168bb0 -->|"call"| FUN_011696c0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_01168bb0 -->|"call"| FUN_012a9b90_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01168bb0 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01168bb0 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01168bb0 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01168bb0 -->|"call"| FUN_012a75d0_callee
    FUN_01168ce0_callee["FUN_01168ce0"]
    FUN_01168bb0 -->|"call"| FUN_01168ce0_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_01168bb0 -->|"call"| FUN_011696e0_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_01168bb0 -->|"call"| FUN_011696e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168b60` | `—` | `0x1168b60` |
| `FUN_01168cb0` | `—` | `0x1168cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1168be1` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1168bf0` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x1168c05` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x1168c14` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1168c1d` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1168c2c` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1168c39` | No | No |  |
| `FUN_01168ce0` | `—` | `0x1168ce0` | `0x1168c54` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x1168c6d` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x1168c94` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168b89` | FUN_01168b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168cba` | FUN_01168cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
