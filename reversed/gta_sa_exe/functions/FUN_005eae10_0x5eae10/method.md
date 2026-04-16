# Function: `FUN_005eae10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eae10` |
| **Signature** | `undefined FUN_005eae10(void)` |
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
    BB0["Block 0\n0x5eae10\n0x5eae1e"]
    BB1["Block 1\n0x5eae1e\n0x5eae1e"]
    BB2["Block 2\n0x5eae21\n0x5eae23"]
    BB3["Block 3\n0x5eae25\n0x5eae27"]
    BB4["Block 4\n0x5eae29\n0x5eae31"]
    BB5["Block 5\n0x5eae34\n0x5eae34"]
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
| 0 | 0x5eae10 | 0x5eae1e | 0 | 1 |
| 1 | 0x5eae1e | 0x5eae1e | 2 | 2 |
| 2 | 0x5eae21 | 0x5eae23 | 1 | 2 |
| 3 | 0x5eae25 | 0x5eae27 | 1 | 1 |
| 4 | 0x5eae29 | 0x5eae31 | 2 | 1 |
| 5 | 0x5eae34 | 0x5eae34 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eae10["FUN_005eae10"]
    FUN_005ecf10_caller["FUN_005ecf10"]
    FUN_005ecf10_caller --> FUN_005eae10
    FUN_005eb930_caller["FUN_005eb930"]
    FUN_005eb930_caller --> FUN_005eae10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ecf10` | `—` | `0x5ecf10` |
| `FUN_005eb930` | `—` | `0x5eb930` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed016` | FUN_005ecf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed052` | FUN_005ecf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb94d` | FUN_005eb930 | — | UNCONDITIONAL_CALL | Yes | Yes |
