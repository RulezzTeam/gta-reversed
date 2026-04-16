# Function: `FUN_004b9ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9ff0` |
| **Signature** | `undefined FUN_004b9ff0(void)` |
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
    BB0["Block 0\n0x4b9ff0\n0x4b9ff2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9ff0 | 0x4b9ff2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40749c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9ff0["FUN_004b9ff0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9ff0
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_004b9ff0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004b9ff0
    FUN_004ba8b0_caller["FUN_004ba8b0"]
    FUN_004ba8b0_caller --> FUN_004b9ff0
    FUN_0040749c_callee["FUN_0040749c"]
    FUN_004b9ff0 -->|"call"| FUN_0040749c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004ba8b0` | `—` | `0x4ba8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040749c` | `—` | `0x40749c` | `0x4b9ff2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c02de` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3a51` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba922` | FUN_004ba8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb363` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
