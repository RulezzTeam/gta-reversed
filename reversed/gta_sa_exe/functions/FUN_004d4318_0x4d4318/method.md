# Function: `FUN_004d4318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4318` |
| **Signature** | `undefined FUN_004d4318(void)` |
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
    BB0["Block 0\n0x4d4318\n0x4d4318"]
    BB1["Block 1\n0x4d4320\n0x4d4322"]
    BB2["Block 2\n0x4d432e\n0x4d432f"]
    BB3["Block 3\n0x4d4324\n0x4d432a"]
    BB4["Block 4\n0x4d432e\n0x4d432f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4318 | 0x4d4318 | 0 | 2 |
| 1 | 0x4d4320 | 0x4d4322 | 2 | 2 |
| 2 | 0x4d432e | 0x4d432f | 1 | 0 |
| 3 | 0x4d4324 | 0x4d432a | 1 | 2 |
| 4 | 0x4d432e | 0x4d432f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d4318["FUN_004d4318"]
    FUN_00403ad6_caller["FUN_00403ad6"]
    FUN_00403ad6_caller --> FUN_004d4318
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403ad6` | `—` | `0x403ad6` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403add` | FUN_00403ad6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d432c` | FUN_004d4318 | FUN_004d4318 | — | CONDITIONAL_JUMP | No | Yes |
