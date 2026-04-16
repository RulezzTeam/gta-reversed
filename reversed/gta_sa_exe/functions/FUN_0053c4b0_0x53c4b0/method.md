# Function: `FUN_0053c4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c4b0` |
| **Signature** | `undefined FUN_0053c4b0(void)` |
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
    BB0["Block 0\n0x53c4b0\n0x53c4b7"]
    BB1["Block 1\n0x53c4b9\n0x53c4bc"]
    BB2["Block 2\n0x53c4c1\n0x53c4c6"]
    BB3["Block 3\n0x53c4be\n0x53c4c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c4b0 | 0x53c4b7 | 0 | 2 |
| 1 | 0x53c4b9 | 0x53c4bc | 1 | 2 |
| 2 | 0x53c4c1 | 0x53c4c6 | 2 | 0 |
| 3 | 0x53c4be | 0x53c4c0 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c4b0["FUN_0053c4b0"]
    FUN_006ef650_caller["FUN_006ef650"]
    FUN_006ef650_caller --> FUN_0053c4b0
    FUN_006eb710_caller["FUN_006eb710"]
    FUN_006eb710_caller --> FUN_0053c4b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef650` | `—` | `0x6ef650` |
| `FUN_006eb710` | `—` | `0x6eb710` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb710` | FUN_006eb710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef657` | FUN_006ef650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb72914` | — | FUN_0053c4b0 | — | READ | Yes | Yes |
