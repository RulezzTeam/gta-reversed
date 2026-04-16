# Function: `FUN_005d4940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4940` |
| **Signature** | `undefined FUN_005d4940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4940\n0x5d495a"]
    BB1["Block 1\n0x5d495c\n0x5d495e"]
    BB2["Block 2\n0x5d4960\n0x5d4967"]
    BB3["Block 3\n0x5d4969\n0x5d496d"]
    BB4["Block 4\n0x5d496f\n0x5d4976"]
    BB5["Block 5\n0x5d4978\n0x5d4978"]
    BB6["Block 6\n0x5d497c\n0x5d4985"]
    BB7["Block 7\n0x5d4987\n0x5d499a"]
    BB8["Block 8\n0x5d49a5\n0x5d49ac"]
    BB9["Block 9\n0x5d49ae\n0x5d49b2"]
    BB10["Block 10\n0x5d49b4\n0x5d49bb"]
    BB11["Block 11\n0x5d49bd\n0x5d4a19"]
    BB12["Block 12\n0x5d4a1c\n0x5d4a25"]
    BB13["Block 13\n0x5d4a2b\n0x5d4a34"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4940 | 0x5d495a | 0 | 2 |
| 1 | 0x5d495c | 0x5d495e | 1 | 1 |
| 2 | 0x5d4960 | 0x5d4967 | 2 | 2 |
| 3 | 0x5d4969 | 0x5d496d | 1 | 2 |
| 4 | 0x5d496f | 0x5d4976 | 1 | 2 |
| 5 | 0x5d4978 | 0x5d4978 | 1 | 1 |
| 6 | 0x5d497c | 0x5d4985 | 4 | 2 |
| 7 | 0x5d4987 | 0x5d499a | 2 | 2 |
| 8 | 0x5d49a5 | 0x5d49ac | 2 | 2 |
| 9 | 0x5d49ae | 0x5d49b2 | 1 | 2 |
| 10 | 0x5d49b4 | 0x5d49bb | 1 | 2 |
| 11 | 0x5d49bd | 0x5d4a19 | 1 | 1 |
| 12 | 0x5d4a1c | 0x5d4a25 | 4 | 2 |
| 13 | 0x5d4a2b | 0x5d4a34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_38` | local | 11 |
| `iStack_40` | local | 14 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `piVar3` | local | 8 |
| `uStack_3c` | local | 11 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x550020, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d2160, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4940["FUN_005d4940"]
    FUN_005d0880_caller["FUN_005d0880"]
    FUN_005d0880_caller --> FUN_005d4940
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4940 -->|"call"| FUN_005d1270_callee
    FUN_00550020_callee["FUN_00550020"]
    FUN_005d4940 -->|"call"| FUN_00550020_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4940 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4940 -->|"call"| FUN_005d1270_callee
    FUN_005d2160_callee["FUN_005d2160"]
    FUN_005d4940 -->|"call"| FUN_005d2160_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4940 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4940 -->|"call"| FUN_005d1270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0880` | `—` | `0x5d0880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d498e` | No | No |  |
| `FUN_00550020` | `—` | `0x550020` | `0x5d49be` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d49d6` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d49e2` | No | No |  |
| `FUN_005d2160` | `—` | `0x5d2160` | `0x5d49f7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4a03` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4a0f` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d088a` | FUN_005d0880 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
