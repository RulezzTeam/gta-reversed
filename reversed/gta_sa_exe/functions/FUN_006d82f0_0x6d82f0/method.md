# Function: `FUN_006d82f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d82f0` |
| **Signature** | `undefined FUN_006d82f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6d82f0\n0x6d831f"]
    BB1["Block 1\n0x6d8325\n0x6d832e"]
    BB2["Block 2\n0x6d8330\n0x6d8341"]
    BB3["Block 3\n0x6d8347\n0x6d834b"]
    BB4["Block 4\n0x6d8351\n0x6d835a"]
    BB5["Block 5\n0x6d8360\n0x6d8364"]
    BB6["Block 6\n0x6d836a\n0x6d8381"]
    BB7["Block 7\n0x6d8383\n0x6d8398"]
    BB8["Block 8\n0x6d839a\n0x6d839a"]
    BB9["Block 9\n0x6d839d\n0x6d83a1"]
    BB10["Block 10\n0x6d83a7\n0x6d83fc"]
    BB11["Block 11\n0x6d8411\n0x6d8411"]
    BB12["Block 12\n0x6d83fe\n0x6d840f"]
    BB13["Block 13\n0x6d8416\n0x6d8443"]
    BB14["Block 14\n0x6d8450\n0x6d8452"]
    BB15["Block 15\n0x6d845a\n0x6d846a"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d82f0 | 0x6d831f | 0 | 2 |
| 1 | 0x6d8325 | 0x6d832e | 1 | 1 |
| 2 | 0x6d8330 | 0x6d8341 | 2 | 2 |
| 3 | 0x6d8347 | 0x6d834b | 1 | 2 |
| 4 | 0x6d8351 | 0x6d835a | 1 | 2 |
| 5 | 0x6d8360 | 0x6d8364 | 1 | 2 |
| 6 | 0x6d836a | 0x6d8381 | 1 | 2 |
| 7 | 0x6d8383 | 0x6d8398 | 1 | 2 |
| 8 | 0x6d839a | 0x6d839a | 2 | 1 |
| 9 | 0x6d839d | 0x6d83a1 | 2 | 2 |
| 10 | 0x6d83a7 | 0x6d83fc | 1 | 2 |
| 11 | 0x6d8411 | 0x6d8411 | 1 | 1 |
| 12 | 0x6d83fe | 0x6d840f | 1 | 1 |
| 13 | 0x6d8416 | 0x6d8443 | 2 | 1 |
| 14 | 0x6d8450 | 0x6d8452 | 6 | 2 |
| 15 | 0x6d845a | 0x6d846a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 15 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 19 |
| `uStack_e` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d82f0["FUN_006d82f0"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_006d82f0 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_006d82f0 -->|"call"| FUN_00681740_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_006d82f0 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_006d82f0 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_006d82f0 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_006d82f0 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006d82f0 -->|"call"| FUN_004ab420_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_006d82f0 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_006d82f0 -->|"call"| FUN_004ad420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x6d837a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6d8391` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x6d83b6` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6d83e3` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x6d83f5` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x6d840a` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6d8425` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x6d8432` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x6d8443` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3957` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
