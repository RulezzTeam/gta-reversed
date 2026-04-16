# Function: `FUN_005dea00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dea00` |
| **Signature** | `undefined FUN_005dea00(void)` |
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
    BB0["Block 0\n0x5dea00\n0x5dea33"]
    BB1["Block 1\n0x5dea35\n0x5dea36"]
    BB2["Block 2\n0x5dea3b\n0x5dea59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dea00 | 0x5dea33 | 0 | 2 |
| 1 | 0x5dea35 | 0x5dea36 | 1 | 1 |
| 2 | 0x5dea3b | 0x5dea59 | 2 | 0 |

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
| call_arg | callee: (ram, 0x4ac480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dea00["FUN_005dea00"]
    Unwind_008463c0_caller["Unwind@008463c0"]
    Unwind_008463c0_caller --> FUN_005dea00
    Unwind_00847490_caller["Unwind@00847490"]
    Unwind_00847490_caller --> FUN_005dea00
    Unwind_00847f90_caller["Unwind@00847f90"]
    Unwind_00847f90_caller --> FUN_005dea00
    Unwind_00848ae8_caller["Unwind@00848ae8"]
    Unwind_00848ae8_caller --> FUN_005dea00
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_005dea00
    FUN_00605165_caller["FUN_00605165"]
    FUN_00605165_caller --> FUN_005dea00
    Unwind_0083d970_caller["Unwind@0083d970"]
    Unwind_0083d970_caller --> FUN_005dea00
    Unwind_00848af0_caller["Unwind@00848af0"]
    Unwind_00848af0_caller --> FUN_005dea00
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_005dea00
    Unwind_0084638c_caller["Unwind@0084638c"]
    Unwind_0084638c_caller --> FUN_005dea00
    Unwind_008464b0_caller["Unwind@008464b0"]
    Unwind_008464b0_caller --> FUN_005dea00
    Unwind_0083fd06_caller["Unwind@0083fd06"]
    Unwind_0083fd06_caller --> FUN_005dea00
    Unwind_0083e995_caller["Unwind@0083e995"]
    Unwind_0083e995_caller --> FUN_005dea00
    Unwind_00846490_caller["Unwind@00846490"]
    Unwind_00846490_caller --> FUN_005dea00
    Unwind_00847f88_caller["Unwind@00847f88"]
    Unwind_00847f88_caller --> FUN_005dea00
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_005dea00
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_005dea00
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005dea00 -->|"call"| FUN_00571a00_callee
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_005dea00 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@008463c0` | `—` | `0x8463c0` |
| `Unwind@00847490` | `—` | `0x847490` |
| `Unwind@00847f90` | `—` | `0x847f90` |
| `Unwind@00848ae8` | `—` | `0x848ae8` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_00605165` | `—` | `0x605165` |
| `Unwind@0083d970` | `—` | `0x83d970` |
| `Unwind@00848af0` | `—` | `0x848af0` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `Unwind@0084638c` | `—` | `0x84638c` |
| `Unwind@008464b0` | `—` | `0x8464b0` |
| `Unwind@0083fd06` | `—` | `0x83fd06` |
| `Unwind@0083e995` | `—` | `0x83e995` |
| `Unwind@00846490` | `—` | `0x846490` |
| `Unwind@00847f88` | `—` | `0x847f88` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `Unwind@0083f350` | `—` | `0x83f350` |
| `FUN_005deab0` | `—` | `0x5deab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5dea36` | No | No |  |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x5dea45` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d973` | Unwind@0083d970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e998` | Unwind@0083e995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f353` | Unwind@0083f350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fd0c` | Unwind@0083fd06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84638f` | Unwind@0084638c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8463c3` | Unwind@008463c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846493` | Unwind@00846490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8464b3` | Unwind@008464b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847493` | Unwind@00847490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f8b` | Unwind@00847f88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f93` | Unwind@00847f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848aeb` | Unwind@00848ae8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848af3` | Unwind@00848af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693357` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5c88` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6052bd` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5deab3` | FUN_005deab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62465f` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d084` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d08d` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680d53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6814ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6d27` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6571` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cf2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d194` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
