# Function: `FUN_00401163`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401163` |
| **Signature** | `undefined FUN_00401163(void)` |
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
    BB0["Block 0\n0x401163\n0x401168"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401163 | 0x401168 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x668fef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401163["FUN_00401163"]
    FUN_00668fe0_caller["FUN_00668fe0"]
    FUN_00668fe0_caller --> FUN_00401163
    FUN_00668fef_callee["FUN_00668fef"]
    FUN_00401163 -->|"call"| FUN_00668fef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00668fe0` | `—` | `0x668fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00668fef` | `—` | `0x668fef` | `0x401168` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x668fea` | FUN_00668fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
