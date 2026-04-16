# Function: `FUN_004f5eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5eb0` |
| **Signature** | `undefined FUN_004f5eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5eb0\n0x4f5ec6"]
    BB1["Block 1\n0x4f5ed5\n0x4f5ed5"]
    BB2["Block 2\n0x4f5ec8\n0x4f5ecb"]
    BB3["Block 3\n0x4f5f21\n0x4f5f21"]
    BB4["Block 4\n0x4f5ecd\n0x4f5ed3"]
    BB5["Block 5\n0x4f5edb\n0x4f5ee6"]
    BB6["Block 6\n0x4f5f06\n0x4f5f17"]
    BB7["Block 7\n0x4f5f19\n0x4f5f1b"]
    BB8["Block 8\n0x4f5ee8\n0x4f5ef9"]
    BB9["Block 9\n0x4f5efb\n0x4f5f03"]
    BB10["Block 10\n0x4f5f1f\n0x4f5f21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5eb0 | 0x4f5ec6 | 0 | 2 |
| 1 | 0x4f5ed5 | 0x4f5ed5 | 1 | 1 |
| 2 | 0x4f5ec8 | 0x4f5ecb | 1 | 2 |
| 3 | 0x4f5f21 | 0x4f5f21 | 1 | 0 |
| 4 | 0x4f5ecd | 0x4f5ed3 | 1 | 1 |
| 5 | 0x4f5edb | 0x4f5ee6 | 2 | 2 |
| 6 | 0x4f5f06 | 0x4f5f17 | 1 | 2 |
| 7 | 0x4f5f19 | 0x4f5f1b | 1 | 1 |
| 8 | 0x4f5ee8 | 0x4f5ef9 | 1 | 2 |
| 9 | 0x4f5efb | 0x4f5f03 | 1 | 0 |
| 10 | 0x4f5f1f | 0x4f5f21 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5eb0["FUN_004f5eb0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f5eb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f8f` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50204f` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5020b6` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5020ec` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502143` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
