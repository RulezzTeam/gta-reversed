# Function: `FUN_005d2740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2740` |
| **Signature** | `undefined FUN_005d2740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2740\n0x5d2760"]
    BB1["Block 1\n0x5d276a\n0x5d2772"]
    BB2["Block 2\n0x5d2762\n0x5d2768"]
    BB3["Block 3\n0x5d2777\n0x5d277d"]
    BB4["Block 4\n0x5d2787\n0x5d278f"]
    BB5["Block 5\n0x5d277f\n0x5d2785"]
    BB6["Block 6\n0x5d2794\n0x5d2829"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2740 | 0x5d2760 | 0 | 2 |
| 1 | 0x5d276a | 0x5d2772 | 1 | 1 |
| 2 | 0x5d2762 | 0x5d2768 | 1 | 1 |
| 3 | 0x5d2777 | 0x5d277d | 2 | 2 |
| 4 | 0x5d2787 | 0x5d278f | 1 | 1 |
| 5 | 0x5d277f | 0x5d2785 | 1 | 1 |
| 6 | 0x5d2794 | 0x5d2829 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2740["FUN_005d2740"]
    FUN_005d3eb0_caller["FUN_005d3eb0"]
    FUN_005d3eb0_caller --> FUN_005d2740
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3eb0` | `—` | `0x5d3eb0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d3ed2` | FUN_005d3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
