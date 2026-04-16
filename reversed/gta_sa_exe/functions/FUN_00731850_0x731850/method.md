# Function: `FUN_00731850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731850` |
| **Signature** | `undefined FUN_00731850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x731850\n0x731873"]
    BB1["Block 1\n0x731875\n0x73187e"]
    BB2["Block 2\n0x731880\n0x731884"]
    BB3["Block 3\n0x731886\n0x73188a"]
    BB4["Block 4\n0x73188c\n0x73188f"]
    BB5["Block 5\n0x7318d1\n0x7318da"]
    BB6["Block 6\n0x731891\n0x731897"]
    BB7["Block 7\n0x731899\n0x7318a1"]
    BB8["Block 8\n0x7318a3\n0x7318ac"]
    BB9["Block 9\n0x7318b0\n0x7318b4"]
    BB10["Block 10\n0x7318b6\n0x7318ba"]
    BB11["Block 11\n0x7318bc\n0x7318bf"]
    BB12["Block 12\n0x7318d1\n0x7318da"]
    BB13["Block 13\n0x7318c1\n0x7318c7"]
    BB14["Block 14\n0x7318c9\n0x7318d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731850 | 0x731873 | 0 | 2 |
| 1 | 0x731875 | 0x73187e | 1 | 1 |
| 2 | 0x731880 | 0x731884 | 2 | 2 |
| 3 | 0x731886 | 0x73188a | 1 | 2 |
| 4 | 0x73188c | 0x73188f | 1 | 2 |
| 5 | 0x7318d1 | 0x7318da | 1 | 0 |
| 6 | 0x731891 | 0x731897 | 3 | 2 |
| 7 | 0x731899 | 0x7318a1 | 2 | 2 |
| 8 | 0x7318a3 | 0x7318ac | 1 | 1 |
| 9 | 0x7318b0 | 0x7318b4 | 2 | 2 |
| 10 | 0x7318b6 | 0x7318ba | 1 | 2 |
| 11 | 0x7318bc | 0x7318bf | 1 | 2 |
| 12 | 0x7318d1 | 0x7318da | 1 | 0 |
| 13 | 0x7318c1 | 0x7318c7 | 3 | 2 |
| 14 | 0x7318c9 | 0x7318d0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731850["FUN_00731850"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_00731850
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00731850
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_00731850
    FUN_007189b0_caller["FUN_007189b0"]
    FUN_007189b0_caller --> FUN_00731850
    FUN_00587fb0_caller["FUN_00587fb0"]
    FUN_00587fb0_caller --> FUN_00731850
    FUN_006fd720_caller["FUN_006fd720"]
    FUN_006fd720_caller --> FUN_00731850
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_00731850
    FUN_005db940_caller["FUN_005db940"]
    FUN_005db940_caller --> FUN_00731850
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_00731850
    FUN_004c8780_caller["FUN_004c8780"]
    FUN_004c8780_caller --> FUN_00731850
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00731850
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_00731850
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_00731850
    FUN_00465a47_caller["FUN_00465a47"]
    FUN_00465a47_caller --> FUN_00731850
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_00731850
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00731850
    FUN_00706cd0_caller["FUN_00706cd0"]
    FUN_00706cd0_caller --> FUN_00731850
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_00731850 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_006fe120` | `—` | `0x6fe120` |
| `FUN_007189b0` | `—` | `0x7189b0` |
| `FUN_00587fb0` | `—` | `0x587fb0` |
| `FUN_006fd720` | `—` | `0x6fd720` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_005db940` | `—` | `0x5db940` |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_004c8780` | `—` | `0x4c8780` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_00465a47` | `—` | `0x465a47` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_00706cd0` | `—` | `0x706cd0` |
| `FUN_0058ff10` | `—` | `0x58ff10` |
| `FUN_007268f0` | `—` | `0x7268f0` |
| `FUN_00742ab0` | `—` | `0x742ab0` |
| `FUN_005b6f30` | `—` | `0x5b6f30` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_004c4b40` | `—` | `0x4c4b40` |
| `FUN_005b75e0` | `—` | `0x5b75e0` |
| `FUN_007204e0` | `—` | `0x7204e0` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_007138d0` | `—` | `0x7138d0` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_005827d0` | `—` | `0x5827d0` |
| `FUN_006faa70` | `—` | `0x6faa70` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_00588850` | `—` | `0x588850` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_00574630` | `—` | `0x574630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x731859` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 16 |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469232` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca9a` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465a62` | FUN_00465a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574650` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57467d` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5746aa` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5730c8` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5730dd` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57311e` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57319c` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731dd` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588025` | FUN_00587fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590cdb` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbac1` | FUN_005db940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd785` | FUN_006fd720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a26` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f03` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b23` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b629d` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f3a` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8786` | FUN_004c8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5827dc` | FUN_005827d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b49` | FUN_004c4b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5bcc` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd93a` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5fe` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa7d` | FUN_006faa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd507` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe126` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706cdb` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138da` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204ea` | FUN_007204e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6f49` | FUN_005b6f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76ae` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7602` | FUN_005b75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7625` | FUN_005b75e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572efa` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f91` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57301c` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f83` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484163` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58886d` | FUN_00588850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff3c` | FUN_0058ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189cb` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7189f5` | FUN_007189b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
