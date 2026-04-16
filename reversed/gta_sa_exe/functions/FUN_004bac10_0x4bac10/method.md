# Function: `FUN_004bac10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bac10` |
| **Signature** | `undefined FUN_004bac10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4bac10\n0x4bac36"]
    BB1["Block 1\n0x4bacea\n0x4bacef"]
    BB2["Block 2\n0x4bad30\n0x4bad40"]
    BB3["Block 3\n0x4bacf1\n0x4bad0b"]
    BB4["Block 4\n0x4bad0d\n0x4bad29"]
    BB5["Block 5\n0x4bac3c\n0x4bac3c"]
    BB6["Block 6\n0x4bac9d\n0x4bacb7"]
    BB7["Block 7\n0x4bacb9\n0x4bace8"]
    BB8["Block 8\n0x4bac3e\n0x4bac43"]
    BB9["Block 9\n0x4bac83\n0x4bac9a"]
    BB10["Block 10\n0x4bac45\n0x4bac4a"]
    BB11["Block 11\n0x4bad30\n0x4bad40"]
    BB12["Block 12\n0x4bac50\n0x4bac68"]
    BB13["Block 13\n0x4bad2b\n0x4bad2b"]
    BB14["Block 14\n0x4bac6e\n0x4bac7e"]
    BB15["Block 15\n0x4bad2d\n0x4bad40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bac10 | 0x4bac36 | 0 | 2 |
| 1 | 0x4bacea | 0x4bacef | 1 | 2 |
| 2 | 0x4bad30 | 0x4bad40 | 1 | 0 |
| 3 | 0x4bacf1 | 0x4bad0b | 1 | 2 |
| 4 | 0x4bad0d | 0x4bad29 | 1 | 1 |
| 5 | 0x4bac3c | 0x4bac3c | 1 | 2 |
| 6 | 0x4bac9d | 0x4bacb7 | 1 | 2 |
| 7 | 0x4bacb9 | 0x4bace8 | 1 | 1 |
| 8 | 0x4bac3e | 0x4bac43 | 1 | 2 |
| 9 | 0x4bac83 | 0x4bac9a | 1 | 0 |
| 10 | 0x4bac45 | 0x4bac4a | 1 | 2 |
| 11 | 0x4bad30 | 0x4bad40 | 1 | 0 |
| 12 | 0x4bac50 | 0x4bac68 | 1 | 2 |
| 13 | 0x4bad2b | 0x4bad2b | 3 | 1 |
| 14 | 0x4bac6e | 0x4bac7e | 1 | 1 |
| 15 | 0x4bad2d | 0x4bad40 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 11 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uVar3` | local | 8 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar7` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bac10["FUN_004bac10"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bac10
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bac10 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bac10 -->|"call"| FUN_00691fc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bac10 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004bac10 -->|"call"| FUN_0056e210_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bac10 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bac10 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004bac10 -->|"call"| FUN_0056e210_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_004bac10 -->|"call"| FUN_00620e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bac52` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bac79` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bac9f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bacd8` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bace3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bacf3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bad19` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4bad24` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b74` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bac10 | — | READ | Yes | Yes |
