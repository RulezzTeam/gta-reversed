# Function: `FUN_00403c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c30` |
| **Signature** | `undefined FUN_00403c30(void)` |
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
    BB0["Block 0\n0x403c30\n0x403c37"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c30 | 0x403c37 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f6cce, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403c30["FUN_00403c30"]
    FUN_006f6cc0_caller["FUN_006f6cc0"]
    FUN_006f6cc0_caller --> FUN_00403c30
    FUN_006f6cce_callee["FUN_006f6cce"]
    FUN_00403c30 -->|"call"| FUN_006f6cce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f6cc0` | `—` | `0x6f6cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f6cce` | `—` | `0x6f6cce` | `0x403c37` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6cc9` | FUN_006f6cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
