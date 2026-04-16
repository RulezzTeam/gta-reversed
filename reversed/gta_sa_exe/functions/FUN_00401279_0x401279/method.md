# Function: `FUN_00401279`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401279` |
| **Signature** | `undefined FUN_00401279(void)` |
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
    BB0["Block 0\n0x401279\n0x40127f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401279 | 0x40127f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x51b126, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401279["FUN_00401279"]
    thunk_FUN_00401279_caller["thunk_FUN_00401279"]
    thunk_FUN_00401279_caller --> FUN_00401279
    FUN_0051b126_callee["FUN_0051b126"]
    FUN_00401279 -->|"call"| FUN_0051b126_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401279` | `—` | `0x51b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0051b126` | `—` | `0x51b126` | `0x40127f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b121` | thunk_FUN_00401279 | — | UNCONDITIONAL_CALL | Yes | Yes |
