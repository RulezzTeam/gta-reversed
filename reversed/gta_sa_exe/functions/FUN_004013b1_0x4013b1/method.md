# Function: `FUN_004013b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4013b1` |
| **Signature** | `undefined FUN_004013b1(void)` |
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
    BB0["Block 0\n0x4013b1\n0x4013c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4013b1 | 0x4013c4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x501c5a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004013b1["FUN_004013b1"]
    FUN_00501c50_caller["FUN_00501c50"]
    FUN_00501c50_caller --> FUN_004013b1
    None_callee[""]
    FUN_004013b1 -->|"call"| None_callee
    None_callee[""]
    FUN_004013b1 -->|"call"| None_callee
    FUN_00501c5a_callee["FUN_00501c5a"]
    FUN_004013b1 -->|"call"| FUN_00501c5a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c50` | `—` | `0x501c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4013c1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4013c1` | No | No |  |
| `FUN_00501c5a` | `—` | `0x501c5a` | `0x4013c4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501c55` | FUN_00501c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
