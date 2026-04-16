# Function: `FUN_01168a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168a00` |
| **Signature** | `undefined FUN_01168a00(void)` |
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
    BB0["Block 0\n0x1168a00\n0x1168a4a"]
    BB1["Block 1\n0x1168a5a\n0x1168a77"]
    BB2["Block 2\n0x1168ab7\n0x1168acd"]
    BB3["Block 3\n0x1168ada\n0x1168ada"]
    BB4["Block 4\n0x1168acf\n0x1168ad8"]
    BB5["Block 5\n0x1168ae1\n0x1168af6"]
    BB6["Block 6\n0x1168a79\n0x1168a84"]
    BB7["Block 7\n0x1168a86\n0x1168a9d"]
    BB8["Block 8\n0x1168a9f\n0x1168aac"]
    BB9["Block 9\n0x1168a4c\n0x1168ab5"]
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
| 0 | 0x1168a00 | 0x1168a4a | 0 | 1 |
| 1 | 0x1168a5a | 0x1168a77 | 2 | 2 |
| 2 | 0x1168ab7 | 0x1168acd | 1 | 2 |
| 3 | 0x1168ada | 0x1168ada | 1 | 1 |
| 4 | 0x1168acf | 0x1168ad8 | 1 | 1 |
| 5 | 0x1168ae1 | 0x1168af6 | 2 | 0 |
| 6 | 0x1168a79 | 0x1168a84 | 1 | 2 |
| 7 | 0x1168a86 | 0x1168a9d | 1 | 2 |
| 8 | 0x1168a9f | 0x1168aac | 1 | 1 |
| 9 | 0x1168a4c | 0x1168ab5 | 3 | 1 |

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
| call_arg | callee: (ram, 0x1168b30, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01168a00["FUN_01168a00"]
    FUN_01168b00_caller["FUN_01168b00"]
    FUN_01168b00_caller --> FUN_01168a00
    FUN_011689e0_caller["FUN_011689e0"]
    FUN_011689e0_caller --> FUN_01168a00
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01168a00 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01168a00 -->|"call"| FUN_011696c0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_01168a00 -->|"call"| FUN_012a9b90_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01168a00 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01168a00 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01168a00 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01168a00 -->|"call"| FUN_012a75d0_callee
    FUN_01168b30_callee["FUN_01168b30"]
    FUN_01168a00 -->|"call"| FUN_01168b30_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_01168a00 -->|"call"| FUN_011696e0_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_01168a00 -->|"call"| FUN_011696e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168b00` | `—` | `0x1168b00` |
| `FUN_011689e0` | `—` | `0x11689e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x1168a31` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1168a40` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x1168a55` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x1168a64` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1168a6d` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1168a7c` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1168a89` | No | No |  |
| `FUN_01168b30` | `—` | `0x1168b30` | `0x1168aa4` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x1168abd` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x1168ae4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11689ea` | FUN_011689e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168b0a` | FUN_01168b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
