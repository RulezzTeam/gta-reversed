# Function: `FUN_00401d4a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401d4a` |
| **Signature** | `undefined FUN_00401d4a(void)` |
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
    BB0["Block 0\n0x401d4a\n0x401d51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d4a | 0x401d51 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52f5a2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401d4a["FUN_00401d4a"]
    FUN_0052f590_caller["FUN_0052f590"]
    FUN_0052f590_caller --> FUN_00401d4a
    FUN_0052f5a2_callee["FUN_0052f5a2"]
    FUN_00401d4a -->|"call"| FUN_0052f5a2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052f590` | `—` | `0x52f590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052f5a2` | `—` | `0x52f5a2` | `0x401d51` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52f59d` | FUN_0052f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
