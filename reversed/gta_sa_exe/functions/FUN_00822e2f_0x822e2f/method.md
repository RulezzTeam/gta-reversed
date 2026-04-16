# Function: `FUN_00822e2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822e2f` |
| **Signature** | `undefined FUN_00822e2f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x822e2f\n0x822e39"]
    BB1["Block 1\n0x822e44\n0x822e44"]
    BB2["Block 2\n0x822e3b\n0x822e3e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822e2f | 0x822e39 | 0 | 2 |
| 1 | 0x822e44 | 0x822e44 | 1 | 0 |
| 2 | 0x822e3b | 0x822e3e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822e2f["FUN_00822e2f"]
    FUN_00822e83_caller["FUN_00822e83"]
    FUN_00822e83_caller --> FUN_00822e2f
    Unwind_0083c230_caller["Unwind@0083c230"]
    Unwind_0083c230_caller --> FUN_00822e2f
    FUN_00822efa_caller["FUN_00822efa"]
    FUN_00822efa_caller --> FUN_00822e2f
    FUN_004f3d10_caller["FUN_004f3d10"]
    FUN_004f3d10_caller --> FUN_00822e2f
    Unwind_0083c1f0_caller["Unwind@0083c1f0"]
    Unwind_0083c1f0_caller --> FUN_00822e2f
    FUN_00822f05_caller["FUN_00822f05"]
    FUN_00822f05_caller --> FUN_00822e2f
    FUN_00822ebf_caller["FUN_00822ebf"]
    FUN_00822ebf_caller --> FUN_00822e2f
    FUN_00822f21_caller["FUN_00822f21"]
    FUN_00822f21_caller --> FUN_00822e2f
    FUN_004f4130_caller["FUN_004f4130"]
    FUN_004f4130_caller --> FUN_00822e2f
    FUN_008212ae_caller["FUN_008212ae"]
    FUN_008212ae_caller --> FUN_00822e2f
    _free_callee["_free"]
    FUN_00822e2f -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00822e83` | `—` | `0x822e83` |
| `Unwind@0083c230` | `—` | `0x83c230` |
| `FUN_00822efa` | `—` | `0x822efa` |
| `FUN_004f3d10` | `—` | `0x4f3d10` |
| `Unwind@0083c1f0` | `—` | `0x83c1f0` |
| `FUN_00822f05` | `—` | `0x822f05` |
| `FUN_00822ebf` | `—` | `0x822ebf` |
| `FUN_00822f21` | `—` | `0x822f21` |
| `FUN_004f4130` | `—` | `0x4f4130` |
| `FUN_008212ae` | `—` | `0x8212ae` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x822e3e` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c1f3` | Unwind@0083c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c233` | Unwind@0083c230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822f08` | FUN_00822f05 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822f2a` | FUN_00822f21 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3d3d` | FUN_004f3d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f415d` | FUN_004f4130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8212b4` | FUN_008212ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822e89` | FUN_00822e83 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822ec5` | FUN_00822ebf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822f00` | FUN_00822efa | — | UNCONDITIONAL_CALL | Yes | Yes |
