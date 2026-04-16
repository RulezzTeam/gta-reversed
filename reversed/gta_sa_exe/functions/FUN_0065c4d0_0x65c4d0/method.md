# Function: `FUN_0065c4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c4d0` |
| **Signature** | `undefined FUN_0065c4d0(void)` |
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
    BB0["Block 0\n0x65c4d0\n0x65c503"]
    BB1["Block 1\n0x65c505\n0x65c506"]
    BB2["Block 2\n0x65c50b\n0x65c529"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c4d0 | 0x65c503 | 0 | 2 |
| 1 | 0x65c505 | 0x65c506 | 1 | 1 |
| 2 | 0x65c50b | 0x65c529 | 2 | 0 |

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
    FUN_0065c4d0["FUN_0065c4d0"]
    Unwind_00844100_caller["Unwind@00844100"]
    Unwind_00844100_caller --> FUN_0065c4d0
    Unwind_00844120_caller["Unwind@00844120"]
    Unwind_00844120_caller --> FUN_0065c4d0
    FUN_0065c9a0_caller["FUN_0065c9a0"]
    FUN_0065c9a0_caller --> FUN_0065c4d0
    FUN_0065cd10_caller["FUN_0065cd10"]
    FUN_0065cd10_caller --> FUN_0065c4d0
    Unwind_0083e350_caller["Unwind@0083e350"]
    Unwind_0083e350_caller --> FUN_0065c4d0
    Unwind_008440a0_caller["Unwind@008440a0"]
    Unwind_008440a0_caller --> FUN_0065c4d0
    FUN_005fa13d_caller["FUN_005fa13d"]
    FUN_005fa13d_caller --> FUN_0065c4d0
    FUN_0065d280_caller["FUN_0065d280"]
    FUN_0065d280_caller --> FUN_0065c4d0
    Unwind_008440c0_caller["Unwind@008440c0"]
    Unwind_008440c0_caller --> FUN_0065c4d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0065c4d0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0065c4d0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00844100` | `—` | `0x844100` |
| `Unwind@00844120` | `—` | `0x844120` |
| `FUN_0065c9a0` | `—` | `0x65c9a0` |
| `FUN_0065cd10` | `—` | `0x65cd10` |
| `Unwind@0083e350` | `—` | `0x83e350` |
| `Unwind@008440a0` | `—` | `0x8440a0` |
| `FUN_005fa13d` | `—` | `0x5fa13d` |
| `FUN_0065d280` | `—` | `0x65d280` |
| `Unwind@008440c0` | `—` | `0x8440c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65c506` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65c515` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e353` | Unwind@0083e350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8440a3` | Unwind@008440a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8440c3` | Unwind@008440c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844103` | Unwind@00844100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844123` | Unwind@00844120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa25b` | FUN_005fa13d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c9e5` | FUN_0065c9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cd55` | FUN_0065cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d283` | FUN_0065d280 | — | UNCONDITIONAL_CALL | Yes | Yes |
