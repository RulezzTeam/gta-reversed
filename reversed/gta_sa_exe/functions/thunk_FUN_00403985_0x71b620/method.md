# Function: `thunk_FUN_00403985`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b620` |
| **Signature** | `undefined thunk_FUN_00403985(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403985` @ `0x403985` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b621\n0x71b621"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b621 | 0x71b621 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403985, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403985["thunk_FUN_00403985"]
    FUN_0071bc40_caller["FUN_0071bc40"]
    FUN_0071bc40_caller --> thunk_FUN_00403985
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> thunk_FUN_00403985
    FUN_0071c2b0_caller["FUN_0071c2b0"]
    FUN_0071c2b0_caller --> thunk_FUN_00403985
    FUN_00403985_callee["FUN_00403985"]
    thunk_FUN_00403985 -->|"call"| FUN_00403985_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071bc40` | `—` | `0x71bc40` |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403985` | `—` | `0x403985` | `0x71b621` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71c09b` | FUN_0071bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71cb52` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d482` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
