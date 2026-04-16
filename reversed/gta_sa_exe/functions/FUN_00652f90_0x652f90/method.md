# Function: `FUN_00652f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x652f90` |
| **Signature** | `undefined FUN_00652f90(void)` |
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
    BB0["Block 0\n0x652f90\n0x652fb6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x652f90 | 0x652fb6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00652f90["FUN_00652f90"]
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> FUN_00652f90
    FUN_0061a900_callee["FUN_0061a900"]
    FUN_00652f90 -->|"call"| FUN_0061a900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00654c86` | `—` | `0x654c86` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a900` | `—` | `0x61a900` | `0x652fa8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654d2a` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654af2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
