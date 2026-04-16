# Function: `FUN_005db590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db590` |
| **Signature** | `undefined FUN_005db590(void)` |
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
    BB0["Block 0\n0x5db590\n0x5db599"]
    BB1["Block 1\n0x5db5b1\n0x5db5b6"]
    BB2["Block 2\n0x5db5bd\n0x5db5c6"]
    BB3["Block 3\n0x5db5b8\n0x5db5bb"]
    BB4["Block 4\n0x5db59b\n0x5db5a6"]
    BB5["Block 5\n0x5db5a8\n0x5db5af"]
    BB6["Block 6\n0x5db5c9\n0x5db5e0"]
    BB7["Block 7\n0x5db5e2\n0x5db5e2"]
    BB8["Block 8\n0x5db5e5\n0x5db5e5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db590 | 0x5db599 | 0 | 2 |
| 1 | 0x5db5b1 | 0x5db5b6 | 1 | 2 |
| 2 | 0x5db5bd | 0x5db5c6 | 1 | 1 |
| 3 | 0x5db5b8 | 0x5db5bb | 1 | 1 |
| 4 | 0x5db59b | 0x5db5a6 | 1 | 2 |
| 5 | 0x5db5a8 | 0x5db5af | 1 | 1 |
| 6 | 0x5db5c9 | 0x5db5e0 | 4 | 2 |
| 7 | 0x5db5e2 | 0x5db5e2 | 1 | 1 |
| 8 | 0x5db5e5 | 0x5db5e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_3 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db590["FUN_005db590"]
    FUN_005dc290_caller["FUN_005dc290"]
    FUN_005dc290_caller --> FUN_005db590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dc290` | `—` | `0x5dc290` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc4bc` | FUN_005dc290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dc4e7` | FUN_005dc290 | — | UNCONDITIONAL_CALL | Yes | Yes |
