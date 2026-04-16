# Function: `FUN_00407e0f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407e0f` |
| **Signature** | `undefined FUN_00407e0f(void)` |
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
    BB0["Block 0\n0x407e0f\n0x407e1f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407e0f | 0x407e1f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x513e4d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407e0f["FUN_00407e0f"]
    FUN_00513e40_caller["FUN_00513e40"]
    FUN_00513e40_caller --> FUN_00407e0f
    FUN_00513e4d_callee["FUN_00513e4d"]
    FUN_00407e0f -->|"call"| FUN_00513e4d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00513e40` | `—` | `0x513e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00513e4d` | `—` | `0x513e4d` | `0x407e1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x513e48` | FUN_00513e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
