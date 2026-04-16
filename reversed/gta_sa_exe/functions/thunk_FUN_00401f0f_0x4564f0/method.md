# Function: `thunk_FUN_00401f0f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4564f0` |
| **Signature** | `undefined thunk_FUN_00401f0f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401f0f` @ `0x401f0f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4564f1\n0x4564f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4564f1 | 0x4564f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401f0f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401f0f["thunk_FUN_00401f0f"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_00401f0f
    FUN_00401f0f_callee["FUN_00401f0f"]
    thunk_FUN_00401f0f -->|"call"| FUN_00401f0f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f0f` | `—` | `0x401f0f` | `0x4564f1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457df2` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457f91` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43989f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
