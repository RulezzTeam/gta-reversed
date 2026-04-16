# Function: `Unwind@00847c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x847c30` |
| **Signature** | `undefined Unwind@00847c30(void)` |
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
    BB0["Block 0\n0x847c30\n0x847c33"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x847c30 | 0x847c33 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69bb40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unwind_00847c30["Unwind@00847c30"]
    thunk_FUN_0040a41c_callee["thunk_FUN_0040a41c"]
    Unwind_00847c30 -->|"call"| thunk_FUN_0040a41c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040a41c` | `—` | `0x69bb40` | `0x847c33` | No | Yes | FUN_0040a41c |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a0958` | — | — | DATA | No | Yes |
