# Function: `FUN_00401d02`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d02` |
| **Signature** | `undefined FUN_00401d02(void)` |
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
    BB0["Block 0\n0x401d02\n0x401d17"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d02 | 0x401d17 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6478b7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d02["FUN_00401d02"]
    FUN_006478b0_caller["FUN_006478b0"]
    FUN_006478b0_caller --> FUN_00401d02
    None_callee[""]
    FUN_00401d02 -->|"call"| None_callee
    None_callee[""]
    FUN_00401d02 -->|"call"| None_callee
    FUN_006478b7_callee["FUN_006478b7"]
    FUN_00401d02 -->|"call"| FUN_006478b7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006478b0` | `—` | `0x6478b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401d14` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401d14` | No | No |  |
| `FUN_006478b7` | `—` | `0x6478b7` | `0x401d17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6478b2` | FUN_006478b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
