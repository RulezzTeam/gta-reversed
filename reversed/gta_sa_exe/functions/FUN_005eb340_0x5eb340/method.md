# Function: `FUN_005eb340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb340` |
| **Signature** | `undefined FUN_005eb340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb340\n0x5eb346"]
    BB1["Block 1\n0x5eb346\n0x5eb346"]
    BB2["Block 2\n0x5eb355\n0x5eb357"]
    BB3["Block 3\n0x5eb359\n0x5eb36a"]
    BB4["Block 4\n0x5eb36d\n0x5eb371"]
    BB5["Block 5\n0x5eb376\n0x5eb376"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb340 | 0x5eb346 | 0 | 1 |
| 1 | 0x5eb346 | 0x5eb346 | 2 | 2 |
| 2 | 0x5eb355 | 0x5eb357 | 1 | 2 |
| 3 | 0x5eb359 | 0x5eb36a | 1 | 1 |
| 4 | 0x5eb36d | 0x5eb371 | 2 | 1 |
| 5 | 0x5eb376 | 0x5eb376 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb340["FUN_005eb340"]
    FUN_005ec140_caller["FUN_005ec140"]
    FUN_005ec140_caller --> FUN_005eb340
    FUN_005ed750_caller["FUN_005ed750"]
    FUN_005ed750_caller --> FUN_005eb340
    FUN_005ee370_caller["FUN_005ee370"]
    FUN_005ee370_caller --> FUN_005eb340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec140` | `—` | `0x5ec140` |
| `FUN_005ed750` | `—` | `0x5ed750` |
| `FUN_005ee370` | `—` | `0x5ee370` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed8a5` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec157` | FUN_005ec140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee3c5` | FUN_005ee370 | — | UNCONDITIONAL_CALL | Yes | Yes |
