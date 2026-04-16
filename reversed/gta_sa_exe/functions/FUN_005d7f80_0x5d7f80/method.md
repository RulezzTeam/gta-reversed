# Function: `FUN_005d7f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7f80` |
| **Signature** | `undefined FUN_005d7f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7f80\n0x5d7fc2"]
    BB1["Block 1\n0x5d7fc4\n0x5d7fd3"]
    BB2["Block 2\n0x5d7fed\n0x5d7ffc"]
    BB3["Block 3\n0x5d800c\n0x5d801b"]
    BB4["Block 4\n0x5d803b\n0x5d8048"]
    BB5["Block 5\n0x5d801d\n0x5d803a"]
    BB6["Block 6\n0x5d7ffe\n0x5d800b"]
    BB7["Block 7\n0x5d7fd5\n0x5d7fec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7f80 | 0x5d7fc2 | 0 | 2 |
| 1 | 0x5d7fc4 | 0x5d7fd3 | 1 | 2 |
| 2 | 0x5d7fed | 0x5d7ffc | 1 | 2 |
| 3 | 0x5d800c | 0x5d801b | 1 | 2 |
| 4 | 0x5d803b | 0x5d8048 | 2 | 0 |
| 5 | 0x5d801d | 0x5d803a | 1 | 0 |
| 6 | 0x5d7ffe | 0x5d800b | 1 | 0 |
| 7 | 0x5d7fd5 | 0x5d7fec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7f80["FUN_005d7f80"]
    FUN_005d8050_caller["FUN_005d8050"]
    FUN_005d8050_caller --> FUN_005d7f80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d8050` | `—` | `0x5d8050` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8050` | FUN_005d8050 | — | UNCONDITIONAL_CALL | Yes | Yes |
