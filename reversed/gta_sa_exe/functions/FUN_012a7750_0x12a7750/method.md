# Function: `FUN_012a7750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7750` |
| **Signature** | `undefined FUN_012a7750(void)` |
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
    BB0["Block 0\n0x12a7750\n0x12a7762"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7750 | 0x12a7762 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7750["FUN_012a7750"]
    FUN_012a73f0_caller["FUN_012a73f0"]
    FUN_012a73f0_caller --> FUN_012a7750
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_012a7750
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_012a7750
    FUN_01097670_callee["FUN_01097670"]
    FUN_012a7750 -->|"call"| FUN_01097670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a73f0` | `—` | `0x12a73f0` |
| `FUN_01097380` | `—` | `0x1097380` |
| `FUN_01097150` | `—` | `0x1097150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097670` | `—` | `0x1097670` | `0x12a775a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10972fe` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109730d` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109732d` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109733c` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097351` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097360` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097389` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7428` | FUN_012a73f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
