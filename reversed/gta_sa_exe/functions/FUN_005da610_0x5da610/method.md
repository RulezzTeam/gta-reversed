# Function: `FUN_005da610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da610` |
| **Signature** | `undefined FUN_005da610(void)` |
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
    BB0["Block 0\n0x5da610\n0x5da61a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da610 | 0x5da61a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005da610["FUN_005da610"]
    FUN_005d5b60_caller["FUN_005d5b60"]
    FUN_005d5b60_caller --> FUN_005da610
    FUN_00401b0c_callee["FUN_00401b0c"]
    FUN_005da610 -->|"call"| FUN_00401b0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5b60` | `—` | `0x5d5b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401b0c` | `—` | `0x401b0c` | `0x5da61a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b66` | FUN_005d5b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5b20` | thunk_FUN_005da610 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5d5b35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
