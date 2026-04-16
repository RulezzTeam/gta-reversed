# Function: `FUN_0040ee20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ee20` |
| **Signature** | `undefined FUN_0040ee20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x40ee20\n0x40ee2a"]
    BB1["Block 1\n0x40ee2c\n0x40ee34"]
    BB2["Block 2\n0x40ee36\n0x40ee41"]
    BB3["Block 3\n0x40ee43\n0x40ee4c"]
    BB4["Block 4\n0x40ee4f\n0x40ee5a"]
    BB5["Block 5\n0x40ee5c\n0x40ee65"]
    BB6["Block 6\n0x40ee68\n0x40ee68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ee20 | 0x40ee2a | 0 | 2 |
| 1 | 0x40ee2c | 0x40ee34 | 1 | 1 |
| 2 | 0x40ee36 | 0x40ee41 | 2 | 2 |
| 3 | 0x40ee43 | 0x40ee4c | 1 | 1 |
| 4 | 0x40ee4f | 0x40ee5a | 2 | 2 |
| 5 | 0x40ee5c | 0x40ee65 | 1 | 1 |
| 6 | 0x40ee68 | 0x40ee68 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040ee20["FUN_0040ee20"]
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> FUN_0040ee20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1473514` | FUN_0147350c | — | DATA | No | Yes |
| `0x5dce72` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
