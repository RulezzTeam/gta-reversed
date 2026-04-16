# Function: `FUN_00506800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506800` |
| **Signature** | `undefined FUN_00506800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x506800\n0x506869"]
    BB1["Block 1\n0x50686f\n0x506875"]
    BB2["Block 2\n0x50687b\n0x506882"]
    BB3["Block 3\n0x506888\n0x50688f"]
    BB4["Block 4\n0x506895\n0x5068a5"]
    BB5["Block 5\n0x5068ba\n0x5068c7"]
    BB6["Block 6\n0x5068c9\n0x5068c9"]
    BB7["Block 7\n0x5068cf\n0x5069ef"]
    BB8["Block 8\n0x5069fb\n0x5069fb"]
    BB9["Block 9\n0x506a03\n0x506a74"]
    BB10["Block 10\n0x506a80\n0x506a80"]
    BB11["Block 11\n0x506a88\n0x506ae8"]
    BB12["Block 12\n0x5068a7\n0x5068b5"]
    BB13["Block 13\n0x506aed\n0x506b19"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506800 | 0x506869 | 0 | 2 |
| 1 | 0x50686f | 0x506875 | 1 | 2 |
| 2 | 0x50687b | 0x506882 | 1 | 2 |
| 3 | 0x506888 | 0x50688f | 1 | 2 |
| 4 | 0x506895 | 0x5068a5 | 1 | 2 |
| 5 | 0x5068ba | 0x5068c7 | 1 | 2 |
| 6 | 0x5068c9 | 0x5068c9 | 1 | 1 |
| 7 | 0x5068cf | 0x5069ef | 2 | 2 |
| 8 | 0x5069fb | 0x5069fb | 1 | 1 |
| 9 | 0x506a03 | 0x506a74 | 2 | 2 |
| 10 | 0x506a80 | 0x506a80 | 1 | 1 |
| 11 | 0x506a88 | 0x506ae8 | 2 | 1 |
| 12 | 0x5068a7 | 0x5068b5 | 1 | 1 |
| 13 | 0x506aed | 0x506b19 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 4 |
| `cVar5` | local | 1 |
| `fVar1` | local | 4 |
| `fVar7` | local | 5 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 15 |
| `uStack_4` | local | 15 |
| `uStack_74` | local | 15 |
| `uStack_78` | local | 16 |
| `uStack_7c` | local | 11 |
| `uStack_80` | local | 9 |
| `uStack_84` | local | 15 |
| `uStack_88` | local | 15 |
| `uStack_8c` | local | 15 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72ddc0, 8) |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506800["FUN_00506800"]
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_00506800
    FUN_0072ddc0_callee["FUN_0072ddc0"]
    FUN_00506800 -->|"call"| FUN_0072ddc0_callee
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_00506800 -->|"call"| FUN_0072ddb0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00506800 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00506800 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00506800 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00506800 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00506800 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00506800 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00506800 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00506800 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00506800 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00506800 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506800 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072b850` | `—` | `0x72b850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ddc0` | `—` | `0x72ddc0` | `0x50687b` | No | No |  |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x506888` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50689e` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5068b0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x50695e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x506975` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5069c4` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5069db` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x506a48` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x506a60` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x506ad5` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x506ae8` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506afc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72bb37` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
