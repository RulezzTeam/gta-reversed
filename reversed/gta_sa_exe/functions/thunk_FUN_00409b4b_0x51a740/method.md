# Function: `thunk_FUN_00409b4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a740` |
| **Signature** | `undefined thunk_FUN_00409b4b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409b4b` @ `0x409b4b` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x51a741\n0x51a741"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a741 | 0x51a741 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b4b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409b4b["thunk_FUN_00409b4b"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> thunk_FUN_00409b4b
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> thunk_FUN_00409b4b
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> thunk_FUN_00409b4b
    FUN_00409b4b_callee["FUN_00409b4b"]
    thunk_FUN_00409b4b -->|"call"| FUN_00409b4b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409b4b` | `—` | `0x409b4b` | `0x51a741` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e382` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ff9a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527bf3` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
