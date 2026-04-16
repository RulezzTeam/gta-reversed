# Function: `FUN_004f5e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5e50` |
| **Signature** | `undefined FUN_004f5e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5e50\n0x4f5e60"]
    BB1["Block 1\n0x4f5e6d\n0x4f5e77"]
    BB2["Block 2\n0x4f5e79\n0x4f5e81"]
    BB3["Block 3\n0x4f5e83\n0x4f5e8b"]
    BB4["Block 4\n0x4f5e8d\n0x4f5ea1"]
    BB5["Block 5\n0x4f5ea3\n0x4f5eae"]
    BB6["Block 6\n0x4f5e62\n0x4f5e63"]
    BB7["Block 7\n0x4f5e6a\n0x4f5e6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5e50 | 0x4f5e60 | 0 | 2 |
| 1 | 0x4f5e6d | 0x4f5e77 | 1 | 2 |
| 2 | 0x4f5e79 | 0x4f5e81 | 1 | 2 |
| 3 | 0x4f5e83 | 0x4f5e8b | 1 | 2 |
| 4 | 0x4f5e8d | 0x4f5ea1 | 1 | 2 |
| 5 | 0x4f5ea3 | 0x4f5eae | 1 | 0 |
| 6 | 0x4f5e62 | 0x4f5e63 | 1 | 1 |
| 7 | 0x4f5e6a | 0x4f5e6c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5e50["FUN_004f5e50"]
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f5e50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fbb10` | `—` | `0x4fbb10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fc633` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
