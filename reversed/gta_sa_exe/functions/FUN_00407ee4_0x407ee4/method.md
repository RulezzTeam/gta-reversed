# Function: `FUN_00407ee4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ee4` |
| **Signature** | `undefined FUN_00407ee4(void)` |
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
    BB0["Block 0\n0x407ee4\n0x407ef3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ee4 | 0x407ef3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef673, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407ee4["FUN_00407ee4"]
    FUN_006ef650_caller["FUN_006ef650"]
    FUN_006ef650_caller --> FUN_00407ee4
    FUN_006ef673_callee["FUN_006ef673"]
    FUN_00407ee4 -->|"call"| FUN_006ef673_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef650` | `—` | `0x6ef650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ef673` | `—` | `0x6ef673` | `0x407ef3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef66e` | FUN_006ef650 | — | UNCONDITIONAL_CALL | Yes | Yes |
