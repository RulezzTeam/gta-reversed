# Function: `FUN_0145fbac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fbac` |
| **Signature** | `undefined FUN_0145fbac(void)` |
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
    BB0["Block 0\n0x145fbac\n0x145fbbe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fbac | 0x145fbbe | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fdec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fbac["FUN_0145fbac"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_0145fbac
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_0145fbac
    FUN_0145fdec_callee["FUN_0145fdec"]
    FUN_0145fbac -->|"call"| FUN_0145fdec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fdec` | `—` | `0x145fdec` | `0x145fbb6` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f9fa` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa09` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa29` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa38` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa4d` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa5c` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fa85` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
