# Function: `FUN_0148f8bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f8bc` |
| **Signature** | `undefined FUN_0148f8bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148f8bc\n0x148f8da"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f8bc | 0x148f8da | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148f8bc["FUN_0148f8bc"]
    FUN_0148dd96_caller["FUN_0148dd96"]
    FUN_0148dd96_caller --> FUN_0148f8bc
    FID_conflict_runtime_error_caller["FID_conflict:runtime_error"]
    FID_conflict_runtime_error_caller --> FUN_0148f8bc
    FUN_0148dcd9_caller["FUN_0148dcd9"]
    FUN_0148dcd9_caller --> FUN_0148f8bc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148dd96` | `—` | `0x148dd96` |
| `FID_conflict:runtime_error` | `—` | `0x148dc08` |
| `FUN_0148dcd9` | `—` | `0x148dcd9` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dcde` | FUN_0148dcd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dc0d` | FID_conflict:runtime_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dd9b` | FUN_0148dd96 | — | UNCONDITIONAL_CALL | Yes | Yes |
