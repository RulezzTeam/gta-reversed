# Function: `FUN_0148a72c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a72c` |
| **Signature** | `undefined FUN_0148a72c(void)` |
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
    BB0["Block 0\n0x148a72c\n0x148a741"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a72c | 0x148a741 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a72c["FUN_0148a72c"]
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_0148a72c
    FUN_0148a6ec_caller["FUN_0148a6ec"]
    FUN_0148a6ec_caller --> FUN_0148a72c
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_0148a72c
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_0148a72c
    FUN_0148a9fc_caller["FUN_0148a9fc"]
    FUN_0148a9fc_caller --> FUN_0148a72c
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148a72c -->|"call"| FUN_0148971c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_0148a6ec` | `—` | `0x148a6ec` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148a9fc` | `—` | `0x148a9fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x148a736` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488328` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488b90` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14893bd` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a6f9` | FUN_0148a6ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148aa26` | FUN_0148a9fc | — | UNCONDITIONAL_CALL | Yes | Yes |
