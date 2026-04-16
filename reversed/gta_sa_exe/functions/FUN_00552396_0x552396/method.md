# Function: `FUN_00552396`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552396` |
| **Signature** | `undefined FUN_00552396(void)` |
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
    BB0["Block 0\n0x552396\n0x5523b3"]
    BB1["Block 1\n0x5523b5\n0x5523b5"]
    BB2["Block 2\n0x5523b8\n0x5523b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552396 | 0x5523b3 | 0 | 2 |
| 1 | 0x5523b5 | 0x5523b5 | 1 | 1 |
| 2 | 0x5523b8 | 0x5523b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552396["FUN_00552396"]
    FUN_00409b8d_caller["FUN_00409b8d"]
    FUN_00409b8d_caller --> FUN_00552396
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b8d` | `—` | `0x409b8d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b9f` | FUN_00409b8d | — | UNCONDITIONAL_CALL | Yes | Yes |
