# Function: `FUN_0063b850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b850` |
| **Signature** | `undefined FUN_0063b850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63b850\n0x63b883"]
    BB1["Block 1\n0x63b885\n0x63b886"]
    BB2["Block 2\n0x63b88b\n0x63b893"]
    BB3["Block 3\n0x63b895\n0x63b896"]
    BB4["Block 4\n0x63b89b\n0x63b8b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b850 | 0x63b883 | 0 | 2 |
| 1 | 0x63b885 | 0x63b886 | 1 | 1 |
| 2 | 0x63b88b | 0x63b893 | 2 | 2 |
| 3 | 0x63b895 | 0x63b896 | 1 | 1 |
| 4 | 0x63b89b | 0x63b8b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b850["FUN_0063b850"]
    FUN_00640f10_caller["FUN_00640f10"]
    FUN_00640f10_caller --> FUN_0063b850
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b850 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0063b850 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0063b850 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00640f10` | `—` | `0x640f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b886` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x63b896` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x63b8a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640f13` | FUN_00640f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
