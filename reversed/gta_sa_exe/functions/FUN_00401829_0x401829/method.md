# Function: `FUN_00401829`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401829` |
| **Signature** | `undefined FUN_00401829(void)` |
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
    BB0["Block 0\n0x401829\n0x40183a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401829 | 0x40183a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d15ea, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401829["FUN_00401829"]
    FUN_004d15e0_caller["FUN_004d15e0"]
    FUN_004d15e0_caller --> FUN_00401829
    FUN_004d15ea_callee["FUN_004d15ea"]
    FUN_00401829 -->|"call"| FUN_004d15ea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15ea` | `—` | `0x4d15ea` | `0x40183a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d15e5` | FUN_004d15e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
