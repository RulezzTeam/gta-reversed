# Function: `FUN_00401729`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401729` |
| **Signature** | `undefined FUN_00401729(void)` |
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
    BB0["Block 0\n0x401729\n0x40173b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401729 | 0x40173b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e38f7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401729["FUN_00401729"]
    FUN_006e38f0_caller["FUN_006e38f0"]
    FUN_006e38f0_caller --> FUN_00401729
    FUN_006e38f7_callee["FUN_006e38f7"]
    FUN_00401729 -->|"call"| FUN_006e38f7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e38f0` | `—` | `0x6e38f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e38f7` | `—` | `0x6e38f7` | `0x40173b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e38f2` | FUN_006e38f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
