# Function: `FUN_0145ba8c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ba8c` |
| **Signature** | `undefined FUN_0145ba8c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145ba8c\n0x145ba91"]
    BB1["Block 1\n0x145ba9e\n0x145baa4"]
    BB2["Block 2\n0x145bab7\n0x145baba"]
    BB3["Block 3\n0x145baa6\n0x145baae"]
    BB4["Block 4\n0x145bab1\n0x145bab1"]
    BB5["Block 5\n0x145ba93\n0x145bab5"]
    BB6["Block 6\n0x145bab1\n0x145bab1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ba8c | 0x145ba91 | 0 | 1 |
| 1 | 0x145ba9e | 0x145baa4 | 2 | 2 |
| 2 | 0x145bab7 | 0x145baba | 1 | 0 |
| 3 | 0x145baa6 | 0x145baae | 1 | 1 |
| 4 | 0x145bab1 | 0x145bab1 | 2 | 2 |
| 5 | 0x145ba93 | 0x145bab5 | 1 | 1 |
| 6 | 0x145bab1 | 0x145bab1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000003a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ba8c["FUN_0145ba8c"]
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145ba8c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ad6e` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145adfe` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
