# Function: `FUN_00401f69`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401f69` |
| **Signature** | `undefined FUN_00401f69(void)` |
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
    BB0["Block 0\n0x401f69\n0x401f6f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401f69 | 0x401f6f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181aa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401f69["FUN_00401f69"]
    FUN_006181a0_caller["FUN_006181a0"]
    FUN_006181a0_caller --> FUN_00401f69
    FUN_006181aa_callee["FUN_006181aa"]
    FUN_00401f69 -->|"call"| FUN_006181aa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181aa` | `—` | `0x6181aa` | `0x401f6f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6181a5` | FUN_006181a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
