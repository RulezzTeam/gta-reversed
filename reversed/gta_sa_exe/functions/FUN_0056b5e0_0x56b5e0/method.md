# Function: `FUN_0056b5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b5e0` |
| **Signature** | `undefined FUN_0056b5e0(void)` |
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
    BB0["Block 0\n0x56b5e0\n0x56b5ea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b5e0 | 0x56b5ea | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401855, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056b5e0["FUN_0056b5e0"]
    FUN_0056ba00_caller["FUN_0056ba00"]
    FUN_0056ba00_caller --> FUN_0056b5e0
    thunk_FUN_0056b5ef_callee["thunk_FUN_0056b5ef"]
    FUN_0056b5e0 -->|"call"| thunk_FUN_0056b5ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056ba00` | `—` | `0x56ba00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0056b5ef` | `—` | `0x401855` | `0x56b5ea` | No | Yes | FUN_0056b5ef |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bb71` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bc5b` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bd4e` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56be5e` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bf57` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c10f` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c1df` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c349` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c44d` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c571` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c66c` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c812` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8e2` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ca52` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cb59` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cc81` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cd8c` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
