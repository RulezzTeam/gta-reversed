# Function: `FUN_00401eba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401eba` |
| **Signature** | `undefined FUN_00401eba(void)` |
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
    BB0["Block 0\n0x401eba\n0x401ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401eba | 0x401ec0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x622cd5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401eba["FUN_00401eba"]
    FUN_00622cc0_caller["FUN_00622cc0"]
    FUN_00622cc0_caller --> FUN_00401eba
    FUN_00622cd5_callee["FUN_00622cd5"]
    FUN_00401eba -->|"call"| FUN_00622cd5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00622cc0` | `—` | `0x622cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00622cd5` | `—` | `0x622cd5` | `0x401ec0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622cd0` | FUN_00622cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
