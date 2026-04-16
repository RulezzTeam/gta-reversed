# Function: `FUN_00834379`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834379` |
| **Signature** | `undefined FUN_00834379(void)` |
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
    BB0["Block 0\n0x834379\n0x83437d"]
    BB1["Block 1\n0x83437f\n0x834387"]
    BB2["Block 2\n0x834388\n0x834388"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834379 | 0x83437d | 0 | 2 |
| 1 | 0x83437f | 0x834387 | 1 | 1 |
| 2 | 0x834388 | 0x834388 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833de0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00834379["FUN_00834379"]
    __sopen_caller["__sopen"]
    __sopen_caller --> FUN_00834379
    __unlock_fhandle_callee["__unlock_fhandle"]
    FUN_00834379 -->|"call"| __unlock_fhandle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x834334` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__unlock_fhandle` | `—` | `0x833de0` | `0x834382` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83436b` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
