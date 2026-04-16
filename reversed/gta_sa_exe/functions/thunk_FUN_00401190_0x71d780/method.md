# Function: `thunk_FUN_00401190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d780` |
| **Signature** | `undefined thunk_FUN_00401190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401190` @ `0x401190` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71d785\n0x71d785"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d785 | 0x71d785 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401190["thunk_FUN_00401190"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_00401190
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> thunk_FUN_00401190
    FUN_00401190_callee["FUN_00401190"]
    thunk_FUN_00401190 -->|"call"| FUN_00401190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401190` | `—` | `0x401190` | `0x71d785` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cd3c` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ead9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d267` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442128` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
