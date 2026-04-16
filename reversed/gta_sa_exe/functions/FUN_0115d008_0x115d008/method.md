# Function: `FUN_0115d008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d008` |
| **Signature** | `undefined FUN_0115d008(void)` |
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
    BB0["Block 0\n0x115d008\n0x115d00c"]
    BB1["Block 1\n0x115d00e\n0x115d01a"]
    BB2["Block 2\n0x115d01f\n0x115d01f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d008 | 0x115d00c | 0 | 2 |
| 1 | 0x115d00e | 0x115d01a | 1 | 1 |
| 2 | 0x115d01f | 0x115d01f | 2 | 0 |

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
    FUN_0115d008["FUN_0115d008"]
    _eh_vector_constructor_iterator__caller["`eh_vector_constructor_iterator'"]
    _eh_vector_constructor_iterator__caller --> FUN_0115d008
    __ArrayUnwind_callee["__ArrayUnwind"]
    FUN_0115d008 -->|"call"| __ArrayUnwind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x115cfbe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ArrayUnwind` | `—` | `0x115d020` | `0x115d01a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115cffb` | `eh_vector_constructor_iterator' | — | UNCONDITIONAL_CALL | Yes | Yes |
