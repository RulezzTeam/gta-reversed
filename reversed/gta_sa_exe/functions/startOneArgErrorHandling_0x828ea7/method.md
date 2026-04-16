# Function: `__startOneArgErrorHandling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828ea7` |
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

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x828ea7\n0x828ee2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828ea7 | 0x828ee2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x83365f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __startOneArgErrorHandling["__startOneArgErrorHandling"]
    FUN_0082239d_caller["FUN_0082239d"]
    FUN_0082239d_caller --> __startOneArgErrorHandling
    __math_exit_caller["__math_exit"]
    __math_exit_caller --> __startOneArgErrorHandling
    FUN_00828fd9_caller["FUN_00828fd9"]
    FUN_00828fd9_caller --> __startOneArgErrorHandling
    FUN_00821e8d_caller["FUN_00821e8d"]
    FUN_00821e8d_caller --> __startOneArgErrorHandling
    FUN_0083365f_callee["FUN_0083365f"]
    __startOneArgErrorHandling -->|"call"| FUN_0083365f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082239d` | `—` | `0x82239d` |
| `__math_exit` | `—` | `0x828f9b` |
| `FUN_00828fd9` | `—` | `0x828fd9` |
| `FUN_00821e8d` | `—` | `0x821e8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0083365f` | `—` | `0x83365f` | `0x828ecb` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829017` | FUN_00828fd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822444` | FUN_0082239d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828fb9` | __math_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821f34` | FUN_00821e8d | — | UNCONDITIONAL_CALL | Yes | Yes |
