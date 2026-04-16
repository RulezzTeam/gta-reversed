# Function: `FUN_00522d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x522d40` |
| **Signature** | `undefined FUN_00522d40(void)` |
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
    BB0["Block 0\n0x522d40\n0x522d47"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x522d40 | 0x522d47 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00522d40["FUN_00522d40"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00522d40
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_00522d40
    FUN_00406afc_callee["FUN_00406afc"]
    FUN_00522d40 -->|"call"| FUN_00406afc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00525e50` | `—` | `0x525e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406afc` | `—` | `0x406afc` | `0x522d47` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527a09` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52671f` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5267a5` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47be56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
