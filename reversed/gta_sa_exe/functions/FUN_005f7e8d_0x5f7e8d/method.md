# Function: `FUN_005f7e8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7e8d` |
| **Signature** | `undefined FUN_005f7e8d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7e8d\n0x5f7e8d"]
    BB1["Block 1\n0x5f7e90\n0x5f7e98"]
    BB2["Block 2\n0x5f7e9a\n0x5f7e9c"]
    BB3["Block 3\n0x5f7e9e\n0x5f7ea0"]
    BB4["Block 4\n0x5f7ea3\n0x5f7ea5"]
    BB5["Block 5\n0x5f7ea7\n0x5f7eae"]
    BB6["Block 6\n0x5f7eb0\n0x5f7eb3"]
    BB7["Block 7\n0x5f7ec9\n0x5f7ed6"]
    BB8["Block 8\n0x5f7eb5\n0x5f7ec2"]
    BB9["Block 9\n0x5f7ec4\n0x5f7ec8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7e8d | 0x5f7e8d | 0 | 1 |
| 1 | 0x5f7e90 | 0x5f7e98 | 2 | 2 |
| 2 | 0x5f7e9a | 0x5f7e9c | 1 | 2 |
| 3 | 0x5f7e9e | 0x5f7ea0 | 1 | 1 |
| 4 | 0x5f7ea3 | 0x5f7ea5 | 2 | 2 |
| 5 | 0x5f7ea7 | 0x5f7eae | 1 | 2 |
| 6 | 0x5f7eb0 | 0x5f7eb3 | 1 | 2 |
| 7 | 0x5f7ec9 | 0x5f7ed6 | 2 | 0 |
| 8 | 0x5f7eb5 | 0x5f7ec2 | 3 | 2 |
| 9 | 0x5f7ec4 | 0x5f7ec8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 3 |
| `piVar2` | local | 3 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7e8d["FUN_005f7e8d"]
    FUN_00401881_caller["FUN_00401881"]
    FUN_00401881_caller --> FUN_005f7e8d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401881` | `—` | `0x401881` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401886` | FUN_00401881 | — | UNCONDITIONAL_CALL | Yes | Yes |
