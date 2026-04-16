# Function: `FUN_004019a1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4019a1` |
| **Signature** | `undefined FUN_004019a1(void)` |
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
    BB0["Block 0\n0x4019a1\n0x4019b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4019a1 | 0x4019b4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x4f8367, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004019a1["FUN_004019a1"]
    FUN_004f8360_caller["FUN_004f8360"]
    FUN_004f8360_caller --> FUN_004019a1
    None_callee[""]
    FUN_004019a1 -->|"call"| None_callee
    None_callee[""]
    FUN_004019a1 -->|"call"| None_callee
    FUN_004f8367_callee["FUN_004f8367"]
    FUN_004019a1 -->|"call"| FUN_004f8367_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8360` | `—` | `0x4f8360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4019b1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4019b1` | No | No |  |
| `FUN_004f8367` | `—` | `0x4f8367` | `0x4019b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8362` | FUN_004f8360 | — | UNCONDITIONAL_CALL | Yes | Yes |
