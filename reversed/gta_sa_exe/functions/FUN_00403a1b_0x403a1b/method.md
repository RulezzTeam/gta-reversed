# Function: `FUN_00403a1b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403a1b` |
| **Signature** | `undefined FUN_00403a1b(void)` |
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
    BB0["Block 0\n0x403a1b\n0x403a20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403a1b | 0x403a20 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x698eff, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403a1b["FUN_00403a1b"]
    FUN_00698ef0_caller["FUN_00698ef0"]
    FUN_00698ef0_caller --> FUN_00403a1b
    FUN_00698eff_callee["FUN_00698eff"]
    FUN_00403a1b -->|"call"| FUN_00698eff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00698ef0` | `—` | `0x698ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00698eff` | `—` | `0x698eff` | `0x403a20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698efa` | FUN_00698ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
