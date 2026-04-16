# Function: `FUN_0040a27c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a27c` |
| **Signature** | `undefined FUN_0040a27c(void)` |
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
    BB0["Block 0\n0x40a27c\n0x40a283"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a27c | 0x40a283 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bc3eb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a27c["FUN_0040a27c"]
    FUN_004bc3e0_caller["FUN_004bc3e0"]
    FUN_004bc3e0_caller --> FUN_0040a27c
    FUN_004bc3eb_callee["FUN_004bc3eb"]
    FUN_0040a27c -->|"call"| FUN_004bc3eb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004bc3eb` | `—` | `0x4bc3eb` | `0x40a283` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bc3e6` | FUN_004bc3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
