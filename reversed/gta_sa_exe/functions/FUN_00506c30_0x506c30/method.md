# Function: `FUN_00506c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506c30` |
| **Signature** | `undefined FUN_00506c30(void)` |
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
    BB0["Block 0\n0x506c30\n0x506c39"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506c30 | 0x506c39 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506c30["FUN_00506c30"]
    Unwind_0083c5dc_caller["Unwind@0083c5dc"]
    Unwind_0083c5dc_caller --> FUN_00506c30
    Unwind_0083c64c_caller["Unwind@0083c64c"]
    Unwind_0083c64c_caller --> FUN_00506c30
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506c30 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c5dc` | `—` | `0x83c5dc` |
| `Unwind@0083c64c` | `—` | `0x83c64c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506c39` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c5e5` | Unwind@0083c5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c655` | Unwind@0083c64c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859988` | — | FUN_00506c30 | — | DATA | Yes | Yes |
