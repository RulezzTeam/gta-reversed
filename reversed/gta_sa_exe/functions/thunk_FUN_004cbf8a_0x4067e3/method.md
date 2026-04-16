# Function: `thunk_FUN_004cbf8a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4067e3` |
| **Signature** | `undefined thunk_FUN_004cbf8a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004cbf8a` @ `0x4cbf8a` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4067e3\n0x4067ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4067e3 | 0x4067ed | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cbf8a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004cbf8a["thunk_FUN_004cbf8a"]
    thunk_FUN_004cbf8a_caller["thunk_FUN_004cbf8a"]
    thunk_FUN_004cbf8a_caller --> thunk_FUN_004cbf8a
    FUN_004cbf8a_callee["FUN_004cbf8a"]
    thunk_FUN_004cbf8a -->|"call"| FUN_004cbf8a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_004cbf8a` | `—` | `0x4cbf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbf8a` | `—` | `0x4cbf8a` | `0x4067ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbf85` | thunk_FUN_004cbf8a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf0c` | — | thunk_FUN_004cbf8a | — | READ | Yes | Yes |
