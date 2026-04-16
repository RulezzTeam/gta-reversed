# Function: `FUN_00404200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404200` |
| **Signature** | `undefined FUN_00404200(void)` |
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
    BB0["Block 0\n0x404200\n0x40420d"]
    BB1["Block 1\n0x40420f\n0x404211"]
    BB2["Block 2\n0x404213\n0x40421e"]
    BB3["Block 3\n0x404220\n0x404223"]
    BB4["Block 4\n0x404226\n0x404231"]
    BB5["Block 5\n0x404233\n0x404236"]
    BB6["Block 6\n0x404239\n0x404246"]
    BB7["Block 7\n0x404248\n0x40424b"]
    BB8["Block 8\n0x40424e\n0x40424e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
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
| 0 | 0x404200 | 0x40420d | 0 | 2 |
| 1 | 0x40420f | 0x404211 | 1 | 1 |
| 2 | 0x404213 | 0x40421e | 2 | 2 |
| 3 | 0x404220 | 0x404223 | 1 | 1 |
| 4 | 0x404226 | 0x404231 | 2 | 2 |
| 5 | 0x404233 | 0x404236 | 1 | 1 |
| 6 | 0x404239 | 0x404246 | 2 | 2 |
| 7 | 0x404248 | 0x40424b | 1 | 1 |
| 8 | 0x40424e | 0x40424e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404200["FUN_00404200"]
    FUN_00405c00_caller["FUN_00405c00"]
    FUN_00405c00_caller --> FUN_00404200
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_00404200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405c00` | `—` | `0x405c00` |
| `FUN_00538090` | `—` | `0x538090` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405e8f` | FUN_00405c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5383f7` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
