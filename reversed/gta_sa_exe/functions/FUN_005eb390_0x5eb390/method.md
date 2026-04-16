# Function: `FUN_005eb390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb390` |
| **Signature** | `undefined FUN_005eb390(void)` |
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
    BB0["Block 0\n0x5eb390\n0x5eb396"]
    BB1["Block 1\n0x5eb396\n0x5eb396"]
    BB2["Block 2\n0x5eb3a3\n0x5eb3a5"]
    BB3["Block 3\n0x5eb3a7\n0x5eb3a9"]
    BB4["Block 4\n0x5eb3ab\n0x5eb3af"]
    BB5["Block 5\n0x5eb3b2\n0x5eb3b2"]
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
| 0 | 0x5eb390 | 0x5eb396 | 0 | 1 |
| 1 | 0x5eb396 | 0x5eb396 | 2 | 2 |
| 2 | 0x5eb3a3 | 0x5eb3a5 | 1 | 2 |
| 3 | 0x5eb3a7 | 0x5eb3a9 | 1 | 1 |
| 4 | 0x5eb3ab | 0x5eb3af | 2 | 1 |
| 5 | 0x5eb3b2 | 0x5eb3b2 | 1 | 0 |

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
| global_write | addr: (unique, 0x10000013, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eb390["FUN_005eb390"]
    FUN_005eda50_caller["FUN_005eda50"]
    FUN_005eda50_caller --> FUN_005eb390
    FUN_005ec1b0_caller["FUN_005ec1b0"]
    FUN_005ec1b0_caller --> FUN_005eb390
    FUN_005ee400_caller["FUN_005ee400"]
    FUN_005ee400_caller --> FUN_005eb390
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eda50` | `—` | `0x5eda50` |
| `FUN_005ec1b0` | `—` | `0x5ec1b0` |
| `FUN_005ee400` | `—` | `0x5ee400` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edb6e` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec1c7` | FUN_005ec1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee438` | FUN_005ee400 | — | UNCONDITIONAL_CALL | Yes | Yes |
