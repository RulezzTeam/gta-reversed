# Function: `FUN_004b1170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1170` |
| **Signature** | `undefined FUN_004b1170(void)` |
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
    BB0["Block 0\n0x4b1170\n0x4b11a3"]
    BB1["Block 1\n0x4b11a5\n0x4b11a6"]
    BB2["Block 2\n0x4b11ab\n0x4b11c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1170 | 0x4b11a3 | 0 | 2 |
| 1 | 0x4b11a5 | 0x4b11a6 | 1 | 1 |
| 2 | 0x4b11ab | 0x4b11c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1170["FUN_004b1170"]
    FUN_004b6570_caller["FUN_004b6570"]
    FUN_004b6570_caller --> FUN_004b1170
    Unwind_00847fb0_caller["Unwind@00847fb0"]
    Unwind_00847fb0_caller --> FUN_004b1170
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_004b1170
    Unwind_00848930_caller["Unwind@00848930"]
    Unwind_00848930_caller --> FUN_004b1170
    Unwind_008482e0_caller["Unwind@008482e0"]
    Unwind_008482e0_caller --> FUN_004b1170
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004b1170
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b1170 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b6570` | `—` | `0x4b6570` |
| `Unwind@00847fb0` | `—` | `0x847fb0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `Unwind@00848930` | `—` | `0x848930` |
| `Unwind@008482e0` | `—` | `0x8482e0` |
| `FUN_006a7090` | `—` | `0x6a7090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b11a6` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x847fb3` | Unwind@00847fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8482e6` | Unwind@008482e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848933` | Unwind@00848930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6574` | FUN_004b6570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7588` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbcff` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
