# Function: `Unwind@0083e1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e1e8` |
| **Signature** | `undefined Unwind@0083e1e8(void)` |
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
    BB0["Block 0\n0x83e1e8\n0x83e1ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83e1e8 | 0x83e1ee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unwind_0083e1e8["Unwind@0083e1e8"]
    thunk_FUN_0040155e_callee["thunk_FUN_0040155e"]
    Unwind_0083e1e8 -->|"call"| thunk_FUN_0040155e_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040155e` | `—` | `0x463560` | `0x83e1ee` | No | Yes | FUN_0040155e |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8958e8` | — | — | DATA | No | Yes |
