# Function: `FUN_0049d5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d5a0` |
| **Signature** | `undefined FUN_0049d5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x49d5a0\n0x49d5ad"]
    BB1["Block 1\n0x49d5af\n0x49d5b8"]
    BB2["Block 2\n0x49d5ba\n0x49d5c3"]
    BB3["Block 3\n0x49d5c5\n0x49d5ce"]
    BB4["Block 4\n0x49d5d0\n0x49d5d9"]
    BB5["Block 5\n0x49d5db\n0x49d5e4"]
    BB6["Block 6\n0x49d5e6\n0x49d5ef"]
    BB7["Block 7\n0x49d5f1\n0x49d5fa"]
    BB8["Block 8\n0x49d5fc\n0x49d605"]
    BB9["Block 9\n0x49d60a\n0x49d60c"]
    BB10["Block 10\n0x49d607\n0x49d609"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d5a0 | 0x49d5ad | 0 | 2 |
| 1 | 0x49d5af | 0x49d5b8 | 1 | 2 |
| 2 | 0x49d5ba | 0x49d5c3 | 1 | 2 |
| 3 | 0x49d5c5 | 0x49d5ce | 1 | 2 |
| 4 | 0x49d5d0 | 0x49d5d9 | 1 | 2 |
| 5 | 0x49d5db | 0x49d5e4 | 1 | 2 |
| 6 | 0x49d5e6 | 0x49d5ef | 1 | 2 |
| 7 | 0x49d5f1 | 0x49d5fa | 1 | 2 |
| 8 | 0x49d5fc | 0x49d605 | 1 | 2 |
| 9 | 0x49d60a | 0x49d60c | 9 | 0 |
| 10 | 0x49d607 | 0x49d609 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d5a0["FUN_0049d5a0"]
    FUN_00532b70_caller["FUN_00532b70"]
    FUN_00532b70_caller --> FUN_0049d5a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532b70` | `—` | `0x532b70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532cc5` | FUN_00532b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd4f4` | — | FUN_0049d5a0 | — | READ | Yes | Yes |
