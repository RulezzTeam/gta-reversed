# Function: `FUN_0148b0fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148b0fc` |
| **Signature** | `undefined FUN_0148b0fc(void)` |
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
    BB0["Block 0\n0x148b0fc\n0x148b10e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148b0fc | 0x148b10e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487c6c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148b0fc["FUN_0148b0fc"]
    FUN_0148b0dc_caller["FUN_0148b0dc"]
    FUN_0148b0dc_caller --> FUN_0148b0fc
    FUN_01487c6c_callee["FUN_01487c6c"]
    FUN_0148b0fc -->|"call"| FUN_01487c6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b0dc` | `—` | `0x148b0dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487c6c` | `—` | `0x1487c6c` | `0x148b106` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148b0e6` | FUN_0148b0dc | — | UNCONDITIONAL_CALL | Yes | Yes |
