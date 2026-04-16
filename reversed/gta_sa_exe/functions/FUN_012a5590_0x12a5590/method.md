# Function: `FUN_012a5590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5590` |
| **Signature** | `undefined FUN_012a5590(void)` |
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
    BB0["Block 0\n0x12a5590\n0x12a559a"]
    BB1["Block 1\n0x12a55a0\n0x12a55ae"]
    BB2["Block 2\n0x12a55b9\n0x12a55bf"]
    BB3["Block 3\n0x12a55c1\n0x12a55d3"]
    BB4["Block 4\n0x12a55d5\n0x12a55e3"]
    BB5["Block 5\n0x12a55b0\n0x12a55dc"]
    BB6["Block 6\n0x12a55e0\n0x12a55e3"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5590 | 0x12a559a | 0 | 2 |
| 1 | 0x12a55a0 | 0x12a55ae | 1 | 1 |
| 2 | 0x12a55b9 | 0x12a55bf | 2 | 2 |
| 3 | 0x12a55c1 | 0x12a55d3 | 1 | 2 |
| 4 | 0x12a55d5 | 0x12a55e3 | 1 | 0 |
| 5 | 0x12a55b0 | 0x12a55dc | 1 | 1 |
| 6 | 0x12a55e0 | 0x12a55e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5590["FUN_012a5590"]
    FUN_012a59c0_caller["FUN_012a59c0"]
    FUN_012a59c0_caller --> FUN_012a5590
    FUN_012a49d0_caller["FUN_012a49d0"]
    FUN_012a49d0_caller --> FUN_012a5590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a59c0` | `—` | `0x12a59c0` |
| `FUN_012a49d0` | `—` | `0x12a49d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4a14` | FUN_012a49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5a08` | FUN_012a59c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
