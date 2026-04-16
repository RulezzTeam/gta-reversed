# Function: `FUN_00405ff5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405ff5` |
| **Signature** | `undefined FUN_00405ff5(void)` |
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
    BB0["Block 0\n0x405ff5\n0x405ffb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405ff5 | 0x405ffb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e83f6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405ff5["FUN_00405ff5"]
    thunk_FUN_00405ff5_caller["thunk_FUN_00405ff5"]
    thunk_FUN_00405ff5_caller --> FUN_00405ff5
    FUN_004e83f6_callee["FUN_004e83f6"]
    FUN_00405ff5 -->|"call"| FUN_004e83f6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00405ff5` | `—` | `0x4e83f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e83f6` | `—` | `0x4e83f6` | `0x405ffb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e83f1` | thunk_FUN_00405ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
