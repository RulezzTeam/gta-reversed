# Function: `FUN_005b05a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b05a0` |
| **Signature** | `undefined FUN_005b05a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5b05a0\n0x5b05df"]
    BB1["Block 1\n0x5b05e1\n0x5b05f2"]
    BB2["Block 2\n0x5b05f4\n0x5b05fc"]
    BB3["Block 3\n0x5b0601\n0x5b060b"]
    BB4["Block 4\n0x5b0610\n0x5b061b"]
    BB5["Block 5\n0x5b061d\n0x5b0620"]
    BB6["Block 6\n0x5b0622\n0x5b0628"]
    BB7["Block 7\n0x5b062b\n0x5b063f"]
    BB8["Block 8\n0x5b0642\n0x5b064c"]
    BB9["Block 9\n0x5b064e\n0x5b06e8"]
    BB10["Block 10\n0x5b06f0\n0x5b06fb"]
    BB11["Block 11\n0x5b06fd\n0x5b0704"]
    BB12["Block 12\n0x5b0709\n0x5b0709"]
    BB13["Block 13\n0x5b0709\n0x5b0709"]
    BB14["Block 14\n0x5b070b\n0x5b07b8"]
    BB15["Block 15\n0x5b108f\n0x5b10a9"]
    BB16["Block 16\n0x5b07be\n0x5b0826"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b05a0 | 0x5b05df | 0 | 2 |
| 1 | 0x5b05e1 | 0x5b05f2 | 1 | 2 |
| 2 | 0x5b05f4 | 0x5b05fc | 1 | 1 |
| 3 | 0x5b0601 | 0x5b060b | 3 | 1 |
| 4 | 0x5b0610 | 0x5b061b | 2 | 2 |
| 5 | 0x5b061d | 0x5b0620 | 1 | 2 |
| 6 | 0x5b0622 | 0x5b0628 | 1 | 1 |
| 7 | 0x5b062b | 0x5b063f | 2 | 1 |
| 8 | 0x5b0642 | 0x5b064c | 2 | 2 |
| 9 | 0x5b064e | 0x5b06e8 | 1 | 1 |
| 10 | 0x5b06f0 | 0x5b06fb | 2 | 2 |
| 11 | 0x5b06fd | 0x5b0704 | 1 | 1 |
| 12 | 0x5b0709 | 0x5b0709 | 2 | 2 |
| 13 | 0x5b0709 | 0x5b0709 | 1 | 1 |
| 14 | 0x5b070b | 0x5b07b8 | 1 | 2 |
| 15 | 0x5b108f | 0x5b10a9 | 1 | 0 |
| 16 | 0x5b07be | 0x5b0826 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_550` | local | 26 |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 9 |
| `pcVar7` | local | 3 |
| `puStack_10` | local | 26 |
| `puVar5` | local | 3 |
| `puVar8` | local | 3 |
| `pvStack_14` | local | 26 |
| `pvStack_4fc` | local | 6 |
| `pvStack_534` | local | 2 |
| `pvVar6` | local | 1 |
| `uStack_53c` | local | 26 |
| `uStack_c` | local | 26 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x5afa50, 8) |
| call_arg | callee: (ram, 0x507e30, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x50bf90, 8) |
| call_arg | callee: (ram, 0x7204c0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x561fe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a530, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e870, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x5324a0, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x401ed9, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5afbc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b05a0["FUN_005b05a0"]
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> FUN_005b05a0
    __stricmp_callee["__stricmp"]
    FUN_005b05a0 -->|"call"| __stricmp_callee
    FUN_005afa50_callee["FUN_005afa50"]
    FUN_005b05a0 -->|"call"| FUN_005afa50_callee
    FUN_00507e30_callee["FUN_00507e30"]
    FUN_005b05a0 -->|"call"| FUN_00507e30_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_005b05a0 -->|"call"| FUN_004089a0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b05a0 -->|"call"| FUN_0053cf30_callee
    FUN_0050bf90_callee["FUN_0050bf90"]
    FUN_005b05a0 -->|"call"| FUN_0050bf90_callee
    FUN_007204c0_callee["FUN_007204c0"]
    FUN_005b05a0 -->|"call"| FUN_007204c0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005b05a0 -->|"call"| FUN_0056e210_callee
    FUN_00561fe0_callee["FUN_00561fe0"]
    FUN_005b05a0 -->|"call"| FUN_00561fe0_callee
    FUN_0060a530_callee["FUN_0060a530"]
    FUN_005b05a0 -->|"call"| FUN_0060a530_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005b05a0 -->|"call"| FUN_0053fb70_callee
    FUN_0056e870_callee["FUN_0056e870"]
    FUN_005b05a0 -->|"call"| FUN_0056e870_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005b05a0 -->|"call"| FUN_00821bb5_callee
    FUN_005324a0_callee["FUN_005324a0"]
    FUN_005b05a0 -->|"call"| FUN_005324a0_callee
    operator_new_callee["operator_new"]
    FUN_005b05a0 -->|"call"| operator_new_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005b05a0 -->|"call"| FUN_007ecef0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_005b05a0 -->|"call"| FUN_007ecd00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x5b05d5` | No | No |  |
| `FUN_005afa50` | `—` | `0x5afa50` | `0x5b05e6` | No | No |  |
| `FUN_00507e30` | `—` | `0x507e30` | `0x5b05fc` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5b0623` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b0637` | No | No |  |
| `FUN_0050bf90` | `—` | `0x50bf90` | `0x5b0715` | No | No |  |
| `FUN_007204c0` | `—` | `0x7204c0` | `0x5b071b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5b0722` | No | No |  |
| `FUN_00561fe0` | `—` | `0x561fe0` | `0x5b074f` | No | No |  |
| `FUN_0060a530` | `—` | `0x60a530` | `0x5b0762` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5b0768` | No | No |  |
| `FUN_0056e870` | `—` | `0x56e870` | `0x5b0780` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5b0794` | No | No |  |
| `FUN_005324a0` | `—` | `0x5324a0` | `0x5b07b1` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5b07d5` | No | Yes | operator_new |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5b07e9` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x5b07f6` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x5b0802` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5b0809` | No | No |  |
| `FUN_00401ed9` | `—` | `0x401ed9` | `0x5b0826` | No | No |  |
| `FUN_005afbc0` | `—` | `0x5afbc0` | `0x5b108f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1451` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
