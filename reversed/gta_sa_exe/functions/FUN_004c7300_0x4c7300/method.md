# Function: `FUN_004c7300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7300` |
| **Signature** | `undefined FUN_004c7300(void)` |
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
    BB0["Block 0\n0x4c7300\n0x4c7308"]
    BB1["Block 1\n0x4c730a\n0x4c7311"]
    BB2["Block 2\n0x4c732b\n0x4c732b"]
    BB3["Block 3\n0x4c7313\n0x4c731e"]
    BB4["Block 4\n0x4c7320\n0x4c7323"]
    BB5["Block 5\n0x4c7331\n0x4c7332"]
    BB6["Block 6\n0x4c7325\n0x4c732a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7300 | 0x4c7308 | 0 | 2 |
| 1 | 0x4c730a | 0x4c7311 | 1 | 2 |
| 2 | 0x4c732b | 0x4c732b | 2 | 1 |
| 3 | 0x4c7313 | 0x4c731e | 1 | 2 |
| 4 | 0x4c7320 | 0x4c7323 | 1 | 2 |
| 5 | 0x4c7331 | 0x4c7332 | 2 | 0 |
| 6 | 0x4c7325 | 0x4c732a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7300["FUN_004c7300"]
    FUN_004e68e6_caller["FUN_004e68e6"]
    FUN_004e68e6_caller --> FUN_004c7300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e68e6` | `—` | `0x4e68e6` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e69c1` | FUN_004e68e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
