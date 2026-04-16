# Function: `FUN_0052e450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e450` |
| **Signature** | `undefined FUN_0052e450(void)` |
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
    BB0["Block 0\n0x52e450\n0x52e456"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e450 | 0x52e456 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4016fa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052e450["FUN_0052e450"]
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_0052e450
    FUN_004016fa_callee["FUN_004016fa"]
    FUN_0052e450 -->|"call"| FUN_004016fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460500` | `—` | `0x460500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004016fa` | `—` | `0x4016fa` | `0x52e456` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4605aa` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4605d0` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4605e8` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460604` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460617` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
