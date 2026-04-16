# Function: `FUN_004b1f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1f80` |
| **Signature** | `undefined FUN_004b1f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1f80\n0x4b1f86"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1f80 | 0x4b1f86 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1f80["FUN_004b1f80"]
    Unwind_0083e8d0_caller["Unwind@0083e8d0"]
    Unwind_0083e8d0_caller --> FUN_004b1f80
    FUN_00603e70_caller["FUN_00603e70"]
    FUN_00603e70_caller --> FUN_004b1f80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e8d0` | `—` | `0x83e8d0` |
| `FUN_00603e70` | `—` | `0x603e70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e8d3` | Unwind@0083e8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603ff8` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6941` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85ab38` | — | FUN_004b1f80 | — | DATA | Yes | Yes |
