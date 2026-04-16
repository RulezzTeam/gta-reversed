# Function: `FUN_004fc8fe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fc8fe` |
| **Signature** | `undefined FUN_004fc8fe(void)` |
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
    BB0["Block 0\n0x4fc8fe\n0x4fc92d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fc8fe | 0x4fc92d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f5d00, 8) |
| call_arg | callee: (ram, 0x4f8070, 8) |
| call_arg | callee: (ram, 0x4f7a50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fc8fe["FUN_004fc8fe"]
    FUN_00401a6e_caller["FUN_00401a6e"]
    FUN_00401a6e_caller --> FUN_004fc8fe
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004fc8fe
    FUN_004f5d00_callee["FUN_004f5d00"]
    FUN_004fc8fe -->|"call"| FUN_004f5d00_callee
    FUN_004f8070_callee["FUN_004f8070"]
    FUN_004fc8fe -->|"call"| FUN_004f8070_callee
    FUN_004f7a50_callee["FUN_004f7a50"]
    FUN_004fc8fe -->|"call"| FUN_004f7a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a6e` | `—` | `0x401a6e` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f5d00` | `—` | `0x4f5d00` | `0x4fc903` | No | No |  |
| `FUN_004f8070` | `—` | `0x4f8070` | `0x4fc90f` | No | No |  |
| `FUN_004f7a50` | `—` | `0x4f7a50` | `0x4fc91c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbe86` | FUN_004fbb10 | — | CONDITIONAL_JUMP | No | Yes |
| `0x4fbea5` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc3a8` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401a74` | FUN_00401a6e | — | UNCONDITIONAL_CALL | Yes | Yes |
