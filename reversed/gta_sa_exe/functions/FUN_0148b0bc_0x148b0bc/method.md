# Function: `FUN_0148b0bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b0bc` |
| **Signature** | `undefined FUN_0148b0bc(void)` |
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
    BB0["Block 0\n0x148b0bc\n0x148b0ce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b0bc | 0x148b0ce | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148b0dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b0bc["FUN_0148b0bc"]
    FUN_0148b08c_caller["FUN_0148b08c"]
    FUN_0148b08c_caller --> FUN_0148b0bc
    FUN_0149457c_caller["FUN_0149457c"]
    FUN_0149457c_caller --> FUN_0148b0bc
    FUN_0148b0dc_callee["FUN_0148b0dc"]
    FUN_0148b0bc -->|"call"| FUN_0148b0dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b08c` | `—` | `0x148b08c` |
| `FUN_0149457c` | `—` | `0x149457c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148b0dc` | `—` | `0x148b0dc` | `0x148b0c6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b096` | FUN_0148b08c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1494584` | FUN_0149457c | — | UNCONDITIONAL_CALL | Yes | Yes |
