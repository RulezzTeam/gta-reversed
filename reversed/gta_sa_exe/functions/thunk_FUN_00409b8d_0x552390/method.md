# Function: `thunk_FUN_00409b8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552390` |
| **Signature** | `undefined thunk_FUN_00409b8d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00409b8d` @ `0x409b8d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x552391\n0x552391"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552391 | 0x552391 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409b8d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00409b8d["thunk_FUN_00409b8d"]
    FUN_00534ae0_caller["FUN_00534ae0"]
    FUN_00534ae0_caller --> thunk_FUN_00409b8d
    FUN_00533610_caller["FUN_00533610"]
    FUN_00533610_caller --> thunk_FUN_00409b8d
    FUN_00409b8d_callee["FUN_00409b8d"]
    thunk_FUN_00409b8d -->|"call"| FUN_00409b8d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534ae0` | `—` | `0x534ae0` |
| `FUN_00533610` | `—` | `0x533610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409b8d` | `—` | `0x409b8d` | `0x552391` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53363c` | FUN_00533610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533654` | FUN_00533610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534c49` | FUN_00534ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
