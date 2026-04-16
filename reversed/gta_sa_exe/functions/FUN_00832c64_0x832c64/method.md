# Function: `FUN_00832c64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832c64` |
| **Signature** | `undefined FUN_00832c64(void)` |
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
    BB0["Block 0\n0x832c64\n0x832ca7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832c64 | 0x832ca7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _LDOUBLE * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8346e2, 8) |
| call_arg | callee: (ram, 0x832ba5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832c64["FUN_00832c64"]
    FUN_008346e2_callee["FUN_008346e2"]
    FUN_00832c64 -->|"call"| FUN_008346e2_callee
    __ld12told_callee["__ld12told"]
    FUN_00832c64 -->|"call"| __ld12told_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` | `0x832c87` | No | No |  |
| `__ld12told` | `—` | `0x832ba5` | `0x832c93` | No | No |  |
