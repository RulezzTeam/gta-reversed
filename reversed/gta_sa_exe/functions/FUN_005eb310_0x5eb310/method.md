# Function: `FUN_005eb310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb310` |
| **Signature** | `undefined FUN_005eb310(void)` |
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
    BB0["Block 0\n0x5eb310\n0x5eb316"]
    BB1["Block 1\n0x5eb316\n0x5eb316"]
    BB2["Block 2\n0x5eb323\n0x5eb325"]
    BB3["Block 3\n0x5eb327\n0x5eb329"]
    BB4["Block 4\n0x5eb32b\n0x5eb32f"]
    BB5["Block 5\n0x5eb332\n0x5eb332"]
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
| 0 | 0x5eb310 | 0x5eb316 | 0 | 1 |
| 1 | 0x5eb316 | 0x5eb316 | 2 | 2 |
| 2 | 0x5eb323 | 0x5eb325 | 1 | 2 |
| 3 | 0x5eb327 | 0x5eb329 | 1 | 1 |
| 4 | 0x5eb32b | 0x5eb32f | 2 | 1 |
| 5 | 0x5eb332 | 0x5eb332 | 1 | 0 |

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
    FUN_005eb310["FUN_005eb310"]
    FUN_005eeca0_caller["FUN_005eeca0"]
    FUN_005eeca0_caller --> FUN_005eb310
    FUN_005ec110_caller["FUN_005ec110"]
    FUN_005ec110_caller --> FUN_005eb310
    FUN_005ed4ba_caller["FUN_005ed4ba"]
    FUN_005ed4ba_caller --> FUN_005eb310
    FUN_005ee300_caller["FUN_005ee300"]
    FUN_005ee300_caller --> FUN_005eb310
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eeca0` | `—` | `0x5eeca0` |
| `FUN_005ec110` | `—` | `0x5ec110` |
| `FUN_005ed4ba` | `—` | `0x5ed4ba` |
| `FUN_005ee300` | `—` | `0x5ee300` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed5ce` | FUN_005ed4ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec127` | FUN_005ec110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee338` | FUN_005ee300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eed5e` | FUN_005eeca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
