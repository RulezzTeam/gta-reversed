# Function: `FUN_01155d92`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155d92` |
| **Signature** | `undefined FUN_01155d92(void)` |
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
    BB0["Block 0\n0x1155d92\n0x1155d93"]
    BB1["Block 1\n0x1155d98\n0x1155d9a"]
    BB2["Block 2\n0x1155d9c\n0x1155d9c"]
    BB3["Block 3\n0x1155d9e\n0x1155da0"]
    BB4["Block 4\n0x1155da2\n0x1155da4"]
    BB5["Block 5\n0x1155da6\n0x1155da6"]
    BB6["Block 6\n0x1155da8\n0x1155dab"]
    BB7["Block 7\n0x1155dad\n0x1155dae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155d92 | 0x1155d93 | 0 | 1 |
| 1 | 0x1155d98 | 0x1155d9a | 2 | 2 |
| 2 | 0x1155d9c | 0x1155d9c | 1 | 1 |
| 3 | 0x1155d9e | 0x1155da0 | 2 | 2 |
| 4 | 0x1155da2 | 0x1155da4 | 1 | 2 |
| 5 | 0x1155da6 | 0x1155da6 | 1 | 1 |
| 6 | 0x1155da8 | 0x1155dab | 3 | 2 |
| 7 | 0x1155dad | 0x1155dae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01155d92["FUN_01155d92"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01155d92
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156077` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
