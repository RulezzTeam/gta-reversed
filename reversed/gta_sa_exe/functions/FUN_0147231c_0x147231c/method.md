# Function: `FUN_0147231c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147231c` |
| **Signature** | `undefined FUN_0147231c(void)` |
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
    BB0["Block 0\n0x147231c\n0x147232a"]
    BB1["Block 1\n0x147232c\n0x147235c"]
    BB2["Block 2\n0x1472361\n0x1472382"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147231c | 0x147232a | 0 | 2 |
| 1 | 0x147232c | 0x147235c | 1 | 1 |
| 2 | 0x1472361 | 0x1472382 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14723bc, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147231c["FUN_0147231c"]
    FUN_0147219c_caller["FUN_0147219c"]
    FUN_0147219c_caller --> FUN_0147231c
    FUN_014723bc_callee["FUN_014723bc"]
    FUN_0147231c -->|"call"| FUN_014723bc_callee
    deallocate_callee["deallocate"]
    FUN_0147231c -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147219c` | `—` | `0x147219c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014723bc` | `—` | `0x14723bc` | `0x147233d` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x147235c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14721a6` | FUN_0147219c | — | UNCONDITIONAL_CALL | Yes | Yes |
