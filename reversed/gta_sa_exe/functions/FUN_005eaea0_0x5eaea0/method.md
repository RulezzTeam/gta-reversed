# Function: `FUN_005eaea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaea0` |
| **Signature** | `undefined FUN_005eaea0(void)` |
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
    BB0["Block 0\n0x5eaea0\n0x5eaeae"]
    BB1["Block 1\n0x5eaeae\n0x5eaeae"]
    BB2["Block 2\n0x5eaeb3\n0x5eaeb5"]
    BB3["Block 3\n0x5eaeb7\n0x5eaec8"]
    BB4["Block 4\n0x5eaecb\n0x5eaed3"]
    BB5["Block 5\n0x5eaed8\n0x5eaed8"]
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
| 0 | 0x5eaea0 | 0x5eaeae | 0 | 1 |
| 1 | 0x5eaeae | 0x5eaeae | 2 | 2 |
| 2 | 0x5eaeb3 | 0x5eaeb5 | 1 | 2 |
| 3 | 0x5eaeb7 | 0x5eaec8 | 1 | 1 |
| 4 | 0x5eaecb | 0x5eaed3 | 2 | 1 |
| 5 | 0x5eaed8 | 0x5eaed8 | 1 | 0 |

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
| global_write | addr: (unique, 0x10000033, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaea0["FUN_005eaea0"]
    FUN_005eb9d0_caller["FUN_005eb9d0"]
    FUN_005eb9d0_caller --> FUN_005eaea0
    FUN_005ed750_caller["FUN_005ed750"]
    FUN_005ed750_caller --> FUN_005eaea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eb9d0` | `—` | `0x5eb9d0` |
| `FUN_005ed750` | `—` | `0x5ed750` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed88f` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed8cc` | FUN_005ed750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb9ed` | FUN_005eb9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
