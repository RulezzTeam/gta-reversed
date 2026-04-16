# Function: `FUN_007f3ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3ac0` |
| **Signature** | `undefined FUN_007f3ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3ac0\n0x7f3ade"]
    BB1["Block 1\n0x7f3aed\n0x7f3b07"]
    BB2["Block 2\n0x7f3b5d\n0x7f3b6f"]
    BB3["Block 3\n0x7f3b71\n0x7f3b76"]
    BB4["Block 4\n0x7f3b78\n0x7f3b86"]
    BB5["Block 5\n0x7f3b89\n0x7f3b9f"]
    BB6["Block 6\n0x7f3ba1\n0x7f3ba6"]
    BB7["Block 7\n0x7f3b09\n0x7f3b13"]
    BB8["Block 8\n0x7f3b37\n0x7f3b5c"]
    BB9["Block 9\n0x7f3b15\n0x7f3b36"]
    BB10["Block 10\n0x7f3ae0\n0x7f3aec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3ac0 | 0x7f3ade | 0 | 2 |
| 1 | 0x7f3aed | 0x7f3b07 | 1 | 2 |
| 2 | 0x7f3b5d | 0x7f3b6f | 1 | 2 |
| 3 | 0x7f3b71 | 0x7f3b76 | 1 | 2 |
| 4 | 0x7f3b78 | 0x7f3b86 | 1 | 1 |
| 5 | 0x7f3b89 | 0x7f3b9f | 2 | 1 |
| 6 | 0x7f3ba1 | 0x7f3ba6 | 2 | 0 |
| 7 | 0x7f3b09 | 0x7f3b13 | 1 | 2 |
| 8 | 0x7f3b37 | 0x7f3b5c | 1 | 0 |
| 9 | 0x7f3b15 | 0x7f3b36 | 1 | 0 |
| 10 | 0x7f3ae0 | 0x7f3aec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3ac0["FUN_007f3ac0"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_007f3ac0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007f3ac0
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_007f3ac0
    FUN_00706cd0_caller["FUN_00706cd0"]
    FUN_00706cd0_caller --> FUN_007f3ac0
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_007f3ac0
    FUN_00742ab0_caller["FUN_00742ab0"]
    FUN_00742ab0_caller --> FUN_007f3ac0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_007f3ac0
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_007f3ac0
    FUN_007204e0_caller["FUN_007204e0"]
    FUN_007204e0_caller --> FUN_007f3ac0
    FUN_004c8780_caller["FUN_004c8780"]
    FUN_004c8780_caller --> FUN_007f3ac0
    FUN_008046e0_caller["FUN_008046e0"]
    FUN_008046e0_caller --> FUN_007f3ac0
    FUN_00727270_caller["FUN_00727270"]
    FUN_00727270_caller --> FUN_007f3ac0
    FUN_007138d0_caller["FUN_007138d0"]
    FUN_007138d0_caller --> FUN_007f3ac0
    FUN_007272b0_caller["FUN_007272b0"]
    FUN_007272b0_caller --> FUN_007f3ac0
    FUN_006faa70_caller["FUN_006faa70"]
    FUN_006faa70_caller --> FUN_007f3ac0
    FUN_006fd500_caller["FUN_006fd500"]
    FUN_006fd500_caller --> FUN_007f3ac0
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007f3ac0
    None_callee[""]
    FUN_007f3ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f3ac0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f3ac0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f3ac0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f3ac0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f3ac0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_006fe120` | `—` | `0x6fe120` |
| `FUN_00706cd0` | `—` | `0x706cd0` |
| `FUN_007268f0` | `—` | `0x7268f0` |
| `FUN_00742ab0` | `—` | `0x742ab0` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_007204e0` | `—` | `0x7204e0` |
| `FUN_004c8780` | `—` | `0x4c8780` |
| `FUN_008046e0` | `—` | `0x8046e0` |
| `FUN_00727270` | `—` | `0x727270` |
| `FUN_007138d0` | `—` | `0x7138d0` |
| `FUN_007272b0` | `—` | `0x7272b0` |
| `FUN_006faa70` | `—` | `0x6faa70` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3ad5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3afe` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f3b19` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f3b27` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f3b3f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f3b4d` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726a43` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7272c5` | FUN_007272b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b38` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b4c` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b60` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80483c` | FUN_008046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727293` | FUN_00727270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c87ac` | FUN_004c8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5be5` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd977` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd991` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd9a9` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd9c1` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd9d9` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd9f1` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda0c` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda24` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda3c` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb61b` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb63f` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb663` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faab4` | FUN_006faa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd520` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd53a` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd552` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd56a` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe13f` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa2e` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706cee` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706cfe` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d0e` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d1e` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d2e` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d3e` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d4e` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d61` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d71` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d81` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706d91` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706da1` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138ec` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138fd` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713911` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713925` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204fc` | FUN_007204e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a02` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a17` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0a62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0aa5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0ab6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0af0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0b01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0b3d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0b4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d0bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d98c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3ac0 | — | READ | Yes | Yes |
