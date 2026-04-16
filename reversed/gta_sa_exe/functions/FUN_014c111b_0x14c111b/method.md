# Function: `FUN_014c111b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c111b` |
| **Signature** | `undefined FUN_014c111b(void)` |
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
    BB0["Block 0\n0x14c111b\n0x14c1123"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c111b | 0x14c1123 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1db6, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c111b["FUN_014c111b"]
    FUN_014c1076_caller["FUN_014c1076"]
    FUN_014c1076_caller --> FUN_014c111b
    FUN_014c1db6_callee["FUN_014c1db6"]
    FUN_014c111b -->|"call"| FUN_014c1db6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1076` | `—` | `0x14c1076` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1db6` | `—` | `0x14c1db6` | `0x14c111d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1077` | FUN_014c1076 | — | UNCONDITIONAL_CALL | Yes | Yes |
