# Function: `FUN_0053f1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f1e0` |
| **Signature** | `undefined FUN_0053f1e0(void)` |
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
    BB0["Block 0\n0x53f1e0\n0x53f1f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f1e0 | 0x53f1f9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f090, 8) |
| call_arg | callee: (ram, 0x53f090, 8) |
| call_arg | callee: (ram, 0x53f090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053f1e0["FUN_0053f1e0"]
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0053f1e0
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_0053f1e0 -->|"call"| FUN_0053f090_callee
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_0053f1e0 -->|"call"| FUN_0053f090_callee
    FUN_0053f090_callee["FUN_0053f090"]
    FUN_0053f1e0 -->|"call"| FUN_0053f090_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053f090` | `—` | `0x53f090` | `0x53f1e5` | No | No |  |
| `FUN_0053f090` | `—` | `0x53f090` | `0x53f1ef` | No | No |  |
| `FUN_0053f090` | `—` | `0x53f090` | `0x53f1f9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576ca9` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576e97` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb73190` | — | FUN_0053f1e0 | — | DATA | Yes | Yes |
