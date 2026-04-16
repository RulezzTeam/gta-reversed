# Function: `FUN_006d3040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3040` |
| **Signature** | `undefined FUN_006d3040(void)` |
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
    BB0["Block 0\n0x6d3040\n0x6d3045"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3040 | 0x6d3045 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403844, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3040["FUN_006d3040"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_006d3040
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006d3040
    FUN_0063dfa7_caller["FUN_0063dfa7"]
    FUN_0063dfa7_caller --> FUN_006d3040
    FUN_0064b5d8_caller["FUN_0064b5d8"]
    FUN_0064b5d8_caller --> FUN_006d3040
    FUN_00403844_callee["FUN_00403844"]
    FUN_006d3040 -->|"call"| FUN_00403844_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0063dfa7` | `—` | `0x63dfa7` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403844` | `—` | `0x403844` | `0x6d3045` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63e00c` | FUN_0063dfa7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b85d` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bc75` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e1f2` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6501dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650205` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6501f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650215` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650225` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
