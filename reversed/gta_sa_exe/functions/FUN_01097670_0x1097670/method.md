# Function: `FUN_01097670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097670` |
| **Signature** | `undefined FUN_01097670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1097670\n0x109767e"]
    BB1["Block 1\n0x1097680\n0x10976b0"]
    BB2["Block 2\n0x10976b5\n0x10976d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097670 | 0x109767e | 0 | 2 |
| 1 | 0x1097680 | 0x10976b0 | 1 | 1 |
| 2 | 0x10976b5 | 0x10976d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a88d0, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097670["FUN_01097670"]
    FUN_012a7750_caller["FUN_012a7750"]
    FUN_012a7750_caller --> FUN_01097670
    FUN_012a88d0_callee["FUN_012a88d0"]
    FUN_01097670 -->|"call"| FUN_012a88d0_callee
    deallocate_callee["deallocate"]
    FUN_01097670 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7750` | `—` | `0x12a7750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a88d0` | `—` | `0x12a88d0` | `0x1097691` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x10976b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a775a` | FUN_012a7750 | — | UNCONDITIONAL_CALL | Yes | Yes |
