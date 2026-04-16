# Function: `FUN_012a38c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a38c0` |
| **Signature** | `undefined FUN_012a38c0(void)` |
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
    BB0["Block 0\n0x12a38c0\n0x12a38cf"]
    BB1["Block 1\n0x12a38d1\n0x12a38e2"]
    BB2["Block 2\n0x12a38e5\n0x12a38e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a38c0 | 0x12a38cf | 0 | 2 |
| 1 | 0x12a38d1 | 0x12a38e2 | 1 | 1 |
| 2 | 0x12a38e5 | 0x12a38e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a38c0["FUN_012a38c0"]
    FUN_01168ce0_caller["FUN_01168ce0"]
    FUN_01168ce0_caller --> FUN_012a38c0
    _free_callee["_free"]
    FUN_012a38c0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168ce0` | `—` | `0x1168ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x115ced8` | `0x12a38dd` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168cea` | FUN_01168ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
