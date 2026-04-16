# Function: `FUN_00401896`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401896` |
| **Signature** | `undefined FUN_00401896(void)` |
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
    BB0["Block 0\n0x401896\n0x40189c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401896 | 0x40189c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x650bbf, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401896["FUN_00401896"]
    FUN_00650bb0_caller["FUN_00650bb0"]
    FUN_00650bb0_caller --> FUN_00401896
    FUN_00650bbf_callee["FUN_00650bbf"]
    FUN_00401896 -->|"call"| FUN_00650bbf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650bb0` | `—` | `0x650bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00650bbf` | `—` | `0x650bbf` | `0x40189c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650bba` | FUN_00650bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
