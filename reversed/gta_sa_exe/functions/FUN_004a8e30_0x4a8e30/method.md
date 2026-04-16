# Function: `FUN_004a8e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8e30` |
| **Signature** | `undefined FUN_004a8e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a8e30\n0x4a8e3c"]
    BB1["Block 1\n0x4a8e42\n0x4a8e42"]
    BB2["Block 2\n0x4a8e3e\n0x4a8e40"]
    BB3["Block 3\n0x4a8e45\n0x4a8e47"]
    BB4["Block 4\n0x4a8e59\n0x4a8e68"]
    BB5["Block 5\n0x4a8e49\n0x4a8e56"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8e30 | 0x4a8e3c | 0 | 2 |
| 1 | 0x4a8e42 | 0x4a8e42 | 1 | 1 |
| 2 | 0x4a8e3e | 0x4a8e40 | 1 | 1 |
| 3 | 0x4a8e45 | 0x4a8e47 | 2 | 2 |
| 4 | 0x4a8e59 | 0x4a8e68 | 1 | 0 |
| 5 | 0x4a8e49 | 0x4a8e56 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8e30["FUN_004a8e30"]
    FUN_00618170_caller["FUN_00618170"]
    FUN_00618170_caller --> FUN_004a8e30
    FUN_005915d0_caller["FUN_005915d0"]
    FUN_005915d0_caller --> FUN_004a8e30
    FUN_005a3f70_caller["FUN_005a3f70"]
    FUN_005a3f70_caller --> FUN_004a8e30
    FUN_006e40e0_caller["FUN_006e40e0"]
    FUN_006e40e0_caller --> FUN_004a8e30
    FUN_006e3fd0_caller["FUN_006e3fd0"]
    FUN_006e3fd0_caller --> FUN_004a8e30
    FUN_004a12d0_caller["FUN_004a12d0"]
    FUN_004a12d0_caller --> FUN_004a8e30
    FUN_005a3270_caller["FUN_005a3270"]
    FUN_005a3270_caller --> FUN_004a8e30
    FUN_004a9810_caller["FUN_004a9810"]
    FUN_004a9810_caller --> FUN_004a8e30
    FUN_006e3e60_caller["FUN_006e3e60"]
    FUN_006e3e60_caller --> FUN_004a8e30
    FUN_004a1280_caller["FUN_004a1280"]
    FUN_004a1280_caller --> FUN_004a8e30
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_004a8e30
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_004a8e30
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_004a8e30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618170` | `—` | `0x618170` |
| `FUN_005915d0` | `—` | `0x5915d0` |
| `FUN_005a3f70` | `—` | `0x5a3f70` |
| `FUN_006e40e0` | `—` | `0x6e40e0` |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` |
| `FUN_004a12d0` | `—` | `0x4a12d0` |
| `FUN_005a3270` | `—` | `0x5a3270` |
| `FUN_004a9810` | `—` | `0x4a9810` |
| `FUN_006e3e60` | `—` | `0x6e3e60` |
| `FUN_004a1280` | `—` | `0x4a1280` |
| `FUN_00598f50` | `—` | `0x598f50` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a129c` | FUN_004a1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9855` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9881` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618186` | FUN_00618170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a12e6` | FUN_004a12d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59165d` | FUN_005915d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3286` | FUN_005a3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3fc6` | FUN_005a3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3fe9` | FUN_006e3fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e410c` | FUN_006e40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59903e` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5937af` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e69` | FUN_006e3e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2533` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2c13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e51a0` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
