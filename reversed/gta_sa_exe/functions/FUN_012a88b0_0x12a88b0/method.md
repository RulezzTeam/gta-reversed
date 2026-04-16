# Function: `FUN_012a88b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a88b0` |
| **Signature** | `undefined FUN_012a88b0(void)` |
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
    BB0["Block 0\n0x12a88b0\n0x12a88c2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a88b0 | 0x12a88c2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a90b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a88b0["FUN_012a88b0"]
    FUN_01141060_caller["FUN_01141060"]
    FUN_01141060_caller --> FUN_012a88b0
    FUN_012a7da0_caller["FUN_012a7da0"]
    FUN_012a7da0_caller --> FUN_012a88b0
    FUN_01097810_caller["FUN_01097810"]
    FUN_01097810_caller --> FUN_012a88b0
    FUN_012a8900_caller["FUN_012a8900"]
    FUN_012a8900_caller --> FUN_012a88b0
    FUN_011411b0_caller["FUN_011411b0"]
    FUN_011411b0_caller --> FUN_012a88b0
    FUN_010975f0_caller["FUN_010975f0"]
    FUN_010975f0_caller --> FUN_012a88b0
    max_size_callee["max_size"]
    FUN_012a88b0 -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01141060` | `—` | `0x1141060` |
| `FUN_012a7da0` | `—` | `0x12a7da0` |
| `FUN_01097810` | `—` | `0x1097810` |
| `FUN_012a8900` | `—` | `0x12a8900` |
| `FUN_011411b0` | `—` | `0x11411b0` |
| `FUN_010975f0` | `—` | `0x10975f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x12a90b0` | `0x12a88ba` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097622` | FUN_010975f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097866` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109789b` | FUN_01097810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141092` | FUN_01141060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114120b` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141240` | FUN_011411b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7dd2` | FUN_012a7da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a8956` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a898b` | FUN_012a8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
