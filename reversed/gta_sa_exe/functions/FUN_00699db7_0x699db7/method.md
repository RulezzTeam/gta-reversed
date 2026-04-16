# Function: `FUN_00699db7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699db7` |
| **Signature** | `undefined FUN_00699db7(void)` |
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
    BB0["Block 0\n0x699db7\n0x699dbf"]
    BB1["Block 1\n0x699dc1\n0x699dc1"]
    BB2["Block 2\n0x699dc3\n0x699dc4"]
    BB3["Block 3\n0x699dc1\n0x699dc1"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699db7 | 0x699dbf | 0 | 1 |
| 1 | 0x699dc1 | 0x699dc1 | 2 | 2 |
| 2 | 0x699dc3 | 0x699dc4 | 1 | 0 |
| 3 | 0x699dc1 | 0x699dc1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699db7["FUN_00699db7"]
    FUN_00407e60_caller["FUN_00407e60"]
    FUN_00407e60_caller --> FUN_00699db7
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407e60` | `—` | `0x407e60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407e66` | FUN_00407e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
