# Function: `FUN_004f2830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2830` |
| **Signature** | `undefined FUN_004f2830(void)` |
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
    BB0["Block 0\n0x4f2830\n0x4f283f"]
    BB1["Block 1\n0x4f2858\n0x4f285a"]
    BB2["Block 2\n0x4f2841\n0x4f2849"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2830 | 0x4f283f | 0 | 2 |
| 1 | 0x4f2858 | 0x4f285a | 1 | 0 |
| 2 | 0x4f2841 | 0x4f2849 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2830["FUN_004f2830"]
    FUN_004e77c0_caller["FUN_004e77c0"]
    FUN_004e77c0_caller --> FUN_004f2830
    Unwind_0083c4e0_caller["Unwind@0083c4e0"]
    Unwind_0083c4e0_caller --> FUN_004f2830
    FUN_00502760_caller["FUN_00502760"]
    FUN_00502760_caller --> FUN_004f2830
    Unwind_0083c090_caller["Unwind@0083c090"]
    Unwind_0083c090_caller --> FUN_004f2830
    Unwind_0083c500_caller["Unwind@0083c500"]
    Unwind_0083c500_caller --> FUN_004f2830
    FUN_00503290_caller["FUN_00503290"]
    FUN_00503290_caller --> FUN_004f2830
    FUN_005023f0_caller["FUN_005023f0"]
    FUN_005023f0_caller --> FUN_004f2830
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004f2830 -->|"call"| FUN_004dc490_callee
    _free_callee["_free"]
    FUN_004f2830 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e77c0` | `—` | `0x4e77c0` |
| `Unwind@0083c4e0` | `—` | `0x83c4e0` |
| `FUN_00502760` | `—` | `0x502760` |
| `Unwind@0083c090` | `—` | `0x83c090` |
| `Unwind@0083c500` | `—` | `0x83c500` |
| `FUN_00503290` | `—` | `0x503290` |
| `FUN_005023f0` | `—` | `0x5023f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4f2843` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f2849` | No | Yes | _free |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c093` | Unwind@0083c090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c4e3` | Unwind@0083c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c503` | Unwind@0083c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e782d` | FUN_004e77c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50243e` | FUN_005023f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5027b4` | FUN_00502760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503296` | FUN_00503290 | — | UNCONDITIONAL_CALL | Yes | Yes |
