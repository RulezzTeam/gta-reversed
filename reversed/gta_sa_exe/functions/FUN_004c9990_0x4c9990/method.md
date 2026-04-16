# Function: `FUN_004c9990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9990` |
| **Signature** | `undefined FUN_004c9990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9990\n0x4c999f"]
    BB1["Block 1\n0x4c99a1\n0x4c99a6"]
    BB2["Block 2\n0x4c99a8\n0x4c99ad"]
    BB3["Block 3\n0x4c99b0\n0x4c99b2"]
    BB4["Block 4\n0x4c99bf\n0x4c99c2"]
    BB5["Block 5\n0x4c99c7\n0x4c99ca"]
    BB6["Block 6\n0x4c99cc\n0x4c99cf"]
    BB7["Block 7\n0x4c99d0\n0x4c99d5"]
    BB8["Block 8\n0x4c99b4\n0x4c99bb"]
    BB9["Block 9\n0x4c99d8\n0x4c99dd"]
    BB10["Block 10\n0x4c99df\n0x4c99e8"]
    BB11["Block 11\n0x4c99eb\n0x4c99f0"]
    BB12["Block 12\n0x4c99f2\n0x4c99fb"]
    BB13["Block 13\n0x4c99fe\n0x4c9a01"]
    BB14["Block 14\n0x4c9a06\n0x4c9a0b"]
    BB15["Block 15\n0x4c9a0d\n0x4c9a10"]
    BB16["Block 16\n0x4c9a2b\n0x4c9a2d"]
    BB17["Block 17\n0x4c9a2f\n0x4c9a32"]
    BB18["Block 18\n0x4c9a34\n0x4c9a3a"]
    BB19["Block 19\n0x4c9a12\n0x4c9a29"]
    BB20["Block 20\n0x4c9a3d\n0x4c9a3d"]
    BB21["Block 21\n0x4c9a40\n0x4c9a53"]
    BB22["Block 22\n0x4c9a55\n0x4c9a59"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9990 | 0x4c999f | 0 | 2 |
| 1 | 0x4c99a1 | 0x4c99a6 | 1 | 2 |
| 2 | 0x4c99a8 | 0x4c99ad | 1 | 1 |
| 3 | 0x4c99b0 | 0x4c99b2 | 2 | 2 |
| 4 | 0x4c99bf | 0x4c99c2 | 1 | 2 |
| 5 | 0x4c99c7 | 0x4c99ca | 1 | 2 |
| 6 | 0x4c99cc | 0x4c99cf | 1 | 1 |
| 7 | 0x4c99d0 | 0x4c99d5 | 2 | 1 |
| 8 | 0x4c99b4 | 0x4c99bb | 1 | 2 |
| 9 | 0x4c99d8 | 0x4c99dd | 5 | 2 |
| 10 | 0x4c99df | 0x4c99e8 | 1 | 1 |
| 11 | 0x4c99eb | 0x4c99f0 | 2 | 2 |
| 12 | 0x4c99f2 | 0x4c99fb | 1 | 1 |
| 13 | 0x4c99fe | 0x4c9a01 | 2 | 1 |
| 14 | 0x4c9a06 | 0x4c9a0b | 2 | 2 |
| 15 | 0x4c9a0d | 0x4c9a10 | 1 | 2 |
| 16 | 0x4c9a2b | 0x4c9a2d | 1 | 2 |
| 17 | 0x4c9a2f | 0x4c9a32 | 1 | 2 |
| 18 | 0x4c9a34 | 0x4c9a3a | 1 | 1 |
| 19 | 0x4c9a12 | 0x4c9a29 | 1 | 1 |
| 20 | 0x4c9a3d | 0x4c9a3d | 4 | 1 |
| 21 | 0x4c9a40 | 0x4c9a53 | 2 | 2 |
| 22 | 0x4c9a55 | 0x4c9a59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pcVar4` | local | 3 |
| `pcVar7` | local | 3 |
| `piVar6` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e9e0, 8) |
| call_arg | callee: (ram, 0x730d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f56a0, 8) |
| call_arg | callee: (ram, 0x7f5ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c9990["FUN_004c9990"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_004c9990
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_004c9990
    FUN_0074e9e0_callee["FUN_0074e9e0"]
    FUN_004c9990 -->|"call"| FUN_0074e9e0_callee
    FUN_00730d30_callee["FUN_00730d30"]
    FUN_004c9990 -->|"call"| FUN_00730d30_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_004c9990 -->|"call"| FUN_007fac10_callee
    FUN_007f56a0_callee["FUN_007f56a0"]
    FUN_004c9990 -->|"call"| FUN_007f56a0_callee
    FUN_007f5ae0_callee["FUN_007f5ae0"]
    FUN_004c9990 -->|"call"| FUN_007f5ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_00763a80` | `—` | `0x763a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074e9e0` | `—` | `0x74e9e0` | `0x4c99d0` | No | No |  |
| `FUN_00730d30` | `—` | `0x730d30` | `0x4c99e0` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x4c99f3` | No | No |  |
| `FUN_007f56a0` | `—` | `0x7f56a0` | `0x4c9a21` | No | No |  |
| `FUN_007f5ae0` | `—` | `0x7f5ae0` | `0x4c9a35` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x763c4b` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763dd5` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764396` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7644e8` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763b69` | FUN_00763a80 | — | DATA | No | Yes |
| `0x7642b3` | FUN_007641c0 | — | DATA | No | Yes |
