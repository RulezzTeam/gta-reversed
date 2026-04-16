# Function: `__startOneArgErrorHandling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11625b7` |
| **Signature** | `undefined __startOneArgErrorHandling(void)` |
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
 __startOneArgErrorHandling

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x11625b7\n0x11625f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11625b7 | 0x11625f2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11647b1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __startOneArgErrorHandling["__startOneArgErrorHandling"]
    FUN_0115d9f0_caller["FUN_0115d9f0"]
    FUN_0115d9f0_caller --> __startOneArgErrorHandling
    __math_exit_caller["__math_exit"]
    __math_exit_caller --> __startOneArgErrorHandling
    FUN_0115d94d_caller["FUN_0115d94d"]
    FUN_0115d94d_caller --> __startOneArgErrorHandling
    __87except_callee["__87except"]
    __startOneArgErrorHandling -->|"call"| __87except_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115d9f0` | `—` | `0x115d9f0` |
| `__math_exit` | `—` | `0x11626ab` |
| `FUN_0115d94d` | `—` | `0x115d94d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__87except` | `—` | `0x11647b1` | `0x11625db` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d9e3` | FUN_0115d94d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11626c9` | __math_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115db39` | FUN_0115d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
