# Function: `FUN_0056a0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a0d0` |
| **Signature** | `undefined FUN_0056a0d0(void)` |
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
    BB0["Block 0\n0x56a0d0\n0x56a0d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a0d0 | 0x56a0d3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40104f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056a0d0["FUN_0056a0d0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0056a0d0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0056a0d0
    FUN_0040104f_callee["FUN_0040104f"]
    FUN_0056a0d0 -->|"call"| FUN_0040104f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040104f` | `—` | `0x40104f` | `0x56a0d3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x484361` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f08` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422b7` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432b3` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44355e` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
