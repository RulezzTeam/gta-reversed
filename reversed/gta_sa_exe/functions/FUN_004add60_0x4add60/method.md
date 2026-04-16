# Function: `FUN_004add60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4add60` |
| **Signature** | `undefined FUN_004add60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4add60\n0x4add76"]
    BB1["Block 1\n0x4add8a\n0x4add8f"]
    BB2["Block 2\n0x4add91\n0x4add95"]
    BB3["Block 3\n0x4add97\n0x4add97"]
    BB4["Block 4\n0x4add7d\n0x4add82"]
    BB5["Block 5\n0x4add84\n0x4add87"]
    BB6["Block 6\n0x4add9a\n0x4add9a"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4add60 | 0x4add76 | 0 | 3 |
| 1 | 0x4add8a | 0x4add8f | 1 | 2 |
| 2 | 0x4add91 | 0x4add95 | 1 | 2 |
| 3 | 0x4add97 | 0x4add97 | 1 | 1 |
| 4 | 0x4add7d | 0x4add82 | 1 | 2 |
| 5 | 0x4add84 | 0x4add87 | 1 | 0 |
| 6 | 0x4add9a | 0x4add9a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004add60["FUN_004add60"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004add60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0b92` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
