# Function: `thunk_FUN_005da610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5b20` |
| **Signature** | `undefined thunk_FUN_005da610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005da610` @ `0x5da610` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5b20\n0x5da61a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5b20 | 0x5da61a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401b0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005da610["thunk_FUN_005da610"]
    FUN_004c4f30_caller["FUN_004c4f30"]
    FUN_004c4f30_caller --> thunk_FUN_005da610
    FUN_005b1a90_caller["FUN_005b1a90"]
    FUN_005b1a90_caller --> thunk_FUN_005da610
    FUN_00401b0c_callee["FUN_00401b0c"]
    thunk_FUN_005da610 -->|"call"| FUN_00401b0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4f30` | `—` | `0x4c4f30` |
| `FUN_005b1a90` | `—` | `0x5b1a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401b0c` | `—` | `0x401b0c` | `0x5da61a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4f5c` | FUN_004c4f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1a96` | FUN_005b1a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5da610` | FUN_005da610 | thunk_FUN_005da610 | — | UNCONDITIONAL_JUMP | No | Yes |
