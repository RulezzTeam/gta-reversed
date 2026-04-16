# Function: `thunk_FUN_00403aee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430050` |
| **Signature** | `undefined thunk_FUN_00403aee(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403aee` @ `0x403aee` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430051\n0x430051"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430051 | 0x430051 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403aee, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403aee["thunk_FUN_00403aee"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> thunk_FUN_00403aee
    FUN_00403aee_callee["FUN_00403aee"]
    thunk_FUN_00403aee -->|"call"| FUN_00403aee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403aee` | `—` | `0x403aee` | `0x430051` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x434251` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434263` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434268` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
