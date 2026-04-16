# Function: `Unwind@00845bf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845bf8` |
| **Signature** | `undefined Unwind@00845bf8(void)` |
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
    BB0["Block 0\n0x845bf8\n0x845bfb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x845bf8 | 0x845bfb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Unwind_00845bf8["Unwind@00845bf8"]
    thunk_FUN_00401ac8_callee["thunk_FUN_00401ac8"]
    Unwind_00845bf8 -->|"call"| thunk_FUN_00401ac8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401ac8` | `—` | `0x674ed0` | `0x845bfb` | No | Yes | FUN_00401ac8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x89e590` | — | — | DATA | No | Yes |
