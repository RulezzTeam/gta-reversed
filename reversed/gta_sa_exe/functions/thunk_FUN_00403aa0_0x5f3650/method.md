# Function: `thunk_FUN_00403aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3650` |
| **Signature** | `undefined thunk_FUN_00403aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403aa0` @ `0x403aa0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1fa1\n0x5f3650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1fa1 | 0x5f3650 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403aa0["thunk_FUN_00403aa0"]
    FUN_006544f0_caller["FUN_006544f0"]
    FUN_006544f0_caller --> thunk_FUN_00403aa0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> thunk_FUN_00403aa0
    FUN_00403aa0_callee["FUN_00403aa0"]
    thunk_FUN_00403aa0 -->|"call"| FUN_00403aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006544f0` | `—` | `0x6544f0` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403aa0` | `—` | `0x403aa0` | `0x5f1fa1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0cbe` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65451d` | FUN_006544f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5f1fa0` | thunk_FUN_00403aa0 | thunk_FUN_00403aa0 | — | UNCONDITIONAL_JUMP | No | Yes |
