# Function: `FUN_00408080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408080` |
| **Signature** | `undefined FUN_00408080(void)` |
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
    BB0["Block 0\n0x408080\n0x408087"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408080 | 0x408087 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x599bd5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00408080["FUN_00408080"]
    FUN_00599bb0_caller["FUN_00599bb0"]
    FUN_00599bb0_caller --> FUN_00408080
    FUN_00599bd5_callee["FUN_00599bd5"]
    FUN_00408080 -->|"call"| FUN_00599bd5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599bb0` | `—` | `0x599bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00599bd5` | `—` | `0x599bd5` | `0x408087` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599bd0` | FUN_00599bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
