# Function: `FUN_00821d7a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821d7a` |
| **Signature** | `undefined FUN_00821d7a(void)` |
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
    BB0["Block 0\n0x821d7a\n0x821d7e"]
    BB1["Block 1\n0x821d80\n0x821d8c"]
    BB2["Block 2\n0x821d91\n0x821d91"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821d7a | 0x821d7e | 0 | 2 |
| 1 | 0x821d80 | 0x821d8c | 1 | 1 |
| 2 | 0x821d91 | 0x821d91 | 2 | 0 |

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
    FUN_00821d7a["FUN_00821d7a"]
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> FUN_00821d7a
    __ArrayUnwind_callee["__ArrayUnwind"]
    FUN_00821d7a -->|"call"| __ArrayUnwind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x821da4` | `0x821d8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821d6d` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
