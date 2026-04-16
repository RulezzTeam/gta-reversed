# Function: `FUN_00539ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539ce0` |
| **Signature** | `undefined FUN_00539ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x539ce0\n0x539cff"]
    BB1["Block 1\n0x539d0c\n0x539d0c"]
    BB2["Block 2\n0x539d01\n0x539d01"]
    BB3["Block 3\n0x539d03\n0x539d05"]
    BB4["Block 4\n0x539d0f\n0x539d0f"]
    BB5["Block 5\n0x539d07\n0x539d0b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539ce0 | 0x539cff | 0 | 2 |
| 1 | 0x539d0c | 0x539d0c | 1 | 1 |
| 2 | 0x539d01 | 0x539d01 | 1 | 2 |
| 3 | 0x539d03 | 0x539d05 | 1 | 2 |
| 4 | 0x539d0f | 0x539d0f | 3 | 0 |
| 5 | 0x539d07 | 0x539d0b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539ce0["FUN_00539ce0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00539ce0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bffb` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_00539ce0 | — | READ | Yes | Yes |
