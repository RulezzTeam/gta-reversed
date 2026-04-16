# Function: `FUN_006389f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6389f0` |
| **Signature** | `undefined FUN_006389f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6389f0\n0x638a3e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6389f0 | 0x638a3e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x632c10, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006389f0["FUN_006389f0"]
    Unwind_0083e0e5_caller["Unwind@0083e0e5"]
    Unwind_0083e0e5_caller --> FUN_006389f0
    Unwind_00847e42_caller["Unwind@00847e42"]
    Unwind_00847e42_caller --> FUN_006389f0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_006389f0
    Unwind_00847d72_caller["Unwind@00847d72"]
    Unwind_00847d72_caller --> FUN_006389f0
    Unwind_0083e0a0_caller["Unwind@0083e0a0"]
    Unwind_0083e0a0_caller --> FUN_006389f0
    Unwind_0083e114_caller["Unwind@0083e114"]
    Unwind_0083e114_caller --> FUN_006389f0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_006389f0
    Unwind_00847bce_caller["Unwind@00847bce"]
    Unwind_00847bce_caller --> FUN_006389f0
    Unwind_00847dc6_caller["Unwind@00847dc6"]
    Unwind_00847dc6_caller --> FUN_006389f0
    Unwind_00847c70_caller["Unwind@00847c70"]
    Unwind_00847c70_caller --> FUN_006389f0
    FUN_00639e20_caller["FUN_00639e20"]
    FUN_00639e20_caller --> FUN_006389f0
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_006389f0
    Unwind_0083e140_caller["Unwind@0083e140"]
    Unwind_0083e140_caller --> FUN_006389f0
    Unwind_00847b80_caller["Unwind@00847b80"]
    Unwind_00847b80_caller --> FUN_006389f0
    Unwind_0083e230_caller["Unwind@0083e230"]
    Unwind_0083e230_caller --> FUN_006389f0
    FUN_005f9840_caller["FUN_005f9840"]
    FUN_005f9840_caller --> FUN_006389f0
    FUN_005f8900_caller["FUN_005f8900"]
    FUN_005f8900_caller --> FUN_006389f0
    FUN_00632c10_callee["FUN_00632c10"]
    FUN_006389f0 -->|"call"| FUN_00632c10_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006389f0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e0e5` | `—` | `0x83e0e5` |
| `Unwind@00847e42` | `—` | `0x847e42` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `Unwind@00847d72` | `—` | `0x847d72` |
| `Unwind@0083e0a0` | `—` | `0x83e0a0` |
| `Unwind@0083e114` | `—` | `0x83e114` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `Unwind@00847bce` | `—` | `0x847bce` |
| `Unwind@00847dc6` | `—` | `0x847dc6` |
| `Unwind@00847c70` | `—` | `0x847c70` |
| `FUN_00639e20` | `—` | `0x639e20` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `Unwind@0083e140` | `—` | `0x83e140` |
| `Unwind@00847b80` | `—` | `0x847b80` |
| `Unwind@0083e230` | `—` | `0x83e230` |
| `FUN_005f9840` | `—` | `0x5f9840` |
| `FUN_005f8900` | `—` | `0x5f8900` |
| `FUN_005f90a0` | `—` | `0x5f90a0` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `Unwind@008389dc` | `—` | `0x8389dc` |
| `Unwind@0083e185` | `—` | `0x83e185` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632c10` | `—` | `0x632c10` | `0x638a1b` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x638a2a` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8389e2` | Unwind@008389dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e0a3` | Unwind@0083e0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e0eb` | Unwind@0083e0e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e11a` | Unwind@0083e114 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e188` | Unwind@0083e185 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e146` | Unwind@0083e140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e233` | Unwind@0083e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847b86` | Unwind@00847b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847bd4` | Unwind@00847bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847c76` | Unwind@00847c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847d75` | Unwind@00847d72 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847dc9` | Unwind@00847dc6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847e45` | Unwind@00847e42 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8bb7` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8e53` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f907a` | FUN_005f8900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f929c` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9477` | FUN_005f90a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f99c7` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639e23` | FUN_00639e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c046` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c1ee` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d049` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d413` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d88d` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8243` | FUN_005f8180 | — | DATA | No | Yes |
| `0x5f84b8` | FUN_005f8180 | — | DATA | No | Yes |
| `0x83e040` | Unwind@0083e040 | — | DATA | No | Yes |
| `0x69c6bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4926a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8520e0` | — | — | DATA | No | Yes |
| `0x856920` | — | — | DATA | No | Yes |
