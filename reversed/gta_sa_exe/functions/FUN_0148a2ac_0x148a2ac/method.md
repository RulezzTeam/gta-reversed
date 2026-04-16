# Function: `FUN_0148a2ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a2ac` |
| **Signature** | `undefined FUN_0148a2ac(void)` |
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
    BB0["Block 0\n0x148a2ac\n0x148a2c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a2ac | 0x148a2c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a2cc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a2ac["FUN_0148a2ac"]
    FUN_0148a14c_caller["FUN_0148a14c"]
    FUN_0148a14c_caller --> FUN_0148a2ac
    FUN_0148a2cc_callee["FUN_0148a2cc"]
    FUN_0148a2ac -->|"call"| FUN_0148a2cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a14c` | `—` | `0x148a14c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a2cc` | `—` | `0x148a2cc` | `0x148a2b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a1fe` | FUN_0148a14c | — | UNCONDITIONAL_CALL | Yes | Yes |
