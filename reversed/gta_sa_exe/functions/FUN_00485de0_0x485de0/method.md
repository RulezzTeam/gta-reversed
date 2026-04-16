# Function: `FUN_00485de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x485de0` |
| **Signature** | `undefined FUN_00485de0(void)` |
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
    BB0["Block 0\n0x485de0\n0x485de0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x485de0 | 0x485de0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00485de0["FUN_00485de0"]
    FUN_00584480_caller["FUN_00584480"]
    FUN_00584480_caller --> FUN_00485de0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584480` | `—` | `0x584480` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x584548` | FUN_00584480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5845fd` | FUN_00584480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5846ad` | FUN_00584480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584762` | FUN_00584480 | — | UNCONDITIONAL_CALL | Yes | Yes |
