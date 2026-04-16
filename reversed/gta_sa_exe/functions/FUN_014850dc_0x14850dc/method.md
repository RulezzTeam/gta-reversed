# Function: `FUN_014850dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14850dc` |
| **Signature** | `undefined FUN_014850dc(void)` |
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
    BB0["Block 0\n0x14850dc\n0x1485130"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14850dc | 0x1485130 | 0 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485abc, 8) |
| call_arg | callee: (ram, 0x148513c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014850dc["FUN_014850dc"]
    FUN_0148523c_caller["FUN_0148523c"]
    FUN_0148523c_caller --> FUN_014850dc
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_014850dc
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_014850dc
    FUN_01485abc_callee["FUN_01485abc"]
    FUN_014850dc -->|"call"| FUN_01485abc_callee
    _CAtlWinModule_callee["~CAtlWinModule"]
    FUN_014850dc -->|"call"| _CAtlWinModule_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148523c` | `—` | `0x148523c` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01485abc` | `—` | `0x1485abc` | `0x148510c` | No | No |  |
| `~CAtlWinModule` | `ATL::CAtlWinModule` | `0x148513c` | `0x148511e` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484b45` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484bb6` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484bed` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484ce7` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484dd8` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484e2c` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484ebf` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485246` | FUN_0148523c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b195` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b206` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b23d` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b337` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b428` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b47c` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b577` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b600` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
