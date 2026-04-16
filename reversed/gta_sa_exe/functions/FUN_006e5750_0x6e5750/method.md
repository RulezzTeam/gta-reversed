# Function: `FUN_006e5750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5750` |
| **Signature** | `undefined FUN_006e5750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5750\n0x6e5770"]
    BB1["Block 1\n0x6e5788\n0x6e578c"]
    BB2["Block 2\n0x6e578e\n0x6e5792"]
    BB3["Block 3\n0x6e57bf\n0x6e5805"]
    BB4["Block 4\n0x6e5794\n0x6e57be"]
    BB5["Block 5\n0x6e5772\n0x6e5787"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5750 | 0x6e5770 | 0 | 2 |
| 1 | 0x6e5788 | 0x6e578c | 1 | 2 |
| 2 | 0x6e578e | 0x6e5792 | 1 | 2 |
| 3 | 0x6e57bf | 0x6e5805 | 2 | 0 |
| 4 | 0x6e5794 | 0x6e57be | 1 | 0 |
| 5 | 0x6e5772 | 0x6e5787 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | ushort |
| parameter | param_2 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x10000065, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5750["FUN_006e5750"]
    FUN_006e7b30_caller["FUN_006e7b30"]
    FUN_006e7b30_caller --> FUN_006e5750
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e7b30` | `—` | `0x6e7b30` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e7c12` | FUN_006e7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7ced` | FUN_006e7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
