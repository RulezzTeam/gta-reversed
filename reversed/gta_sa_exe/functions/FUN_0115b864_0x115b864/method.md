# Function: `FUN_0115b864`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b864` |
| **Signature** | `undefined FUN_0115b864(void)` |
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
    BB0["Block 0\n0x115b864\n0x115b874"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b864 | 0x115b874 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115b864["FUN_0115b864"]
    FUN_012a6700_caller["FUN_012a6700"]
    FUN_012a6700_caller --> FUN_0115b864
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> FUN_0115b864
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6700` | `—` | `0x12a6700` |
| `FID_conflict:runtime_error` | `—` | `0xcc0fa0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0fbf` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a671f` | FUN_012a6700 | — | UNCONDITIONAL_CALL | Yes | Yes |
