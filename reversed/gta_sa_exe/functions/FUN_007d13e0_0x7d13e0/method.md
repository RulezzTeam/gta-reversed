# Function: `FUN_007d13e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d13e0` |
| **Signature** | `undefined FUN_007d13e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7d13e0\n0x7d1404"]
    BB1["Block 1\n0x7d140b\n0x7d140b"]
    BB2["Block 2\n0x7d1406\n0x7d1409"]
    BB3["Block 3\n0x7d140e\n0x7d141a"]
    BB4["Block 4\n0x7d141c\n0x7d141c"]
    BB5["Block 5\n0x7d1423\n0x7d1425"]
    BB6["Block 6\n0x7d1427\n0x7d142e"]
    BB7["Block 7\n0x7d1430\n0x7d1430"]
    BB8["Block 8\n0x7d1437\n0x7d1437"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d13e0 | 0x7d1404 | 0 | 2 |
| 1 | 0x7d140b | 0x7d140b | 1 | 1 |
| 2 | 0x7d1406 | 0x7d1409 | 1 | 1 |
| 3 | 0x7d140e | 0x7d141a | 2 | 2 |
| 4 | 0x7d141c | 0x7d141c | 1 | 1 |
| 5 | 0x7d1423 | 0x7d1425 | 2 | 2 |
| 6 | 0x7d1427 | 0x7d142e | 1 | 2 |
| 7 | 0x7d1430 | 0x7d1430 | 1 | 1 |
| 8 | 0x7d1437 | 0x7d1437 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d13e0["FUN_007d13e0"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d13e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfb7e` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
