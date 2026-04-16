# Function: `FUN_00403cc5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403cc5` |
| **Signature** | `undefined FUN_00403cc5(void)` |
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
    BB0["Block 0\n0x403cc5\n0x403cd8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403cc5 | 0x403cd8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x655577, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403cc5["FUN_00403cc5"]
    FUN_00655570_caller["FUN_00655570"]
    FUN_00655570_caller --> FUN_00403cc5
    None_callee[""]
    FUN_00403cc5 -->|"call"| None_callee
    None_callee[""]
    FUN_00403cc5 -->|"call"| None_callee
    FUN_00655577_callee["FUN_00655577"]
    FUN_00403cc5 -->|"call"| FUN_00655577_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655570` | `—` | `0x655570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x403cd5` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x403cd5` | No | No |  |
| `FUN_00655577` | `—` | `0x655577` | `0x403cd8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655572` | FUN_00655570 | — | UNCONDITIONAL_CALL | Yes | Yes |
