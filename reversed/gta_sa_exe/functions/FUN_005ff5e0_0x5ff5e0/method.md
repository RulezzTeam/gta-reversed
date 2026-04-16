# Function: `FUN_005ff5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff5e0` |
| **Signature** | `undefined FUN_005ff5e0(void)` |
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
    BB0["Block 0\n0x5ff5e0\n0x5ff5e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff5e0 | 0x5ff5e6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ac480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff5e0["FUN_005ff5e0"]
    FUN_005ff660_caller["FUN_005ff660"]
    FUN_005ff660_caller --> FUN_005ff5e0
    Unwind_0083e758_caller["Unwind@0083e758"]
    Unwind_0083e758_caller --> FUN_005ff5e0
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_005ff5e0 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff660` | `—` | `0x5ff660` |
| `Unwind@0083e758` | `—` | `0x83e758` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x5ff5e6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e75b` | Unwind@0083e758 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff663` | FUN_005ff660 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86cc30` | — | FUN_005ff5e0 | — | DATA | Yes | Yes |
