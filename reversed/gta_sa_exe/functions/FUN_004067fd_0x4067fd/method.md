# Function: `FUN_004067fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4067fd` |
| **Signature** | `undefined FUN_004067fd(void)` |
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
    BB0["Block 0\n0x4067fd\n0x406802"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4067fd | 0x406802 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5b8f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004067fd["FUN_004067fd"]
    FUN_005d5b80_caller["FUN_005d5b80"]
    FUN_005d5b80_caller --> FUN_004067fd
    FUN_005d5b8f_callee["FUN_005d5b8f"]
    FUN_004067fd -->|"call"| FUN_005d5b8f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5b80` | `—` | `0x5d5b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d5b8f` | `—` | `0x5d5b8f` | `0x406802` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b8a` | FUN_005d5b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
