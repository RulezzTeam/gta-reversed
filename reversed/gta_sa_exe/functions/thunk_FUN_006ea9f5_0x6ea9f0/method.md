# Function: `thunk_FUN_006ea9f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea9f0` |
| **Signature** | `undefined thunk_FUN_006ea9f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_006ea9f5` @ `0x6ea9f5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403af9\n0x6ea9f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403af9 | 0x6ea9f0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ea9f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_006ea9f5["thunk_FUN_006ea9f5"]
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> thunk_FUN_006ea9f5
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> thunk_FUN_006ea9f5
    FUN_006ea9f5_callee["FUN_006ea9f5"]
    thunk_FUN_006ea9f5 -->|"call"| FUN_006ea9f5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |
| `FUN_006eb810` | `—` | `0x6eb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ea9f5` | `—` | `0x6ea9f5` | `0x403afe` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ece2c` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eceef` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb948` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x403af9` | thunk_FUN_006ea9f5 | thunk_FUN_006ea9f5 | — | UNCONDITIONAL_JUMP | No | Yes |
