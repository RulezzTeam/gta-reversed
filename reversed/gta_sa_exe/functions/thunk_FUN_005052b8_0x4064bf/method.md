# Function: `thunk_FUN_005052b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4064bf` |
| **Signature** | `undefined thunk_FUN_005052b8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005052b8` @ `0x5052b8` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4064bf\n0x4064c7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4064bf | 0x4064c7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5052b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005052b8["thunk_FUN_005052b8"]
    thunk_FUN_005052b8_caller["thunk_FUN_005052b8"]
    thunk_FUN_005052b8_caller --> thunk_FUN_005052b8
    FUN_005052b8_callee["FUN_005052b8"]
    thunk_FUN_005052b8 -->|"call"| FUN_005052b8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005052b8` | `—` | `0x5052b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005052b8` | `—` | `0x5052b8` | `0x4064c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5052b3` | thunk_FUN_005052b8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6bba0` | — | thunk_FUN_005052b8 | — | READ | Yes | Yes |
