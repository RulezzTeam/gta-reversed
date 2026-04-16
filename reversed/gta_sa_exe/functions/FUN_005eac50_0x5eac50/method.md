# Function: `FUN_005eac50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eac50` |
| **Signature** | `undefined FUN_005eac50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5eac50\n0x5eac5b"]
    BB1["Block 1\n0x5eac63\n0x5eac72"]
    BB2["Block 2\n0x5eac74\n0x5eac74"]
    BB3["Block 3\n0x5eac74\n0x5eac74"]
    BB4["Block 4\n0x5eac76\n0x5eac76"]
    BB5["Block 5\n0x5eac78\n0x5eac81"]
    BB6["Block 6\n0x5eac82\n0x5eac8d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eac50 | 0x5eac5b | 0 | 2 |
| 1 | 0x5eac63 | 0x5eac72 | 2 | 1 |
| 2 | 0x5eac74 | 0x5eac74 | 2 | 2 |
| 3 | 0x5eac74 | 0x5eac74 | 1 | 1 |
| 4 | 0x5eac76 | 0x5eac76 | 1 | 2 |
| 5 | 0x5eac78 | 0x5eac81 | 1 | 0 |
| 6 | 0x5eac82 | 0x5eac8d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eac50["FUN_005eac50"]
    FUN_005eb170_caller["FUN_005eb170"]
    FUN_005eb170_caller --> FUN_005eac50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb170` | `—` | `0x5eb170` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb196` | FUN_005eb170 | — | UNCONDITIONAL_CALL | Yes | Yes |
