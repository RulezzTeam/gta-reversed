# Function: `FUN_00821e4a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821e4a` |
| **Signature** | `undefined FUN_00821e4a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x821e4a\n0x821e4e"]
    BB1["Block 1\n0x821e50\n0x821e5c"]
    BB2["Block 2\n0x821e61\n0x821e61"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821e4a | 0x821e4e | 0 | 2 |
| 1 | 0x821e50 | 0x821e5c | 1 | 1 |
| 2 | 0x821e61 | 0x821e61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821da4, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821e4a["FUN_00821e4a"]
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> FUN_00821e4a
    __ArrayUnwind_callee["__ArrayUnwind"]
    FUN_00821e4a -->|"call"| __ArrayUnwind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x821da4` | `0x821e5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821e3d` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
