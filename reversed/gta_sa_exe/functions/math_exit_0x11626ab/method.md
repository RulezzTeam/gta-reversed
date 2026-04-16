# Function: `__math_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11626ab` |
| **Signature** | `undefined __math_exit(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __math_exit

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x11626ab\n0x11626b3"]
    BB1["Block 1\n0x11626b5\n0x11626b9"]
    BB2["Block 2\n0x11626bb\n0x11626c2"]
    BB3["Block 3\n0x11626c4\n0x11626cf"]
    BB4["Block 4\n0x11626d3\n0x11626d4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11626ab | 0x11626b3 | 0 | 2 |
| 1 | 0x11626b5 | 0x11626b9 | 1 | 2 |
| 2 | 0x11626bb | 0x11626c2 | 1 | 2 |
| 3 | 0x11626c4 | 0x11626cf | 1 | 0 |
| 4 | 0x11626d3 | 0x11626d4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUStatusWord` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11625b7, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __math_exit["__math_exit"]
    FUN_0115d9f0_caller["FUN_0115d9f0"]
    FUN_0115d9f0_caller --> __math_exit
    FUN_0115d94d_caller["FUN_0115d94d"]
    FUN_0115d94d_caller --> __math_exit
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    __math_exit -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115d9f0` | `—` | `0x115d9f0` |
| `FUN_0115d94d` | `—` | `0x115d94d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `—` | `0x11625b7` | `0x11626c9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d986` | FUN_0115d94d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115dacd` | FUN_0115d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
