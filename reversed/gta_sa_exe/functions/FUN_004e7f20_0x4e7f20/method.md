# Function: `FUN_004e7f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7f20` |
| **Signature** | `undefined FUN_004e7f20(void)` |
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
    BB0["Block 0\n0x4e7f20\n0x4e7f25"]
    BB1["Block 1\n0x4e7f27\n0x4e7f2c"]
    BB2["Block 2\n0x4e7f34\n0x4e7f36"]
    BB3["Block 3\n0x4e7f2e\n0x4e7f33"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7f20 | 0x4e7f25 | 0 | 2 |
| 1 | 0x4e7f27 | 0x4e7f2c | 1 | 2 |
| 2 | 0x4e7f34 | 0x4e7f36 | 2 | 0 |
| 3 | 0x4e7f2e | 0x4e7f33 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
    FUN_004e7f20["FUN_004e7f20"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e7f20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebe20` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
