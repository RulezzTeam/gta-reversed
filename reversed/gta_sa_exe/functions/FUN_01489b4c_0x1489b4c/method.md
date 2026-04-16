# Function: `FUN_01489b4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489b4c` |
| **Signature** | `undefined FUN_01489b4c(void)` |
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
    BB0["Block 0\n0x1489b4c\n0x1489ba2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489b4c | 0x1489ba2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a56c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1489bac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489b4c["FUN_01489b4c"]
    FUN_0148976c_caller["FUN_0148976c"]
    FUN_0148976c_caller --> FUN_01489b4c
    FUN_0148a56c_callee["FUN_0148a56c"]
    FUN_01489b4c -->|"call"| FUN_0148a56c_callee
    FUN_01489bac_callee["FUN_01489bac"]
    FUN_01489b4c -->|"call"| FUN_01489bac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148976c` | `—` | `0x148976c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a56c` | `—` | `0x148a56c` | `0x1489b6b` | No | No |  |
| `FUN_01489bac` | `—` | `0x1489bac` | `0x1489b86` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14897e0` | FUN_0148976c | — | UNCONDITIONAL_CALL | Yes | Yes |
