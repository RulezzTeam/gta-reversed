# Function: `FUN_007f05a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f05a0` |
| **Signature** | `undefined FUN_007f05a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7f05a0\n0x7f05ba"]
    BB1["Block 1\n0x7f05c0\n0x7f05c8"]
    BB2["Block 2\n0x7f05d8\n0x7f05e0"]
    BB3["Block 3\n0x7f05e0\n0x7f05e0"]
    BB4["Block 4\n0x7f05e2\n0x7f05ec"]
    BB5["Block 5\n0x7f05ee\n0x7f05f4"]
    BB6["Block 6\n0x7f05ca\n0x7f05d6"]
    BB7["Block 7\n0x7f05fa\n0x7f0611"]
    BB8["Block 8\n0x7f0613\n0x7f0625"]
    BB9["Block 9\n0x7f0627\n0x7f0634"]
    BB10["Block 10\n0x7f0636\n0x7f0688"]
    BB11["Block 11\n0x7f0689\n0x7f0699"]
    BB12["Block 12\n0x7f069c\n0x7f06a0"]
    BB13["Block 13\n0x7f06a2\n0x7f06b0"]
    BB14["Block 14\n0x7f06b3\n0x7f06bb"]
    BB15["Block 15\n0x7f06bb\n0x7f06bb"]
    BB16["Block 16\n0x7f06bd\n0x7f06c8"]
    BB17["Block 17\n0x7f06ca\n0x7f06e9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f05a0 | 0x7f05ba | 0 | 2 |
| 1 | 0x7f05c0 | 0x7f05c8 | 1 | 2 |
| 2 | 0x7f05d8 | 0x7f05e0 | 1 | 1 |
| 3 | 0x7f05e0 | 0x7f05e0 | 2 | 2 |
| 4 | 0x7f05e2 | 0x7f05ec | 1 | 1 |
| 5 | 0x7f05ee | 0x7f05f4 | 1 | 1 |
| 6 | 0x7f05ca | 0x7f05d6 | 1 | 1 |
| 7 | 0x7f05fa | 0x7f0611 | 2 | 2 |
| 8 | 0x7f0613 | 0x7f0625 | 2 | 2 |
| 9 | 0x7f0627 | 0x7f0634 | 2 | 2 |
| 10 | 0x7f0636 | 0x7f0688 | 1 | 1 |
| 11 | 0x7f0689 | 0x7f0699 | 2 | 1 |
| 12 | 0x7f069c | 0x7f06a0 | 2 | 2 |
| 13 | 0x7f06a2 | 0x7f06b0 | 1 | 1 |
| 14 | 0x7f06b3 | 0x7f06bb | 2 | 1 |
| 15 | 0x7f06bb | 0x7f06bb | 2 | 2 |
| 16 | 0x7f06bd | 0x7f06c8 | 1 | 1 |
| 17 | 0x7f06ca | 0x7f06e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 10 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f05a0["FUN_007f05a0"]
    FUN_00722710_caller["FUN_00722710"]
    FUN_00722710_caller --> FUN_007f05a0
    FUN_00705400_caller["FUN_00705400"]
    FUN_00705400_caller --> FUN_007f05a0
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_007f05a0
    FUN_007059ae_caller["FUN_007059ae"]
    FUN_007059ae_caller --> FUN_007f05a0
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_007f05a0
    FUN_0072fd90_caller["FUN_0072fd90"]
    FUN_0072fd90_caller --> FUN_007f05a0
    FUN_004c87d0_caller["FUN_004c87d0"]
    FUN_004c87d0_caller --> FUN_007f05a0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007f05a0
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_007f05a0
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_007f05a0
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_007f05a0
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_007f05a0
    FUN_00722390_caller["FUN_00722390"]
    FUN_00722390_caller --> FUN_007f05a0
    FUN_00735730_caller["FUN_00735730"]
    FUN_00735730_caller --> FUN_007f05a0
    FUN_004c7410_caller["FUN_004c7410"]
    FUN_004c7410_caller --> FUN_007f05a0
    FUN_004c54e0_caller["FUN_004c54e0"]
    FUN_004c54e0_caller --> FUN_007f05a0
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f05a0
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f05a0 -->|"call"| FUN_00808740_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f05a0 -->|"call"| FUN_007f0210_callee
    None_callee[""]
    FUN_007f05a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00722710` | `—` | `0x722710` |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_007059ae` | `—` | `0x7059ae` |
| `FUN_00533bf0` | `—` | `0x533bf0` |
| `FUN_0072fd90` | `—` | `0x72fd90` |
| `FUN_004c87d0` | `—` | `0x4c87d0` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d3300` | `—` | `0x6d3300` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_005db940` | `—` | `0x5db940` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_00722390` | `—` | `0x722390` |
| `FUN_00735730` | `—` | `0x735730` |
| `FUN_004c7410` | `—` | `0x4c7410` |
| `FUN_004c54e0` | `—` | `0x4c54e0` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_00725040` | `—` | `0x725040` |
| `FUN_004c49d0` | `—` | `0x4c49d0` |
| `FUN_004c8e30` | `—` | `0x4c8e30` |
| `FUN_004c63e0` | `—` | `0x4c63e0` |
| `FUN_004c4440` | `—` | `0x4c4440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7f05ab` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0615` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f06da` | Yes | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534050` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c83` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c65ab` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c87f7` | FUN_004c87d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db97a` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9b0` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9e6` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba1c` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70541a` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7059c4` | FUN_007059ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722743` | FUN_00722710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725975` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d38b5` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37a3` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4473` | FUN_004c4440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49e5` | FUN_004c49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c54fa` | FUN_004c54e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8f6e` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7434` | FUN_004c7410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7223b6` | FUN_00722390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e53` | FUN_004c8e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3353` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdab` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73577f` | FUN_00735730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7357bb` | FUN_00735730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7250ec` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa925` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
