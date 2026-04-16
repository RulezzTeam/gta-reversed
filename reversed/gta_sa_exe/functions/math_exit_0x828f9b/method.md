# Function: `__math_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f9b` |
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
    BB0["Block 0\n0x828f9b\n0x828fa3"]
    BB1["Block 1\n0x828fa5\n0x828fa9"]
    BB2["Block 2\n0x828fab\n0x828fb2"]
    BB3["Block 3\n0x828fb4\n0x828fbf"]
    BB4["Block 4\n0x828fc3\n0x828fc4"]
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
| 0 | 0x828f9b | 0x828fa3 | 0 | 2 |
| 1 | 0x828fa5 | 0x828fa9 | 1 | 2 |
| 2 | 0x828fab | 0x828fb2 | 1 | 2 |
| 3 | 0x828fb4 | 0x828fbf | 1 | 0 |
| 4 | 0x828fc3 | 0x828fc4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUStatusWord` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828ea7, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __math_exit["__math_exit"]
    FUN_0082239d_caller["FUN_0082239d"]
    FUN_0082239d_caller --> __math_exit
    FUN_00821e8d_caller["FUN_00821e8d"]
    FUN_00821e8d_caller --> __math_exit
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    __math_exit -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082239d` | `—` | `0x82239d` |
| `FUN_00821e8d` | `—` | `0x821e8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__startOneArgErrorHandling` | `—` | `0x828ea7` | `0x828fb9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8223e0` | FUN_0082239d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821ece` | FUN_00821e8d | — | UNCONDITIONAL_CALL | Yes | Yes |
