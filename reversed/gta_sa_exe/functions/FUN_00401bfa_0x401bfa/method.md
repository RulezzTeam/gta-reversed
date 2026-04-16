# Function: `FUN_00401bfa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401bfa` |
| **Signature** | `undefined FUN_00401bfa(void)` |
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
    BB0["Block 0\n0x401bfa\n0x401c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401bfa | 0x401c0c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x646fe7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401bfa["FUN_00401bfa"]
    FUN_00646fe0_caller["FUN_00646fe0"]
    FUN_00646fe0_caller --> FUN_00401bfa
    None_callee[""]
    FUN_00401bfa -->|"call"| None_callee
    None_callee[""]
    FUN_00401bfa -->|"call"| None_callee
    FUN_00646fe7_callee["FUN_00646fe7"]
    FUN_00401bfa -->|"call"| FUN_00646fe7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00646fe0` | `—` | `0x646fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401c09` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401c09` | No | No |  |
| `FUN_00646fe7` | `—` | `0x646fe7` | `0x401c0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x646fe2` | FUN_00646fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
