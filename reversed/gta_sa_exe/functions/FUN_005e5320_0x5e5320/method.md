# Function: `FUN_005e5320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5320` |
| **Signature** | `undefined FUN_005e5320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5320\n0x5e5329"]
    BB1["Block 1\n0x5e532b\n0x5e5334"]
    BB2["Block 2\n0x5e5336\n0x5e5339"]
    BB3["Block 3\n0x5e533b\n0x5e533e"]
    BB4["Block 4\n0x5e5340\n0x5e5347"]
    BB5["Block 5\n0x5e5349\n0x5e5373"]
    BB6["Block 6\n0x5e5379\n0x5e5379"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5320 | 0x5e5329 | 0 | 2 |
| 1 | 0x5e532b | 0x5e5334 | 1 | 2 |
| 2 | 0x5e5336 | 0x5e5339 | 1 | 2 |
| 3 | 0x5e533b | 0x5e533e | 1 | 2 |
| 4 | 0x5e5340 | 0x5e5347 | 4 | 2 |
| 5 | 0x5e5349 | 0x5e5373 | 2 | 1 |
| 6 | 0x5e5379 | 0x5e5379 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e5320["FUN_005e5320"]
    FUN_00637520_caller["FUN_00637520"]
    FUN_00637520_caller --> FUN_005e5320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637520` | `—` | `0x637520` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637589` | FUN_00637520 | — | UNCONDITIONAL_CALL | Yes | Yes |
