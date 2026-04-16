# Function: `FUN_00401fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401fd8` |
| **Signature** | `undefined FUN_00401fd8(void)` |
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
    BB0["Block 0\n0x401fd8\n0x401fe8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401fd8 | 0x401fe8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x450e96, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401fd8["FUN_00401fd8"]
    thunk_FUN_00401fd8_caller["thunk_FUN_00401fd8"]
    thunk_FUN_00401fd8_caller --> FUN_00401fd8
    FUN_00450e96_callee["FUN_00450e96"]
    FUN_00401fd8 -->|"call"| FUN_00450e96_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401fd8` | `—` | `0x450e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00450e96` | `—` | `0x450e96` | `0x401fe8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x450e91` | thunk_FUN_00401fd8 | — | UNCONDITIONAL_CALL | Yes | Yes |
