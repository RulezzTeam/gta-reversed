# Function: `FUN_00401ee5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401ee5` |
| **Signature** | `undefined FUN_00401ee5(void)` |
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
    BB0["Block 0\n0x401ee5\n0x401ef5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ee5 | 0x401ef5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cad9d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401ee5["FUN_00401ee5"]
    FUN_004cad90_caller["FUN_004cad90"]
    FUN_004cad90_caller --> FUN_00401ee5
    FUN_004cad9d_callee["FUN_004cad9d"]
    FUN_00401ee5 -->|"call"| FUN_004cad9d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cad90` | `—` | `0x4cad90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cad9d` | `—` | `0x4cad9d` | `0x401ef5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cad98` | FUN_004cad90 | — | UNCONDITIONAL_CALL | Yes | Yes |
