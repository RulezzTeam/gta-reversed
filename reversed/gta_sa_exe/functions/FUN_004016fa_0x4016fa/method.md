# Function: `FUN_004016fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4016fa` |
| **Signature** | `undefined FUN_004016fa(void)` |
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
    BB0["Block 0\n0x4016fa\n0x401700"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4016fa | 0x401700 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52e45b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004016fa["FUN_004016fa"]
    FUN_0052e450_caller["FUN_0052e450"]
    FUN_0052e450_caller --> FUN_004016fa
    FUN_0052e45b_callee["FUN_0052e45b"]
    FUN_004016fa -->|"call"| FUN_0052e45b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052e450` | `—` | `0x52e450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052e45b` | `—` | `0x52e45b` | `0x401700` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52e456` | FUN_0052e450 | — | UNCONDITIONAL_CALL | Yes | Yes |
