# Function: `FUN_014887ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14887ec` |
| **Signature** | `undefined FUN_014887ec(void)` |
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
    BB0["Block 0\n0x14887ec\n0x14887fe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14887ec | 0x14887fe | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148973c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014887ec["FUN_014887ec"]
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_014887ec
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_014887ec
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_014887ec
    FUN_0148973c_callee["FUN_0148973c"]
    FUN_014887ec -->|"call"| FUN_0148973c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_0148831c` | `—` | `0x148831c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148973c` | `—` | `0x148973c` | `0x14887f6` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488340` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488372` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14883b5` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148847b` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14887b5` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488c9a` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148945d` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
