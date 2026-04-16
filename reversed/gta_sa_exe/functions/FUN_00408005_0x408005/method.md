# Function: `FUN_00408005`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408005` |
| **Signature** | `undefined FUN_00408005(void)` |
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
    BB0["Block 0\n0x408005\n0x40800c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408005 | 0x40800c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50c7d5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00408005["FUN_00408005"]
    FUN_0050c7c0_caller["FUN_0050c7c0"]
    FUN_0050c7c0_caller --> FUN_00408005
    FUN_0050c7d5_callee["FUN_0050c7d5"]
    FUN_00408005 -->|"call"| FUN_0050c7d5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050c7c0` | `—` | `0x50c7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050c7d5` | `—` | `0x50c7d5` | `0x40800c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c7d0` | FUN_0050c7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
