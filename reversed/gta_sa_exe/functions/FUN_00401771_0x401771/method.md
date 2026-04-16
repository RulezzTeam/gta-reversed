# Function: `FUN_00401771`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401771` |
| **Signature** | `undefined FUN_00401771(void)` |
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
    BB0["Block 0\n0x401771\n0x401787"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401771 | 0x401787 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x60c1e7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401771["FUN_00401771"]
    FUN_0060c1e0_caller["FUN_0060c1e0"]
    FUN_0060c1e0_caller --> FUN_00401771
    None_callee[""]
    FUN_00401771 -->|"call"| None_callee
    None_callee[""]
    FUN_00401771 -->|"call"| None_callee
    FUN_0060c1e7_callee["FUN_0060c1e7"]
    FUN_00401771 -->|"call"| FUN_0060c1e7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c1e0` | `—` | `0x60c1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401784` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401784` | No | No |  |
| `FUN_0060c1e7` | `—` | `0x60c1e7` | `0x401787` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c1e2` | FUN_0060c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
