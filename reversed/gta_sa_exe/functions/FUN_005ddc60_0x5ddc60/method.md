# Function: `FUN_005ddc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddc60` |
| **Signature** | `undefined FUN_005ddc60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddc60\n0x5ddca1"]
    BB1["Block 1\n0x5dde4f\n0x5dde54"]
    BB2["Block 2\n0x5dde0f\n0x5dde4a"]
    BB3["Block 3\n0x5dddcf\n0x5dde0a"]
    BB4["Block 4\n0x5ddd8f\n0x5dddca"]
    BB5["Block 5\n0x5ddd85\n0x5ddd8a"]
    BB6["Block 6\n0x5ddca8\n0x5ddca8"]
    BB7["Block 7\n0x5ddcad\n0x5ddcad"]
    BB8["Block 8\n0x5ddcae\n0x5ddce6"]
    BB9["Block 9\n0x5ddced\n0x5ddd13"]
    BB10["Block 10\n0x5ddd15\n0x5ddd16"]
    BB11["Block 11\n0x5ddd1b\n0x5ddd82"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddc60 | 0x5ddca1 | 0 | 7 |
| 1 | 0x5dde4f | 0x5dde54 | 1 | 1 |
| 2 | 0x5dde0f | 0x5dde4a | 1 | 1 |
| 3 | 0x5dddcf | 0x5dde0a | 1 | 1 |
| 4 | 0x5ddd8f | 0x5dddca | 1 | 1 |
| 5 | 0x5ddd85 | 0x5ddd8a | 1 | 1 |
| 6 | 0x5ddca8 | 0x5ddca8 | 1 | 1 |
| 7 | 0x5ddcad | 0x5ddcad | 2 | 1 |
| 8 | 0x5ddcae | 0x5ddce6 | 3 | 1 |
| 9 | 0x5ddced | 0x5ddd13 | 4 | 2 |
| 10 | 0x5ddd15 | 0x5ddd16 | 1 | 1 |
| 11 | 0x5ddd1b | 0x5ddd82 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 21 |
| `uStack_4` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e8030, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x407c00, 8) |
| call_arg | callee: (ram, 0x5e4880, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |
| global_write | addr: (unique, 0x10000199, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001ad, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e68d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001c1, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5e4880, 8) |
| call_arg | callee: (ram, 0x5e89b0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ddc60["FUN_005ddc60"]
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_005ddc60
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_005ddc60
    FUN_00499697_caller["FUN_00499697"]
    FUN_00499697_caller --> FUN_005ddc60
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_005ddc60
    FUN_005e8030_callee["FUN_005e8030"]
    FUN_005ddc60 -->|"call"| FUN_005e8030_callee
    thunk_FUN_0156c9e0_callee["thunk_FUN_0156c9e0"]
    FUN_005ddc60 -->|"call"| thunk_FUN_0156c9e0_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_005ddc60 -->|"call"| FUN_005e4880_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_005ddc60 -->|"call"| FUN_005e6080_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005ddc60 -->|"call"| FUN_005e89b0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005ddc60 -->|"call"| FUN_00571a00_callee
    FUN_004e68d0_callee["FUN_004e68d0"]
    FUN_005ddc60 -->|"call"| FUN_004e68d0_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_005ddc60 -->|"call"| FUN_005e4880_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005ddc60 -->|"call"| FUN_005e89b0_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_005ddc60 -->|"call"| FUN_005e6280_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_005ddc60 -->|"call"| FUN_005e4880_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005ddc60 -->|"call"| FUN_005e89b0_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_005ddc60 -->|"call"| FUN_005e6280_callee
    FUN_005e4880_callee["FUN_005e4880"]
    FUN_005ddc60 -->|"call"| FUN_005e4880_callee
    FUN_005e89b0_callee["FUN_005e89b0"]
    FUN_005ddc60 -->|"call"| FUN_005e89b0_callee
    FUN_005e6280_callee["FUN_005e6280"]
    FUN_005ddc60 -->|"call"| FUN_005e6280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_00499697` | `—` | `0x499697` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e8030` | `—` | `0x5e8030` | `0x5ddc81` | No | No |  |
| `thunk_FUN_0156c9e0` | `—` | `0x407c00` | `0x5ddca8` | No | Yes | FUN_0156c9e0 |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x5ddcb0` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x5ddcc0` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5ddcce` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5ddd16` | No | No |  |
| `FUN_004e68d0` | `—` | `0x4e68d0` | `0x5ddd24` | No | No |  |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x5ddd96` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5ddda4` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x5dddad` | No | No |  |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x5dddd6` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5ddde4` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x5ddded` | No | No |  |
| `FUN_005e4880` | `—` | `0x5e4880` | `0x5dde16` | No | No |  |
| `FUN_005e89b0` | `—` | `0x5e89b0` | `0x5dde24` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x5dde2d` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613830` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46151a` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461541` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61282f` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49973f` | FUN_00499697 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d8a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c9d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46759c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491cf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
