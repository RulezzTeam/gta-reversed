# Function: `FUN_0148507c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148507c` |
| **Signature** | `undefined FUN_0148507c(void)` |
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
    BB0["Block 0\n0x148507c\n0x148507d"]
    BB1["Block 1\n0x148507f\n0x1485087"]
    BB2["Block 2\n0x14850c9\n0x14850d2"]
    BB3["Block 3\n0x1485089\n0x14850a7"]
    BB4["Block 4\n0x14850a9\n0x14850bb"]
    BB5["Block 5\n0x14850be\n0x14850c7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148507c | 0x148507d | 0 | 1 |
| 1 | 0x148507f | 0x1485087 | 2 | 2 |
| 2 | 0x14850c9 | 0x14850d2 | 1 | 0 |
| 3 | 0x1485089 | 0x14850a7 | 1 | 2 |
| 4 | 0x14850a9 | 0x14850bb | 1 | 1 |
| 5 | 0x14850be | 0x14850c7 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `psVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |
| parameter | param_2 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148507c["FUN_0148507c"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_0148507c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_0148507c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484d05` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b355` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
