# Function: `FUN_00401d31`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d31` |
| **Signature** | `undefined FUN_00401d31(void)` |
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
    BB0["Block 0\n0x401d31\n0x401d45"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d31 | 0x401d45 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x65c537, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d31["FUN_00401d31"]
    FUN_0065c530_caller["FUN_0065c530"]
    FUN_0065c530_caller --> FUN_00401d31
    None_callee[""]
    FUN_00401d31 -->|"call"| None_callee
    None_callee[""]
    FUN_00401d31 -->|"call"| None_callee
    FUN_0065c537_callee["FUN_0065c537"]
    FUN_00401d31 -->|"call"| FUN_0065c537_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065c530` | `—` | `0x65c530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401d42` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401d42` | No | No |  |
| `FUN_0065c537` | `—` | `0x65c537` | `0x401d45` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c532` | FUN_0065c530 | — | UNCONDITIONAL_CALL | Yes | Yes |
