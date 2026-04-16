# Function: `FUN_004a8df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8df0` |
| **Signature** | `undefined FUN_004a8df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4a8df0\n0x4a8e03"]
    BB1["Block 1\n0x4a8e13\n0x4a8e1f"]
    BB2["Block 2\n0x4a8e05\n0x4a8e10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8df0 | 0x4a8e03 | 0 | 2 |
| 1 | 0x4a8e13 | 0x4a8e1f | 1 | 0 |
| 2 | 0x4a8e05 | 0x4a8e10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8df0["FUN_004a8df0"]
    FUN_005915d0_caller["FUN_005915d0"]
    FUN_005915d0_caller --> FUN_004a8df0
    FUN_005984b0_caller["FUN_005984b0"]
    FUN_005984b0_caller --> FUN_004a8df0
    FUN_006e40e0_caller["FUN_006e40e0"]
    FUN_006e40e0_caller --> FUN_004a8df0
    FUN_005a3ea0_caller["FUN_005a3ea0"]
    FUN_005a3ea0_caller --> FUN_004a8df0
    FUN_004a9ae0_caller["FUN_004a9ae0"]
    FUN_004a9ae0_caller --> FUN_004a8df0
    FUN_006e3fd0_caller["FUN_006e3fd0"]
    FUN_006e3fd0_caller --> FUN_004a8df0
    FUN_00617430_caller["FUN_00617430"]
    FUN_00617430_caller --> FUN_004a8df0
    FUN_004a93b0_caller["FUN_004a93b0"]
    FUN_004a93b0_caller --> FUN_004a8df0
    FUN_005c00c0_caller["FUN_005c00c0"]
    FUN_005c00c0_caller --> FUN_004a8df0
    FUN_00617470_caller["FUN_00617470"]
    FUN_00617470_caller --> FUN_004a8df0
    FUN_004a9810_caller["FUN_004a9810"]
    FUN_004a9810_caller --> FUN_004a8df0
    FUN_006173f0_caller["FUN_006173f0"]
    FUN_006173f0_caller --> FUN_004a8df0
    FUN_005c04a0_caller["FUN_005c04a0"]
    FUN_005c04a0_caller --> FUN_004a8df0
    FUN_006e3f90_caller["FUN_006e3f90"]
    FUN_006e3f90_caller --> FUN_004a8df0
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> FUN_004a8df0
    FUN_006e3e60_caller["FUN_006e3e60"]
    FUN_006e3e60_caller --> FUN_004a8df0
    FUN_005910e0_caller["FUN_005910e0"]
    FUN_005910e0_caller --> FUN_004a8df0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005915d0` | `—` | `0x5915d0` |
| `FUN_005984b0` | `—` | `0x5984b0` |
| `FUN_006e40e0` | `—` | `0x6e40e0` |
| `FUN_005a3ea0` | `—` | `0x5a3ea0` |
| `FUN_004a9ae0` | `—` | `0x4a9ae0` |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` |
| `FUN_00617430` | `—` | `0x617430` |
| `FUN_004a93b0` | `—` | `0x4a93b0` |
| `FUN_005c00c0` | `—` | `0x5c00c0` |
| `FUN_00617470` | `—` | `0x617470` |
| `FUN_004a9810` | `—` | `0x4a9810` |
| `FUN_006173f0` | `—` | `0x6173f0` |
| `FUN_005c04a0` | `—` | `0x5c04a0` |
| `FUN_006e3f90` | `—` | `0x6e3f90` |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_006e3e60` | `—` | `0x6e3e60` |
| `FUN_005910e0` | `—` | `0x5910e0` |
| `FUN_006180a0` | `—` | `0x6180a0` |
| `FUN_005c1f50` | `—` | `0x5c1f50` |
| `FUN_00616bd0` | `—` | `0x616bd0` |
| `FUN_00618170` | `—` | `0x618170` |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005a3f70` | `—` | `0x5a3f70` |
| `FUN_005c0500` | `—` | `0x5c0500` |
| `FUN_005a3270` | `—` | `0x5a3270` |
| `FUN_004a258e` | `—` | `0x4a258e` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_00618750` | `—` | `0x618750` |
| `FUN_00618140` | `—` | `0x618140` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_004a98e0` | `—` | `0x4a98e0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |
| `FUN_004a11e0` | `—` | `0x4a11e0` |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9860` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a979d` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618192` | FUN_00618170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591668` | FUN_005915d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3eba` | FUN_005a3ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3291` | FUN_005a3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c054a` | FUN_005c0500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c0576` | FUN_005c0500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59111f` | FUN_005910e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c020b` | FUN_005c00c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3fd1` | FUN_005a3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61744a` | FUN_00617430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618158` | FUN_00618140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3fa6` | FUN_006e3f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3ff4` | FUN_006e3fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4117` | FUN_006e40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617476` | FUN_00617470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5984b6` | FUN_005984b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1258` | FUN_004a11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617403` | FUN_006173f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6180b3` | FUN_006180a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9980` | FUN_004a98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c1fe2` | FUN_005c1f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9643` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59904a` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5990e2` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592fd2` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593714` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5937ba` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b88` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c04c5` | FUN_005c04a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6187dd` | FUN_00618750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6187ec` | FUN_00618750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e74` | FUN_006e3e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616bde` | FUN_00616bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b09` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a93b3` | FUN_004a93b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3781` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5146` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e51ab` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
