# Function: `FUN_0063b4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b4a0` |
| **Signature** | `undefined FUN_0063b4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63b4a0\n0x63b4d3"]
    BB1["Block 1\n0x63b4d5\n0x63b4d6"]
    BB2["Block 2\n0x63b4db\n0x63b4f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b4a0 | 0x63b4d3 | 0 | 2 |
| 1 | 0x63b4d5 | 0x63b4d6 | 1 | 1 |
| 2 | 0x63b4db | 0x63b4f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b4a0["FUN_0063b4a0"]
    FUN_00640bc0_caller["FUN_00640bc0"]
    FUN_00640bc0_caller --> FUN_0063b4a0
    FUN_005f90a0_caller["FUN_005f90a0"]
    FUN_005f90a0_caller --> FUN_0063b4a0
    Unwind_0083e1b4_caller["Unwind@0083e1b4"]
    Unwind_0083e1b4_caller --> FUN_0063b4a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b4a0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063b4a0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640bc0` | `—` | `0x640bc0` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `Unwind@0083e1b4` | `—` | `0x83e1b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b4d6` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63b4e5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e1ba` | Unwind@0083e1b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f94e6` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640bc3` | FUN_00640bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
