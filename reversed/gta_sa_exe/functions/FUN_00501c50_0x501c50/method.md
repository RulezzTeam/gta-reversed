# Function: `FUN_00501c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501c50` |
| **Signature** | `undefined FUN_00501c50(void)` |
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
    BB0["Block 0\n0x501c50\n0x501c55"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501c50 | 0x501c55 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4013b1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501c50["FUN_00501c50"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00501c50
    FUN_004013b1_callee["FUN_004013b1"]
    FUN_00501c50 -->|"call"| FUN_004013b1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004013b1` | `—` | `0x4013b1` | `0x501c55` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5020c2` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5020f8` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502119` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
