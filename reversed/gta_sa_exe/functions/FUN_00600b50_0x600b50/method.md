# Function: `FUN_00600b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600b50` |
| **Signature** | `undefined FUN_00600b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x600b50\n0x600b58"]
    BB1["Block 1\n0x600b66\n0x600b6c"]
    BB2["Block 2\n0x600b7c\n0x600b7c"]
    BB3["Block 3\n0x600b6e\n0x600b7a"]
    BB4["Block 4\n0x600b5a\n0x600b64"]
    BB5["Block 5\n0x600b82\n0x600b89"]
    BB6["Block 6\n0x600b8b\n0x600b95"]
    BB7["Block 7\n0x600b9f\n0x600b9f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600b50 | 0x600b58 | 0 | 2 |
| 1 | 0x600b66 | 0x600b6c | 1 | 2 |
| 2 | 0x600b7c | 0x600b7c | 1 | 1 |
| 3 | 0x600b6e | 0x600b7a | 1 | 1 |
| 4 | 0x600b5a | 0x600b64 | 1 | 1 |
| 5 | 0x600b82 | 0x600b89 | 3 | 2 |
| 6 | 0x600b8b | 0x600b95 | 1 | 1 |
| 7 | 0x600b9f | 0x600b9f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600b50["FUN_00600b50"]
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_00600b50
    FUN_00616470_caller["FUN_00616470"]
    FUN_00616470_caller --> FUN_00600b50
    FUN_005e06e0_caller["FUN_005e06e0"]
    FUN_005e06e0_caller --> FUN_00600b50
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_00600b50
    FUN_005f6ae0_caller["FUN_005f6ae0"]
    FUN_005f6ae0_caller --> FUN_00600b50
    FUN_006043a0_caller["FUN_006043a0"]
    FUN_006043a0_caller --> FUN_00600b50
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_00600b50
    FUN_005e47e0_caller["FUN_005e47e0"]
    FUN_005e47e0_caller --> FUN_00600b50
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00600b50
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_00600b50
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_00600b50
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00600b50
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_00600b50
    FUN_00614210_caller["FUN_00614210"]
    FUN_00614210_caller --> FUN_00600b50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_00616470` | `—` | `0x616470` |
| `FUN_005e06e0` | `—` | `0x5e06e0` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_005f6ae0` | `—` | `0x5f6ae0` |
| `FUN_006043a0` | `—` | `0x6043a0` |
| `FUN_005e4880` | `—` | `0x5e4880` |
| `FUN_005e47e0` | `—` | `0x5e47e0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_005965e0` | `—` | `0x5965e0` |
| `FUN_00614210` | `—` | `0x614210` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x604412` | FUN_006043a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4909` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6b33` | FUN_005f6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595001` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594d76` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5967af` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e481a` | FUN_005e47e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6165ab` | FUN_00616470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614327` | FUN_00614210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e06f7` | FUN_005e06e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0717` | FUN_005e06e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0725` | FUN_005e06e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f788f` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c5c1` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de188` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63543e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ddd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fa20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca3f` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68caba` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb04` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491569` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445216` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
