# Function: `FUN_004ef660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef660` |
| **Signature** | `undefined FUN_004ef660(void)` |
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
    BB0["Block 0\n0x4ef660\n0x4ef668"]
    BB1["Block 1\n0x4ef66a\n0x4ef670"]
    BB2["Block 2\n0x4ef676\n0x4ef677"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef660 | 0x4ef668 | 0 | 2 |
| 1 | 0x4ef66a | 0x4ef670 | 1 | 1 |
| 2 | 0x4ef676 | 0x4ef677 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef660["FUN_004ef660"]
    FUN_00506c50_caller["FUN_00506c50"]
    FUN_00506c50_caller --> FUN_004ef660
    FUN_004dec80_caller["FUN_004dec80"]
    FUN_004dec80_caller --> FUN_004ef660
    FUN_00506b27_caller["FUN_00506b27"]
    FUN_00506b27_caller --> FUN_004ef660
    FUN_00447000_caller["FUN_00447000"]
    FUN_00447000_caller --> FUN_004ef660
    Unwind_0083c030_caller["Unwind@0083c030"]
    Unwind_0083c030_caller --> FUN_004ef660
    FUN_004e34c0_caller["FUN_004e34c0"]
    FUN_004e34c0_caller --> FUN_004ef660
    Unwind_0083c3a0_caller["Unwind@0083c3a0"]
    Unwind_0083c3a0_caller --> FUN_004ef660
    Unwind_0083c2a0_caller["Unwind@0083c2a0"]
    Unwind_0083c2a0_caller --> FUN_004ef660
    Unwind_0083c070_caller["Unwind@0083c070"]
    Unwind_0083c070_caller --> FUN_004ef660
    Unwind_0083bef0_caller["Unwind@0083bef0"]
    Unwind_0083bef0_caller --> FUN_004ef660
    Unwind_0083bfd0_caller["Unwind@0083bfd0"]
    Unwind_0083bfd0_caller --> FUN_004ef660
    Unwind_0083be50_caller["Unwind@0083be50"]
    Unwind_0083be50_caller --> FUN_004ef660
    Unwind_0083c0b0_caller["Unwind@0083c0b0"]
    Unwind_0083c0b0_caller --> FUN_004ef660
    Unwind_0083bf30_caller["Unwind@0083bf30"]
    Unwind_0083bf30_caller --> FUN_004ef660
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004ef660
    FUN_004f2b80_caller["FUN_004f2b80"]
    FUN_004f2b80_caller --> FUN_004ef660
    FUN_004a9f60_caller["FUN_004a9f60"]
    FUN_004a9f60_caller --> FUN_004ef660
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef660 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506c50` | `—` | `0x506c50` |
| `FUN_004dec80` | `—` | `0x4dec80` |
| `FUN_00506b27` | `—` | `0x506b27` |
| `FUN_00447000` | `—` | `0x447000` |
| `Unwind@0083c030` | `—` | `0x83c030` |
| `FUN_004e34c0` | `—` | `0x4e34c0` |
| `Unwind@0083c3a0` | `—` | `0x83c3a0` |
| `Unwind@0083c2a0` | `—` | `0x83c2a0` |
| `Unwind@0083c070` | `—` | `0x83c070` |
| `Unwind@0083bef0` | `—` | `0x83bef0` |
| `Unwind@0083bfd0` | `—` | `0x83bfd0` |
| `Unwind@0083be50` | `—` | `0x83be50` |
| `Unwind@0083c0b0` | `—` | `0x83c0b0` |
| `Unwind@0083bf30` | `—` | `0x83bf30` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004f2b80` | `—` | `0x4f2b80` |
| `FUN_004a9f60` | `—` | `0x4a9f60` |
| `FUN_00506ba0` | `—` | `0x506ba0` |
| `Unwind@0083beb0` | `—` | `0x83beb0` |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |
| `FUN_00506cd0` | `—` | `0x506cd0` |
| `FUN_004f7f20` | `—` | `0x4f7f20` |
| `FUN_004dfa5e` | `—` | `0x4dfa5e` |
| `Unwind@0083c360` | `—` | `0x83c360` |
| `FUN_004f9710` | `—` | `0x4f9710` |
| `FUN_004dd0d0` | `—` | `0x4dd0d0` |
| `FUN_004f84d0` | `—` | `0x4f84d0` |
| `FUN_00728ab0` | `—` | `0x728ab0` |
| `Unwind@0083c2c0` | `—` | `0x83c2c0` |
| `Unwind@0083c520` | `—` | `0x83c520` |
| `FUN_004f87d0` | `—` | `0x4f87d0` |
| `Unwind@0083be70` | `—` | `0x83be70` |
| `FUN_00506c40` | `—` | `0x506c40` |
| `FUN_004f7a50` | `—` | `0x4f7a50` |
| `Unwind@0083bfb0` | `—` | `0x83bfb0` |
| `FUN_00506b90` | `—` | `0x506b90` |
| `Unwind@0083bf50` | `—` | `0x83bf50` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_004db150` | `—` | `0x4db150` |
| `FUN_004e6f60` | `—` | `0x4e6f60` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004db98b` | `—` | `0x4db98b` |
| `Unwind@0083c300` | `—` | `0x83c300` |
| `Unwind@0083bf10` | `—` | `0x83bf10` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `Unwind@0083c170` | `—` | `0x83c170` |
| `FUN_004f748f` | `—` | `0x4f748f` |
| `FUN_005de927` | `—` | `0x5de927` |
| `Unwind@0083c280` | `—` | `0x83c280` |
| `Unwind@0083c320` | `—` | `0x83c320` |
| `FUN_004f8650` | `—` | `0x4f8650` |
| `FUN_004e6e00` | `—` | `0x4e6e00` |
| `Unwind@0083be90` | `—` | `0x83be90` |
| `FUN_004db450` | `—` | `0x4db450` |
| `FUN_00506cc0` | `—` | `0x506cc0` |
| `FUN_004aa260` | `—` | `0x4aa260` |
| `FUN_005de9e0` | `—` | `0x5de9e0` |
| `FUN_0072a400` | `—` | `0x72a400` |
| `FUN_004ec270` | `—` | `0x4ec270` |
| `Unwind@0083c2e0` | `—` | `0x83c2e0` |
| `Unwind@0083bed0` | `—` | `0x83bed0` |
| `FUN_004e2a90` | `—` | `0x4e2a90` |
| `FUN_004dd270` | `—` | `0x4dd270` |
| `FUN_006d0a10` | `—` | `0x6d0a10` |
| `FUN_00506c30` | `—` | `0x506c30` |
| `FUN_004f8367` | `—` | `0x4f8367` |
| `FUN_00506800` | `—` | `0x506800` |
| `Unwind@0083c340` | `—` | `0x83c340` |
| `FUN_00447050` | `—` | `0x447050` |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` |
| `FUN_004f2cb7` | `—` | `0x4f2cb7` |
| `Unwind@0083c380` | `—` | `0x83c380` |
| `FUN_004f93c0` | `—` | `0x4f93c0` |
| `Unwind@0083c540` | `—` | `0x83c540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef66b` | No | No |  |

## Reference Graph

**Incoming:** 84 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2bf5` | FUN_004f2b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506b77` | FUN_00506b27 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506bdb` | FUN_00506ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506bf5` | FUN_00506ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506c0b` | FUN_00506ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e87de` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e87f1` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de967` | FUN_005de927 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2c0` | FUN_004aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dec80` | FUN_004dec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0a6b` | FUN_006d0a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f84a4` | FUN_004f8367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2e6b` | FUN_004f2cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa6f5` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506c9c` | FUN_00506c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6e73` | FUN_004e6e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9f69` | FUN_004a9f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be53` | Unwind@0083be50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be73` | Unwind@0083be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be93` | Unwind@0083be90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83beb3` | Unwind@0083beb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bed3` | Unwind@0083bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bef3` | Unwind@0083bef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bf13` | Unwind@0083bf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bf36` | Unwind@0083bf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bf56` | Unwind@0083bf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bfb3` | Unwind@0083bfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bfd3` | Unwind@0083bfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c033` | Unwind@0083c030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447009` | FUN_00447000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c073` | Unwind@0083c070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c0b3` | Unwind@0083c0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c173` | Unwind@0083c170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c283` | Unwind@0083c280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c2a3` | Unwind@0083c2a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c2c3` | Unwind@0083c2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c2e3` | Unwind@0083c2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c303` | Unwind@0083c300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c323` | Unwind@0083c320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c343` | Unwind@0083c340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c363` | Unwind@0083c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c383` | Unwind@0083c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c3a3` | Unwind@0083c3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c523` | Unwind@0083c520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c543` | Unwind@0083c540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447059` | FUN_00447050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506c49` | FUN_00506c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506c39` | FUN_00506c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506cc9` | FUN_00506cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e34c9` | FUN_004e34c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de9e9` | FUN_005de9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfa5e` | FUN_004dfa5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db42e` | FUN_004db150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db792` | FUN_004db450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f74a3` | FUN_004f748f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7193` | FUN_004e6f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dceed` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2e55` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db9e9` | FUN_004db98b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc835` | FUN_004dc6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd243` | FUN_004dd0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd3a2` | FUN_004dd270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2b90` | FUN_004e2a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec4a8` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7ae3` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7ed3` | FUN_004f7a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f862c` | FUN_004f84d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f87ac` | FUN_004f8650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f891f` | FUN_004f87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f9661` | FUN_004f93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f99b0` | FUN_004f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8045` | FUN_004f7f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5059dc` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506afc` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d05` | FUN_00506cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d1f` | FUN_00506cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d39` | FUN_00506cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728af1` | FUN_00728ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5ef3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efd31` | FUN_004efd30 | — | DATA | No | Yes |
| `0x44711a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a409` | FUN_0072a400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506b99` | FUN_00506b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efd60` | FUN_004efd60 | — | DATA | No | Yes |
