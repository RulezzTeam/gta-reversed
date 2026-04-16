# Function: `FUN_00477be5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477be5` |
| **Signature** | `undefined FUN_00477be5(void)` |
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
    BB0["Block 0\n0x477be5\n0x477bf9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477be5 | 0x477bf9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00477be5["FUN_00477be5"]
    FUN_00403a72_caller["FUN_00403a72"]
    FUN_00403a72_caller --> FUN_00477be5
    FUN_00464370_callee["FUN_00464370"]
    FUN_00477be5 -->|"call"| FUN_00464370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403a72` | `—` | `0x403a72` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464370` | `—` | `0x464370` | `0x477be9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4769ab` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x4769c5` | — | — | CONDITIONAL_JUMP | No | Yes |
| `0x403a85` | FUN_00403a72 | — | UNCONDITIONAL_CALL | Yes | Yes |
