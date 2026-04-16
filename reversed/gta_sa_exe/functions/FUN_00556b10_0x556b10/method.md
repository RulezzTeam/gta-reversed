# Function: `FUN_00556b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556b10` |
| **Signature** | `undefined FUN_00556b10(void)` |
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
    BB0["Block 0\n0x556b10\n0x556b11"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556b10 | 0x556b11 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556b10["FUN_00556b10"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00556b10
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_00556b10
    FUN_00618f50_caller["FUN_00618f50"]
    FUN_00618f50_caller --> FUN_00556b10
    FUN_00409aa0_callee["FUN_00409aa0"]
    FUN_00556b10 -->|"call"| FUN_00409aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053c550` | `—` | `0x53c550` |
| `FUN_00618f50` | `—` | `0x618f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409aa0` | `—` | `0x409aa0` | `0x556b11` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5c6` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c944` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f51` | FUN_00618f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
