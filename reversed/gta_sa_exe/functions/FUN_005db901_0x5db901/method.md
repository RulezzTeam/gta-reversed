# Function: `FUN_005db901`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db901` |
| **Signature** | `undefined FUN_005db901(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5db901\n0x5db901"]
    BB1["Block 1\n0x5db903\n0x5db906"]
    BB2["Block 2\n0x5db920\n0x5db937"]
    BB3["Block 3\n0x5db939\n0x5db939"]
    BB4["Block 4\n0x5db93c\n0x5db93e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db901 | 0x5db901 | 0 | 2 |
| 1 | 0x5db903 | 0x5db906 | 1 | 1 |
| 2 | 0x5db920 | 0x5db937 | 2 | 2 |
| 3 | 0x5db939 | 0x5db939 | 1 | 1 |
| 4 | 0x5db93c | 0x5db93e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db901["FUN_005db901"]
    FUN_0040a085_caller["FUN_0040a085"]
    FUN_0040a085_caller --> FUN_005db901
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a085` | `—` | `0x40a085` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a099` | FUN_0040a085 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5db920` | FUN_005db901 | FUN_005db901 | — | CONDITIONAL_JUMP | No | Yes |
