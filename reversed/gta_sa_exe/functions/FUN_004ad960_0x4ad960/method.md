# Function: `FUN_004ad960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad960` |
| **Signature** | `undefined FUN_004ad960(void)` |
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
    BB0["Block 0\n0x4ad960\n0x4ad993"]
    BB1["Block 1\n0x4ad995\n0x4ad996"]
    BB2["Block 2\n0x4ad99b\n0x4ad9b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad960 | 0x4ad993 | 0 | 2 |
| 1 | 0x4ad995 | 0x4ad996 | 1 | 1 |
| 2 | 0x4ad99b | 0x4ad9b0 | 2 | 0 |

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
    FUN_004ad960["FUN_004ad960"]
    Unwind_0083d933_caller["Unwind@0083d933"]
    Unwind_0083d933_caller --> FUN_004ad960
    Unwind_0083e911_caller["Unwind@0083e911"]
    Unwind_0083e911_caller --> FUN_004ad960
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004ad960
    Unwind_00846b54_caller["Unwind@00846b54"]
    Unwind_00846b54_caller --> FUN_004ad960
    Unwind_008487db_caller["Unwind@008487db"]
    Unwind_008487db_caller --> FUN_004ad960
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_004ad960
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004ad960
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ad960
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_004ad960
    Unwind_0083ab1b_caller["Unwind@0083ab1b"]
    Unwind_0083ab1b_caller --> FUN_004ad960
    Unwind_008481f6_caller["Unwind@008481f6"]
    Unwind_008481f6_caller --> FUN_004ad960
    Unwind_0083ddf8_caller["Unwind@0083ddf8"]
    Unwind_0083ddf8_caller --> FUN_004ad960
    Unwind_0083a350_caller["Unwind@0083a350"]
    Unwind_0083a350_caller --> FUN_004ad960
    Unwind_00837518_caller["Unwind@00837518"]
    Unwind_00837518_caller --> FUN_004ad960
    Unwind_0083e8fb_caller["Unwind@0083e8fb"]
    Unwind_0083e8fb_caller --> FUN_004ad960
    Unwind_00838376_caller["Unwind@00838376"]
    Unwind_00838376_caller --> FUN_004ad960
    Unwind_0083cd33_caller["Unwind@0083cd33"]
    Unwind_0083cd33_caller --> FUN_004ad960
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ad960 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d933` | `—` | `0x83d933` |
| `Unwind@0083e911` | `—` | `0x83e911` |
| `FUN_00607e30` | `—` | `0x607e30` |
| `Unwind@00846b54` | `—` | `0x846b54` |
| `Unwind@008487db` | `—` | `0x8487db` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `Unwind@0083ab1b` | `—` | `0x83ab1b` |
| `Unwind@008481f6` | `—` | `0x8481f6` |
| `Unwind@0083ddf8` | `—` | `0x83ddf8` |
| `Unwind@0083a350` | `—` | `0x83a350` |
| `Unwind@00837518` | `—` | `0x837518` |
| `Unwind@0083e8fb` | `—` | `0x83e8fb` |
| `Unwind@00838376` | `—` | `0x838376` |
| `Unwind@0083cd33` | `—` | `0x83cd33` |
| `Unwind@00848778` | `—` | `0x848778` |
| `FUN_00653f90` | `—` | `0x653f90` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `Unwind@0083eaf8` | `—` | `0x83eaf8` |
| `Unwind@00846328` | `—` | `0x846328` |
| `Unwind@00846cc8` | `—` | `0x846cc8` |
| `Unwind@00843a00` | `—` | `0x843a00` |
| `Unwind@0083cd49` | `—` | `0x83cd49` |
| `Unwind@00840058` | `—` | `0x840058` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `Unwind@0083dde8` | `—` | `0x83dde8` |
| `Unwind@00843598` | `—` | `0x843598` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `Unwind@00848758` | `—` | `0x848758` |
| `Unwind@00848e08` | `—` | `0x848e08` |
| `Unwind@0083d920` | `—` | `0x83d920` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `Unwind@00848214` | `—` | `0x848214` |
| `FUN_004b5cf0` | `—` | `0x4b5cf0` |
| `FUN_006d82f0` | `—` | `0x6d82f0` |
| `FUN_00438ff0` | `—` | `0x438ff0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `Unwind@00848026` | `—` | `0x848026` |
| `Unwind@00848047` | `—` | `0x848047` |
| `Unwind@00840730` | `—` | `0x840730` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ad996` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83751b` | Unwind@00837518 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83837c` | Unwind@00838376 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a353` | Unwind@0083a350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ab1e` | Unwind@0083ab1b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd39` | Unwind@0083cd33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd4f` | Unwind@0083cd49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d923` | Unwind@0083d920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d936` | Unwind@0083d933 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddeb` | Unwind@0083dde8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddfb` | Unwind@0083ddf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e901` | Unwind@0083e8fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e917` | Unwind@0083e911 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eafb` | Unwind@0083eaf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84005b` | Unwind@00840058 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840733` | Unwind@00840730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84359b` | Unwind@00843598 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843a03` | Unwind@00843a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84632b` | Unwind@00846328 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846b57` | Unwind@00846b54 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846ccb` | Unwind@00846cc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84802c` | Unwind@00848026 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84804a` | Unwind@00848047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481fc` | Unwind@008481f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84821a` | Unwind@00848214 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84875b` | Unwind@00848758 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84877b` | Unwind@00848778 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8487de` | Unwind@008487db | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848e0b` | Unwind@00848e08 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba0cd` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c0e` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1139` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568109` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5682c2` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a698` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a8a3` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4390a8` | FUN_00438ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608239` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5cf4` | FUN_004b5cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3094` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654175` | FUN_00653f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c95c` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686094` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b63cb` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b65b2` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a92f1` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9533` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbed7` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8432` | FUN_006d82f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6049dd` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62985d` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633729` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656a7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b48a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db416` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48141a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
