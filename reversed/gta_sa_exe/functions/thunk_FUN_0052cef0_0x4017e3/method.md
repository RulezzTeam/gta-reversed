# Function: `thunk_FUN_0052cef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4017e3` |
| **Signature** | `undefined thunk_FUN_0052cef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0052cef0` @ `0x52cef0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4017e3\n0x4017e9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4017e3 | 0x4017e9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cef0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0052cef0["thunk_FUN_0052cef0"]
    FUN_0052cee0_caller["FUN_0052cee0"]
    FUN_0052cee0_caller --> thunk_FUN_0052cef0
    FUN_0052cef0_callee["FUN_0052cef0"]
    thunk_FUN_0052cef0 -->|"call"| FUN_0052cef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052cee0` | `—` | `0x52cee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052cef0` | `—` | `0x52cef0` | `0x4017e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ceeb` | FUN_0052cee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb70153` | — | thunk_FUN_0052cef0 | — | READ | Yes | Yes |
