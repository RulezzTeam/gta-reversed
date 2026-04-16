# Function: `FUN_004f748f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f748f` |
| **Signature** | `undefined FUN_004f748f(void)` |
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
    BB0["Block 0\n0x4f748f\n0x4f74bf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f748f | 0x4f74bf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000088` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f748f["FUN_004f748f"]
    FUN_0040a125_caller["FUN_0040a125"]
    FUN_0040a125_caller --> FUN_004f748f
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f748f -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f748f -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a125` | `—` | `0x40a125` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f748f` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f74a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a12a` | FUN_0040a125 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4efb10` | FUN_004efb10 | FUN_004f748f | — | UNCONDITIONAL_CALL | No | Yes |
