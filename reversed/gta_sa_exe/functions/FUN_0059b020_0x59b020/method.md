# Function: `FUN_0059b020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b020` |
| **Signature** | `undefined FUN_0059b020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b020\n0x59b050"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b020 | 0x59b050 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b020["FUN_0059b020"]
    FUN_0054f1b0_caller["FUN_0054f1b0"]
    FUN_0054f1b0_caller --> FUN_0059b020
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0059b020
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_0059b020
    FUN_00463a60_caller["FUN_00463a60"]
    FUN_00463a60_caller --> FUN_0059b020
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_0059b020
    FUN_0043f1f0_caller["FUN_0043f1f0"]
    FUN_0043f1f0_caller --> FUN_0059b020
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_0059b020
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_0059b020
    FUN_005ea390_caller["FUN_005ea390"]
    FUN_005ea390_caller --> FUN_0059b020
    FUN_004b4ac0_caller["FUN_004b4ac0"]
    FUN_004b4ac0_caller --> FUN_0059b020
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_0059b020
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0059b020
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_0059b020
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_0059b020
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_0059b020
    FUN_00533170_caller["FUN_00533170"]
    FUN_00533170_caller --> FUN_0059b020
    FUN_005a07d0_caller["FUN_005a07d0"]
    FUN_005a07d0_caller --> FUN_0059b020
    None_callee[""]
    FUN_0059b020 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b020 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054f1b0` | `—` | `0x54f1b0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_00463a60` | `—` | `0x463a60` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_0043f1f0` | `—` | `0x43f1f0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00538090` | `—` | `0x538090` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00533170` | `—` | `0x533170` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_0059f4b0` | `—` | `0x59f4b0` |
| `FUN_007266b0` | `—` | `0x7266b0` |
| `FUN_0043e0c0` | `—` | `0x43e0c0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_0050f970` | `—` | `0x50f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b026` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b03f` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538253` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x538284` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463b56` | FUN_00463a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f1d0` | FUN_0054f1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510570` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f27f` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4b66` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e133c` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a0a` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43e0c9` | FUN_0043e0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5331fe` | FUN_00533170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65226a` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440929` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4409a3` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f46e` | FUN_0043f1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6138d0` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea59f` | FUN_005ea390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac13` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1b7e` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1bba` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3383` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72689e` | FUN_007266b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44569c` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f4eb` | FUN_0059f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67671b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676fa0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67758d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67799c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d4b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6936d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69371f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69378b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4524` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfeb6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0a17` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e449f` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4748` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4b6b` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4c40` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442292` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
