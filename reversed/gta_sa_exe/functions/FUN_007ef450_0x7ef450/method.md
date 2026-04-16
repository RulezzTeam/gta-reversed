# Function: `FUN_007ef450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef450` |
| **Signature** | `undefined FUN_007ef450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef450\n0x7ef45d"]
    BB1["Block 1\n0x7ef486\n0x7ef507"]
    BB2["Block 2\n0x7ef50d\n0x7ef513"]
    BB3["Block 3\n0x7ef45f\n0x7ef47c"]
    BB4["Block 4\n0x7ef47f\n0x7ef485"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef450 | 0x7ef45d | 0 | 2 |
| 1 | 0x7ef486 | 0x7ef507 | 1 | 2 |
| 2 | 0x7ef50d | 0x7ef513 | 1 | 0 |
| 3 | 0x7ef45f | 0x7ef47c | 1 | 1 |
| 4 | 0x7ef47f | 0x7ef485 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x805710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ef450["FUN_007ef450"]
    FUN_00710cc0_caller["FUN_00710cc0"]
    FUN_00710cc0_caller --> FUN_007ef450
    FUN_00722150_caller["FUN_00722150"]
    FUN_00722150_caller --> FUN_007ef450
    FUN_004a1410_caller["FUN_004a1410"]
    FUN_004a1410_caller --> FUN_007ef450
    FUN_006f0712_caller["FUN_006f0712"]
    FUN_006f0712_caller --> FUN_007ef450
    FUN_00710d50_caller["FUN_00710d50"]
    FUN_00710d50_caller --> FUN_007ef450
    FUN_00724890_caller["FUN_00724890"]
    FUN_00724890_caller --> FUN_007ef450
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_007ef450
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_007ef450
    FUN_006fbaa0_caller["FUN_006fbaa0"]
    FUN_006fbaa0_caller --> FUN_007ef450
    FUN_00723c10_caller["FUN_00723c10"]
    FUN_00723c10_caller --> FUN_007ef450
    FUN_006e7680_caller["FUN_006e7680"]
    FUN_006e7680_caller --> FUN_007ef450
    FUN_00708300_caller["FUN_00708300"]
    FUN_00708300_caller --> FUN_007ef450
    FUN_0071ae30_caller["FUN_0071ae30"]
    FUN_0071ae30_caller --> FUN_007ef450
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_007ef450
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_007ef450
    FUN_00707800_caller["FUN_00707800"]
    FUN_00707800_caller --> FUN_007ef450
    FUN_0060ba80_caller["FUN_0060ba80"]
    FUN_0060ba80_caller --> FUN_007ef450
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ef450 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ef450 -->|"call"| FUN_00808820_callee
    FUN_00805710_callee["FUN_00805710"]
    FUN_007ef450 -->|"call"| FUN_00805710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710cc0` | `—` | `0x710cc0` |
| `FUN_00722150` | `—` | `0x722150` |
| `FUN_004a1410` | `—` | `0x4a1410` |
| `FUN_006f0712` | `—` | `0x6f0712` |
| `FUN_00710d50` | `—` | `0x710d50` |
| `FUN_00724890` | `—` | `0x724890` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |
| `FUN_006fbaa0` | `—` | `0x6fbaa0` |
| `FUN_00723c10` | `—` | `0x723c10` |
| `FUN_006e7680` | `—` | `0x6e7680` |
| `FUN_00708300` | `—` | `0x708300` |
| `FUN_0071ae30` | `—` | `0x71ae30` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_00707800` | `—` | `0x707800` |
| `FUN_0060ba80` | `—` | `0x60ba80` |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_00717180` | `—` | `0x717180` |
| `FUN_00726090` | `—` | `0x726090` |
| `FUN_007154b0` | `—` | `0x7154b0` |
| `FUN_00720640` | `—` | `0x720640` |
| `FUN_007241c0` | `—` | `0x7241c0` |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_00459f00` | `—` | `0x459f00` |
| `FUN_0071aed0` | `—` | `0x71aed0` |
| `FUN_006e7760` | `—` | `0x6e7760` |
| `FUN_007221c0` | `—` | `0x7221c0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_006ea260` | `—` | `0x6ea260` |
| `FUN_004a1605` | `—` | `0x4a1605` |
| `FUN_00556800` | `—` | `0x556800` |
| `FUN_0071ada0` | `—` | `0x71ada0` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_00721f70` | `—` | `0x721f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ef469` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ef477` | No | No |  |
| `FUN_00805710` | `—` | `0x805710` | `0x7ef4fd` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7099b8` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x709a06` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556917` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55698f` | FUN_00556800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea2ce` | FUN_006ea260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edd62` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae28` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b018` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b067` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70b689` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707815` | FUN_00707800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729551` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a15c2` | FUN_004a1410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1620` | FUN_004a1605 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e13ae` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f07c7` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f08e1` | FUN_006f0712 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72661e` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c034` | FUN_0060ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c628e` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7a7a` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7aec` | FUN_006e7760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef892` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f007f` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e769f` | FUN_006e7680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc0ee` | FUN_006fbaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708453` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7084a1` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708638` | FUN_00708300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71111b` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710d11` | FUN_00710cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714610` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72216d` | FUN_00722150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715b1d` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716a8c` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716adf` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71702d` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717087` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717295` | FUN_00717180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ade6` | FUN_0071ada0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ae82` | FUN_0071ae30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71af22` | FUN_0071aed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7208ac` | FUN_00720640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726414` | FUN_00726090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723f33` | FUN_00723c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7220f4` | FUN_00721f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7246e2` | FUN_007241c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724ae0` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7221dd` | FUN_007221c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b5a4` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f3a` | FUN_00459f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
