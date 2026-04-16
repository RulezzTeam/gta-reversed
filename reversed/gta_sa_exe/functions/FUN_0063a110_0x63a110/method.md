# Function: `FUN_0063a110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a110` |
| **Signature** | `undefined FUN_0063a110(void)` |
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
    BB0["Block 0\n0x63a110\n0x63a119"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a110 | 0x63a119 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4abfc0, 8) |
| call_arg | callee: (ram, 0x408c81, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a110["FUN_0063a110"]
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_0063a110
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_0063a110
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_0063a110
    FUN_004abfc0_callee["FUN_004abfc0"]
    FUN_0063a110 -->|"call"| FUN_004abfc0_callee
    FUN_00408c81_callee["FUN_00408c81"]
    FUN_0063a110 -->|"call"| FUN_00408c81_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_0063e040` | `—` | `0x63e040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x63a113` | No | No |  |
| `FUN_00408c81` | `—` | `0x408c81` | `0x63a119` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a961` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aacb` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e760` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbe4` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fee0` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
