# Function: `FUN_005047c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5047c0` |
| **Signature** | `undefined FUN_005047c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5047c0\n0x5047ce"]
    BB1["Block 1\n0x5047d4\n0x5047d9"]
    BB2["Block 2\n0x504912\n0x504919"]
    BB3["Block 3\n0x50491b\n0x50493a"]
    BB4["Block 4\n0x5047df\n0x5047e4"]
    BB5["Block 5\n0x5047e6\n0x5047ed"]
    BB6["Block 6\n0x5047f3\n0x504813"]
    BB7["Block 7\n0x50493b\n0x504942"]
    BB8["Block 8\n0x504945\n0x504945"]
    BB9["Block 9\n0x504818\n0x50481d"]
    BB10["Block 10\n0x504823\n0x504828"]
    BB11["Block 11\n0x50482e\n0x504841"]
    BB12["Block 12\n0x504872\n0x504894"]
    BB13["Block 13\n0x50489b\n0x50489b"]
    BB14["Block 14\n0x504896\n0x504899"]
    BB15["Block 15\n0x50489e\n0x5048f8"]
    BB16["Block 16\n0x5048fc\n0x50490f"]
    BB17["Block 17\n0x504843\n0x50484f"]
    BB18["Block 18\n0x504855\n0x50486d"]
    BB19["Block 19\n0x504954\n0x504957"]
    BB20["Block 20\n0x504948\n0x504957"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5047c0 | 0x5047ce | 0 | 2 |
| 1 | 0x5047d4 | 0x5047d9 | 1 | 2 |
| 2 | 0x504912 | 0x504919 | 2 | 2 |
| 3 | 0x50491b | 0x50493a | 1 | 1 |
| 4 | 0x5047df | 0x5047e4 | 1 | 2 |
| 5 | 0x5047e6 | 0x5047ed | 1 | 2 |
| 6 | 0x5047f3 | 0x504813 | 1 | 1 |
| 7 | 0x50493b | 0x504942 | 2 | 1 |
| 8 | 0x504945 | 0x504945 | 3 | 1 |
| 9 | 0x504818 | 0x50481d | 1 | 2 |
| 10 | 0x504823 | 0x504828 | 1 | 2 |
| 11 | 0x50482e | 0x504841 | 1 | 2 |
| 12 | 0x504872 | 0x504894 | 1 | 2 |
| 13 | 0x50489b | 0x50489b | 1 | 1 |
| 14 | 0x504896 | 0x504899 | 1 | 1 |
| 15 | 0x50489e | 0x5048f8 | 2 | 1 |
| 16 | 0x5048fc | 0x50490f | 2 | 0 |
| 17 | 0x504843 | 0x50484f | 1 | 2 |
| 18 | 0x504855 | 0x50486d | 1 | 0 |
| 19 | 0x504954 | 0x504957 | 1 | 0 |
| 20 | 0x504948 | 0x504957 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `uVar3` | local | 3 |
| `unaff_EBX` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005047c0["FUN_005047c0"]
    FUN_00504f80_caller["FUN_00504f80"]
    FUN_00504f80_caller --> FUN_005047c0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005047c0 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_005047c0 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005047c0 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_005047c0 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_005047c0 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_005047c0 -->|"call"| FUN_004efb10_callee
    FUN_00503ce0_callee["FUN_00503ce0"]
    FUN_005047c0 -->|"call"| FUN_00503ce0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50483a` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x504848` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x50486d` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x5048d9` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x5048e1` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x5048f3` | No | No |  |
| `FUN_00503ce0` | `—` | `0x503ce0` | `0x50493d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x505228` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
