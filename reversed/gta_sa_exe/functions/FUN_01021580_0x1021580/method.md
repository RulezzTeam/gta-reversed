# Function: `FUN_01021580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021580` |
| **Signature** | `undefined FUN_01021580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1021580\n0x10215d1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021580 | 0x10215d1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10215e0, 8) |
| call_arg | callee: (ram, 0x115d07e, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01021580["FUN_01021580"]
    FUN_01021550_caller["FUN_01021550"]
    FUN_01021550_caller --> FUN_01021580
    FUN_010215e0_callee["FUN_010215e0"]
    FUN_01021580 -->|"call"| FUN_010215e0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_01021580 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021550` | `—` | `0x1021550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010215e0` | `—` | `0x10215e0` | `0x10215a6` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x115d07e` | `0x10215bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102155a` | FUN_01021550 | — | UNCONDITIONAL_CALL | Yes | Yes |
