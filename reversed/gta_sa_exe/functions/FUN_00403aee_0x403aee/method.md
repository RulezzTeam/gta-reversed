# Function: `FUN_00403aee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403aee` |
| **Signature** | `undefined FUN_00403aee(void)` |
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
    BB0["Block 0\n0x403aee\n0x403af4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403aee | 0x403af4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x430056, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403aee["FUN_00403aee"]
    thunk_FUN_00403aee_caller["thunk_FUN_00403aee"]
    thunk_FUN_00403aee_caller --> FUN_00403aee
    FUN_00430056_callee["FUN_00430056"]
    FUN_00403aee -->|"call"| FUN_00430056_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00403aee` | `—` | `0x430050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` | `0x403af4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x430051` | thunk_FUN_00403aee | — | UNCONDITIONAL_CALL | Yes | Yes |
