# Function: `FUN_004038ab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4038ab` |
| **Signature** | `undefined FUN_004038ab(void)` |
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
    BB0["Block 0\n0x4038ab\n0x4038bd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4038ab | 0x4038bd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x60e537, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004038ab["FUN_004038ab"]
    FUN_0060e530_caller["FUN_0060e530"]
    FUN_0060e530_caller --> FUN_004038ab
    None_callee[""]
    FUN_004038ab -->|"call"| None_callee
    None_callee[""]
    FUN_004038ab -->|"call"| None_callee
    FUN_0060e537_callee["FUN_0060e537"]
    FUN_004038ab -->|"call"| FUN_0060e537_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060e530` | `—` | `0x60e530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4038ba` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4038ba` | No | No |  |
| `FUN_0060e537` | `—` | `0x60e537` | `0x4038bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60e532` | FUN_0060e530 | — | UNCONDITIONAL_CALL | Yes | Yes |
