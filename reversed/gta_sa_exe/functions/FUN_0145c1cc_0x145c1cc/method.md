# Function: `FUN_0145c1cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c1cc` |
| **Signature** | `undefined FUN_0145c1cc(void)` |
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
    BB0["Block 0\n0x145c1cc\n0x145c1e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c1cc | 0x145c1e6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c42c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c1cc["FUN_0145c1cc"]
    FUN_0145c20c_caller["FUN_0145c20c"]
    FUN_0145c20c_caller --> FUN_0145c1cc
    FUN_0145c42c_callee["FUN_0145c42c"]
    FUN_0145c1cc -->|"call"| FUN_0145c42c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c20c` | `—` | `0x145c20c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c42c` | `—` | `0x145c42c` | `0x145c1de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c365` | FUN_0145c20c | — | UNCONDITIONAL_CALL | Yes | Yes |
