# Function: `FUN_004a8e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8e70` |
| **Signature** | `undefined FUN_004a8e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4a8e70\n0x4a8e74"]
    BB1["Block 1\n0x4a8ea3\n0x4a8ea5"]
    BB2["Block 2\n0x4a8e76\n0x4a8e79"]
    BB3["Block 3\n0x4a8e90\n0x4a8e97"]
    BB4["Block 4\n0x4a8e99\n0x4a8e99"]
    BB5["Block 5\n0x4a8e9f\n0x4a8ea2"]
    BB6["Block 6\n0x4a8e7b\n0x4a8e8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8e70 | 0x4a8e74 | 0 | 2 |
| 1 | 0x4a8ea3 | 0x4a8ea5 | 1 | 0 |
| 2 | 0x4a8e76 | 0x4a8e79 | 1 | 2 |
| 3 | 0x4a8e90 | 0x4a8e97 | 1 | 2 |
| 4 | 0x4a8e99 | 0x4a8e99 | 1 | 1 |
| 5 | 0x4a8e9f | 0x4a8ea2 | 2 | 0 |
| 6 | 0x4a8e7b | 0x4a8e8f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8e70["FUN_004a8e70"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_004a8e70
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_004a8e70
    FUN_004a93c0_caller["FUN_004a93c0"]
    FUN_004a93c0_caller --> FUN_004a8e70
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_004a8e70
    FUN_00618750_caller["FUN_00618750"]
    FUN_00618750_caller --> FUN_004a8e70
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_004a8e70
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_004a8e70
    FUN_00617460_caller["FUN_00617460"]
    FUN_00617460_caller --> FUN_004a8e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_004a93c0` | `—` | `0x4a93c0` |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_00618750` | `—` | `0x618750` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_00617460` | `—` | `0x617460` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5990b8` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599107` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f32` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593667` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61875d` | FUN_00618750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617466` | FUN_00617460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a93d0` | FUN_004a93c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a32f6` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e510a` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
