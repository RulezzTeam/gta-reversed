# Function: `FUN_0056e860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e860` |
| **Signature** | `undefined FUN_0056e860(void)` |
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
    BB0["Block 0\n0x56e860\n0x56e860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e860 | 0x56e860 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e860["FUN_0056e860"]
    FUN_00449a50_caller["FUN_00449a50"]
    FUN_00449a50_caller --> FUN_0056e860
    FUN_00449900_caller["FUN_00449900"]
    FUN_00449900_caller --> FUN_0056e860
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449a50` | `—` | `0x449a50` |
| `FUN_00449900` | `—` | `0x449900` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4499ed` | FUN_00449900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b3d` | FUN_00449a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
