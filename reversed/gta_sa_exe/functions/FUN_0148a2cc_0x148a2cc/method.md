# Function: `FUN_0148a2cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a2cc` |
| **Signature** | `undefined FUN_0148a2cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a2cc\n0x148a2df"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a2cc | 0x148a2df | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a2ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a2cc["FUN_0148a2cc"]
    FUN_0148a2ac_caller["FUN_0148a2ac"]
    FUN_0148a2ac_caller --> FUN_0148a2cc
    FUN_0148a92c_caller["FUN_0148a92c"]
    FUN_0148a92c_caller --> FUN_0148a2cc
    FUN_0148aaac_caller["FUN_0148aaac"]
    FUN_0148aaac_caller --> FUN_0148a2cc
    FUN_0148a2ec_callee["FUN_0148a2ec"]
    FUN_0148a2cc -->|"call"| FUN_0148a2ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a2ac` | `—` | `0x148a2ac` |
| `FUN_0148a92c` | `—` | `0x148a92c` |
| `FUN_0148aaac` | `—` | `0x148aaac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a2ec` | `—` | `0x148a2ec` | `0x148a2d7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a2b9` | FUN_0148a2ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a935` | FUN_0148a92c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aab5` | FUN_0148aaac | — | UNCONDITIONAL_CALL | Yes | Yes |
