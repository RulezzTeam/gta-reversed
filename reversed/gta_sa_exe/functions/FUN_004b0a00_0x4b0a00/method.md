# Function: `FUN_004b0a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0a00` |
| **Signature** | `undefined FUN_004b0a00(void)` |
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
    BB0["Block 0\n0x4b0a00\n0x4b0a25"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0a00 | 0x4b0a25 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0a00["FUN_004b0a00"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_004b0a00
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_004b0a00
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_004b0a00
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_004b0a00
    FUN_00600e20_caller["FUN_00600e20"]
    FUN_00600e20_caller --> FUN_004b0a00
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_004b0a00
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_004b0a00
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_004b0a00
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_004b0a00
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_004b0a00
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_004b0a00
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_004b0a00
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_004b0a00
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_004b0a00
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_004b0a00
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_004b0a00
    FUN_00563d00_caller["FUN_00563d00"]
    FUN_00563d00_caller --> FUN_004b0a00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_00600e20` | `—` | `0x600e20` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_00601420` | `—` | `0x601420` |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6014ce` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60151f` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601593` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61396d` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461870` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e99` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644728` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ac8` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ccb` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e54c` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465dc1` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4452b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445703` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca39` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694051` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c31b` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48659d` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486619` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471126` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491f4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492361` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492439` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f469` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c035` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bcd1` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bddb` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568f2f` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568fa8` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156902c` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15690a1` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e79` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563ecd` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45672a` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401c4` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4402d4` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440458` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5705ae` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439672` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
