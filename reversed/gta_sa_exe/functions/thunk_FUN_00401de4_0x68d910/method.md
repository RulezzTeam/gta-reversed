# Function: `thunk_FUN_00401de4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d910` |
| **Signature** | `undefined thunk_FUN_00401de4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401de4` @ `0x401de4` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68d911\n0x68d911"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68d911 | 0x68d911 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401de4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401de4["thunk_FUN_00401de4"]
    FUN_00401de4_callee["FUN_00401de4"]
    thunk_FUN_00401de4 -->|"call"| FUN_00401de4_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401de4` | `—` | `0x401de4` | `0x68d911` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6908fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690915` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ade` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
