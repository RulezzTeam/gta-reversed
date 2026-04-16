# Function: `FUN_0145a89c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a89c` |
| **Signature** | `undefined FUN_0145a89c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145a89c\n0x145a8aa"]
    BB1["Block 1\n0x145a8ac\n0x145a8dc"]
    BB2["Block 2\n0x145a8e1\n0x145a902"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a89c | 0x145a8aa | 0 | 2 |
| 1 | 0x145a8ac | 0x145a8dc | 1 | 1 |
| 2 | 0x145a8e1 | 0x145a902 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b41c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a89c["FUN_0145a89c"]
    FUN_0145a5dc_caller["FUN_0145a5dc"]
    FUN_0145a5dc_caller --> FUN_0145a89c
    FUN_0145b41c_callee["FUN_0145b41c"]
    FUN_0145a89c -->|"call"| FUN_0145b41c_callee
    deallocate_callee["deallocate"]
    FUN_0145a89c -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a5dc` | `—` | `0x145a5dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b41c` | `—` | `0x145b41c` | `0x145a8bd` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x145a8dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a5e6` | FUN_0145a5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
