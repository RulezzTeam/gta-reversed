# Function: `FUN_00749dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749dc0` |
| **Signature** | `undefined FUN_00749dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x749dc0\n0x749dd9"]
    BB1["Block 1\n0x749ddb\n0x749de1"]
    BB2["Block 2\n0x749de4\n0x749de9"]
    BB3["Block 3\n0x749deb\n0x749e00"]
    BB4["Block 4\n0x749e02\n0x749e0d"]
    BB5["Block 5\n0x749e0f\n0x749e15"]
    BB6["Block 6\n0x749e18\n0x749e3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749dc0 | 0x749dd9 | 0 | 2 |
| 1 | 0x749ddb | 0x749de1 | 1 | 1 |
| 2 | 0x749de4 | 0x749de9 | 2 | 2 |
| 3 | 0x749deb | 0x749e00 | 1 | 2 |
| 4 | 0x749e02 | 0x749e0d | 1 | 2 |
| 5 | 0x749e0f | 0x749e15 | 1 | 1 |
| 6 | 0x749e18 | 0x749e3e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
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
| call_arg | callee: (ram, 0x807de0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749dc0["FUN_00749dc0"]
    FUN_00722710_caller["FUN_00722710"]
    FUN_00722710_caller --> FUN_00749dc0
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_00749dc0
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_00749dc0
    FUN_006d3300_caller["FUN_006d3300"]
    FUN_006d3300_caller --> FUN_00749dc0
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_00749dc0
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_00749dc0
    FUN_00722390_caller["FUN_00722390"]
    FUN_00722390_caller --> FUN_00749dc0
    FUN_004c7410_caller["FUN_004c7410"]
    FUN_004c7410_caller --> FUN_00749dc0
    FUN_004c54e0_caller["FUN_004c54e0"]
    FUN_004c54e0_caller --> FUN_00749dc0
    FUN_006d34d0_caller["FUN_006d34d0"]
    FUN_006d34d0_caller --> FUN_00749dc0
    FUN_0072e270_caller["FUN_0072e270"]
    FUN_0072e270_caller --> FUN_00749dc0
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_00749dc0
    FUN_004c49d0_caller["FUN_004c49d0"]
    FUN_004c49d0_caller --> FUN_00749dc0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00749dc0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00749dc0
    FUN_004c63e0_caller["FUN_004c63e0"]
    FUN_004c63e0_caller --> FUN_00749dc0
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_00749dc0
    FUN_00808740_callee["FUN_00808740"]
    FUN_00749dc0 -->|"call"| FUN_00808740_callee
    FUN_00807de0_callee["FUN_00807de0"]
    FUN_00749dc0 -->|"call"| FUN_00807de0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_00749dc0 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_00749dc0 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00749dc0 -->|"call"| FUN_007f0910_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_00749dc0 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_00749dc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00722710` | `—` | `0x722710` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_00533bf0` | `—` | `0x533bf0` |
| `FUN_006d3300` | `—` | `0x6d3300` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_005db940` | `—` | `0x5db940` |
| `FUN_00722390` | `—` | `0x722390` |
| `FUN_004c7410` | `—` | `0x4c7410` |
| `FUN_004c54e0` | `—` | `0x4c54e0` |
| `FUN_006d34d0` | `—` | `0x6d34d0` |
| `FUN_0072e270` | `—` | `0x72e270` |
| `FUN_00725040` | `—` | `0x725040` |
| `FUN_004c49d0` | `—` | `0x4c49d0` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_004c63e0` | `—` | `0x4c63e0` |
| `FUN_006feda0` | `—` | `0x6feda0` |
| `FUN_004c4440` | `—` | `0x4c4440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x749dcc` | No | No |  |
| `FUN_00807de0` | `—` | `0x807de0` | `0x749ddc` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x749dec` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x749e03` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x749e10` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x749e19` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x749e2e` | Yes | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53404a` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c8c` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c65b4` | FUN_004c63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db989` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9bf` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db9f5` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dba2b` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72273d` | FUN_00722710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72596f` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e321` | FUN_0072e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b515` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b5cc` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b699` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff264` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c446d` | FUN_004c4440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49df` | FUN_004c49d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749fbf` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a11d` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5503` | FUN_004c54e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c742e` | FUN_004c7410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7223b0` | FUN_00722390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d334d` | FUN_006d3300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d34f0` | FUN_006d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7250e6` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa92e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
