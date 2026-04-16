# Function: `FUN_0148c8ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c8ec` |
| **Signature** | `undefined FUN_0148c8ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x148c8ec\n0x148c8f6"]
    BB1["Block 1\n0x148c8fc\n0x148c903"]
    BB2["Block 2\n0x148c905\n0x148c928"]
    BB3["Block 3\n0x148c92b\n0x148c967"]
    BB4["Block 4\n0x148c8f8\n0x148c8fa"]
    BB5["Block 5\n0x148c96c\n0x148c96d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c8ec | 0x148c8f6 | 0 | 2 |
| 1 | 0x148c8fc | 0x148c903 | 1 | 2 |
| 2 | 0x148c905 | 0x148c928 | 1 | 1 |
| 3 | 0x148c92b | 0x148c967 | 2 | 1 |
| 4 | 0x148c8f8 | 0x148c8fa | 1 | 1 |
| 5 | 0x148c96c | 0x148c96d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c8ec["FUN_0148c8ec"]
    FUN_0148bc1c_caller["FUN_0148bc1c"]
    FUN_0148bc1c_caller --> FUN_0148c8ec
    _memset_callee["_memset"]
    FUN_0148c8ec -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_0148c8ec -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc1c` | `—` | `0x148bc1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x148e8ac` | `0x148c914` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x148c923` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc6f` | FUN_0148bc1c | — | UNCONDITIONAL_CALL | Yes | Yes |
