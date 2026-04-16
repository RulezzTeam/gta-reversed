# Function: `FUN_005eae70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eae70` |
| **Signature** | `undefined FUN_005eae70(void)` |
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
    BB0["Block 0\n0x5eae70\n0x5eae7e"]
    BB1["Block 1\n0x5eae7e\n0x5eae7e"]
    BB2["Block 2\n0x5eae81\n0x5eae83"]
    BB3["Block 3\n0x5eae85\n0x5eae87"]
    BB4["Block 4\n0x5eae89\n0x5eae91"]
    BB5["Block 5\n0x5eae94\n0x5eae94"]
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
| 0 | 0x5eae70 | 0x5eae7e | 0 | 1 |
| 1 | 0x5eae7e | 0x5eae7e | 2 | 2 |
| 2 | 0x5eae81 | 0x5eae83 | 1 | 2 |
| 3 | 0x5eae85 | 0x5eae87 | 1 | 1 |
| 4 | 0x5eae89 | 0x5eae91 | 2 | 1 |
| 5 | 0x5eae94 | 0x5eae94 | 1 | 0 |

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
    FUN_005eae70["FUN_005eae70"]
    FUN_005ed4ba_caller["FUN_005ed4ba"]
    FUN_005ed4ba_caller --> FUN_005eae70
    FUN_005eb990_caller["FUN_005eb990"]
    FUN_005eb990_caller --> FUN_005eae70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed4ba` | `—` | `0x5ed4ba` |
| `FUN_005eb990` | `—` | `0x5eb990` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed5b6` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed5f2` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb9ad` | FUN_005eb990 | — | UNCONDITIONAL_CALL | Yes | Yes |
