# Function: `FUN_004d676a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d676a` |
| **Signature** | `undefined FUN_004d676a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d676a\n0x4d676f"]
    BB1["Block 1\n0x4d6771\n0x4d6776"]
    BB2["Block 2\n0x4d677e\n0x4d6780"]
    BB3["Block 3\n0x4d6778\n0x4d677d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d676a | 0x4d676f | 0 | 2 |
| 1 | 0x4d6771 | 0x4d6776 | 1 | 2 |
| 2 | 0x4d677e | 0x4d6780 | 2 | 0 |
| 3 | 0x4d6778 | 0x4d677d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d676a["FUN_004d676a"]
    FUN_00401929_caller["FUN_00401929"]
    FUN_00401929_caller --> FUN_004d676a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401929` | `—` | `0x401929` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40193a` | FUN_00401929 | — | UNCONDITIONAL_CALL | Yes | Yes |
