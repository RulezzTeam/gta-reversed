# Function: `FUN_00401569`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401569` |
| **Signature** | `undefined FUN_00401569(void)` |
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
    BB0["Block 0\n0x401569\n0x40157a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401569 | 0x40157a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43efda, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401569["FUN_00401569"]
    FUN_0043efd0_caller["FUN_0043efd0"]
    FUN_0043efd0_caller --> FUN_00401569
    FUN_0043efda_callee["FUN_0043efda"]
    FUN_00401569 -->|"call"| FUN_0043efda_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043efd0` | `—` | `0x43efd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043efda` | `—` | `0x43efda` | `0x40157a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43efd5` | FUN_0043efd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
