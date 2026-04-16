# Function: `FUN_004afe70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afe70` |
| **Signature** | `undefined FUN_004afe70(void)` |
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
    BB0["Block 0\n0x4afe70\n0x4afea3"]
    BB1["Block 1\n0x4afea5\n0x4afea6"]
    BB2["Block 2\n0x4afeab\n0x4afeb3"]
    BB3["Block 3\n0x4afeb5\n0x4afeb6"]
    BB4["Block 4\n0x4afebb\n0x4afed0"]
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
| 0 | 0x4afe70 | 0x4afea3 | 0 | 2 |
| 1 | 0x4afea5 | 0x4afea6 | 1 | 1 |
| 2 | 0x4afeab | 0x4afeb3 | 2 | 2 |
| 3 | 0x4afeb5 | 0x4afeb6 | 1 | 1 |
| 4 | 0x4afebb | 0x4afed0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004afe70["FUN_004afe70"]
    Unwind_00848201_caller["Unwind@00848201"]
    Unwind_00848201_caller --> FUN_004afe70
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004afe70
    Unwind_00848010_caller["Unwind@00848010"]
    Unwind_00848010_caller --> FUN_004afe70
    Unwind_0084828e_caller["Unwind@0084828e"]
    Unwind_0084828e_caller --> FUN_004afe70
    Unwind_0083ab2e_caller["Unwind@0083ab2e"]
    Unwind_0083ab2e_caller --> FUN_004afe70
    Unwind_00848350_caller["Unwind@00848350"]
    Unwind_00848350_caller --> FUN_004afe70
    Unwind_0083cd20_caller["Unwind@0083cd20"]
    Unwind_0083cd20_caller --> FUN_004afe70
    FUN_004b63a0_caller["FUN_004b63a0"]
    FUN_004b63a0_caller --> FUN_004afe70
    Unwind_00843130_caller["Unwind@00843130"]
    Unwind_00843130_caller --> FUN_004afe70
    Unwind_0083ab36_caller["Unwind@0083ab36"]
    Unwind_0083ab36_caller --> FUN_004afe70
    Unwind_008481e0_caller["Unwind@008481e0"]
    Unwind_008481e0_caller --> FUN_004afe70
    Unwind_00848270_caller["Unwind@00848270"]
    Unwind_00848270_caller --> FUN_004afe70
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004afe70
    Unwind_00848286_caller["Unwind@00848286"]
    Unwind_00848286_caller --> FUN_004afe70
    Unwind_00848031_caller["Unwind@00848031"]
    Unwind_00848031_caller --> FUN_004afe70
    FUN_006b7280_caller["FUN_006b7280"]
    FUN_006b7280_caller --> FUN_004afe70
    Unwind_008481c0_caller["Unwind@008481c0"]
    Unwind_008481c0_caller --> FUN_004afe70
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004afe70 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004afe70 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00848201` | `—` | `0x848201` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `Unwind@00848010` | `—` | `0x848010` |
| `Unwind@0084828e` | `—` | `0x84828e` |
| `Unwind@0083ab2e` | `—` | `0x83ab2e` |
| `Unwind@00848350` | `—` | `0x848350` |
| `Unwind@0083cd20` | `—` | `0x83cd20` |
| `FUN_004b63a0` | `—` | `0x4b63a0` |
| `Unwind@00843130` | `—` | `0x843130` |
| `Unwind@0083ab36` | `—` | `0x83ab36` |
| `Unwind@008481e0` | `—` | `0x8481e0` |
| `Unwind@00848270` | `—` | `0x848270` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `Unwind@00848286` | `—` | `0x848286` |
| `Unwind@00848031` | `—` | `0x848031` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `Unwind@008481c0` | `—` | `0x8481c0` |
| `Unwind@0083ab10` | `—` | `0x83ab10` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `Unwind@00848358` | `—` | `0x848358` |
| `Unwind@008481cb` | `—` | `0x8481cb` |
| `Unwind@0084827b` | `—` | `0x84827b` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4afea6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4afeb6` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83ab16` | Unwind@0083ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ab31` | Unwind@0083ab2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ab39` | Unwind@0083ab36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd23` | Unwind@0083cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843133` | Unwind@00843130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848016` | Unwind@00848010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848037` | Unwind@00848031 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481c6` | Unwind@008481c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481ce` | Unwind@008481cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481e6` | Unwind@008481e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848204` | Unwind@00848201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848276` | Unwind@00848270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848281` | Unwind@0084827b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848289` | Unwind@00848286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848294` | Unwind@0084828e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848353` | Unwind@00848350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84835e` | Unwind@00848358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba35b` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba785` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b75` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b63a4` | FUN_004b63a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e81` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5f02` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7531` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7548` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7721` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7738` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6313` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6502` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a921e` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9465` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ca66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bee27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
