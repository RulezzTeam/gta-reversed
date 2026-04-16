# Function: `FUN_00584bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584bf0` |
| **Signature** | `undefined FUN_00584bf0(void)` |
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
    BB0["Block 0\n0x584bf0\n0x584bf3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584bf0 | 0x584bf3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c33, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584bf0["FUN_00584bf0"]
    FUN_00585940_caller["FUN_00585940"]
    FUN_00585940_caller --> FUN_00584bf0
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00584bf0
    FUN_00401c33_callee["FUN_00401c33"]
    FUN_00584bf0 -->|"call"| FUN_00401c33_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585940` | `—` | `0x585940` |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c33` | `—` | `0x401c33` | `0x584bf3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5e4` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585959` | FUN_00585940 | — | UNCONDITIONAL_CALL | Yes | Yes |
