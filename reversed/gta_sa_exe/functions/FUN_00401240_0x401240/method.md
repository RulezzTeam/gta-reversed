# Function: `FUN_00401240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401240` |
| **Signature** | `undefined FUN_00401240(void)` |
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
    BB0["Block 0\n0x401240\n0x401253"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401240 | 0x401253 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x55b08d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401240["FUN_00401240"]
    FUN_0055b087_caller["FUN_0055b087"]
    FUN_0055b087_caller --> FUN_00401240
    None_callee[""]
    FUN_00401240 -->|"call"| None_callee
    None_callee[""]
    FUN_00401240 -->|"call"| None_callee
    FUN_0055b08d_callee["FUN_0055b08d"]
    FUN_00401240 -->|"call"| FUN_0055b08d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055b087` | `—` | `0x55b087` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401250` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401250` | No | No |  |
| `FUN_0055b08d` | `—` | `0x55b08d` | `0x401253` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b088` | FUN_0055b087 | — | UNCONDITIONAL_CALL | Yes | Yes |
