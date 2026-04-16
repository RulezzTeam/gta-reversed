# Function: `thunk_FUN_0056b5ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401855` |
| **Signature** | `undefined thunk_FUN_0056b5ef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0056b5ef` @ `0x56b5ef` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401855\n0x40185b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401855 | 0x40185b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56b5ef, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0056b5ef["thunk_FUN_0056b5ef"]
    FUN_0056b5e0_caller["FUN_0056b5e0"]
    FUN_0056b5e0_caller --> thunk_FUN_0056b5ef
    FUN_0056b5ef_callee["FUN_0056b5ef"]
    thunk_FUN_0056b5ef -->|"call"| FUN_0056b5ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056b5e0` | `—` | `0x56b5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056b5ef` | `—` | `0x56b5ef` | `0x40185b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b5ea` | FUN_0056b5e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd71` | — | thunk_FUN_0056b5ef | — | READ | Yes | Yes |
