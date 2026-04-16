# Function: `FUN_0056cf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cf20` |
| **Signature** | `undefined FUN_0056cf20(void)` |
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
    BB0["Block 0\n0x56cf20\n0x56cf22"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cf20 | 0x56cf22 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40762d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056cf20["FUN_0056cf20"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_0056cf20
    FUN_00658cc0_caller["FUN_00658cc0"]
    FUN_00658cc0_caller --> FUN_0056cf20
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_0056cf20
    FUN_0065a020_caller["FUN_0065a020"]
    FUN_0065a020_caller --> FUN_0056cf20
    FUN_0040762d_callee["FUN_0040762d"]
    FUN_0056cf20 -->|"call"| FUN_0040762d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_00658cc0` | `—` | `0x658cc0` |
| `FUN_004341c0` | `—` | `0x4341c0` |
| `FUN_0065a020` | `—` | `0x65a020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040762d` | `—` | `0x40762d` | `0x56cf22` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x630798` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658cd1` | FUN_00658cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a046` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fa5f` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fa86` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
