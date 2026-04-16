# Function: `FUN_00401b9b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401b9b` |
| **Signature** | `undefined FUN_00401b9b(void)` |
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
    BB0["Block 0\n0x401b9b\n0x401ba0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401b9b | 0x401ba0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59190e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401b9b["FUN_00401b9b"]
    FUN_005918e0_caller["FUN_005918e0"]
    FUN_005918e0_caller --> FUN_00401b9b
    FUN_0059190e_callee["FUN_0059190e"]
    FUN_00401b9b -->|"call"| FUN_0059190e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005918e0` | `—` | `0x5918e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059190e` | `—` | `0x59190e` | `0x401ba0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x591909` | FUN_005918e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
