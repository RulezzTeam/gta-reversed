# Function: `FUN_004a8b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8b50` |
| **Signature** | `undefined FUN_004a8b50(void)` |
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
    BB0["Block 0\n0x4a8b50\n0x4a8b63"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8b50 | 0x4a8b63 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8b50["FUN_004a8b50"]
    FUN_004a60b0_caller["FUN_004a60b0"]
    FUN_004a60b0_caller --> FUN_004a8b50
    FUN_004a61a0_caller["FUN_004a61a0"]
    FUN_004a61a0_caller --> FUN_004a8b50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a60b0` | `—` | `0x4a60b0` |
| `FUN_004a61a0` | `—` | `0x4a61a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a60de` | FUN_004a60b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a61ce` | FUN_004a61a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
