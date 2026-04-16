# Function: `FUN_0115d0c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d0c6` |
| **Signature** | `undefined FUN_0115d0c6(void)` |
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
    BB0["Block 0\n0x115d0c6\n0x115d0ca"]
    BB1["Block 1\n0x115d0cc\n0x115d0d8"]
    BB2["Block 2\n0x115d0dd\n0x115d0dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d0c6 | 0x115d0ca | 0 | 2 |
| 1 | 0x115d0cc | 0x115d0d8 | 1 | 1 |
| 2 | 0x115d0dd | 0x115d0dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115d020, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115d0c6["FUN_0115d0c6"]
    _eh_vector_destructor_iterator__caller["`eh_vector_destructor_iterator'"]
    _eh_vector_destructor_iterator__caller --> FUN_0115d0c6
    __ArrayUnwind_callee["__ArrayUnwind"]
    FUN_0115d0c6 -->|"call"| __ArrayUnwind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x115d07e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x115d020` | `0x115d0d8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d0b9` | `eh_vector_destructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
