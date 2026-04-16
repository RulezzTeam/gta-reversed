# Function: `FUN_0040a1ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a1ac` |
| **Signature** | `undefined FUN_0040a1ac(void)` |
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
    BB0["Block 0\n0x40a1ac\n0x40a1b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a1ac | 0x40a1b2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601bd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a1ac["FUN_0040a1ac"]
    FUN_00601bc0_caller["FUN_00601bc0"]
    FUN_00601bc0_caller --> FUN_0040a1ac
    FUN_00601bd0_callee["FUN_00601bd0"]
    FUN_0040a1ac -->|"call"| FUN_00601bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601bc0` | `—` | `0x601bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601bd0` | `—` | `0x601bd0` | `0x40a1b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601bcb` | FUN_00601bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
