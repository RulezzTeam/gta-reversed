# Function: `FUN_00401fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401fc0` |
| **Signature** | `undefined FUN_00401fc0(void)` |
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
    BB0["Block 0\n0x401fc0\n0x401fd3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401fc0 | 0x401fd3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x553e49, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401fc0["FUN_00401fc0"]
    FUN_00553e40_caller["FUN_00553e40"]
    FUN_00553e40_caller --> FUN_00401fc0
    None_callee[""]
    FUN_00401fc0 -->|"call"| None_callee
    None_callee[""]
    FUN_00401fc0 -->|"call"| None_callee
    FUN_00553e49_callee["FUN_00553e49"]
    FUN_00401fc0 -->|"call"| FUN_00553e49_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553e40` | `—` | `0x553e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401fd0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401fd0` | No | No |  |
| `FUN_00553e49` | `—` | `0x553e49` | `0x401fd3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553e44` | FUN_00553e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
