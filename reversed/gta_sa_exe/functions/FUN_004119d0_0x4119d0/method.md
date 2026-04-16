# Function: `FUN_004119d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4119d0` |
| **Signature** | `undefined FUN_004119d0(void)` |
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
    BB0["Block 0\n0x4119d0\n0x4119fe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4119d0 | 0x4119fe | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004119d0["FUN_004119d0"]
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_004119d0
    FUN_006e0050_caller["FUN_006e0050"]
    FUN_006e0050_caller --> FUN_004119d0
    FUN_00544d50_caller["FUN_00544d50"]
    FUN_00544d50_caller --> FUN_004119d0
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_004119d0
    FUN_0073e800_caller["FUN_0073e800"]
    FUN_0073e800_caller --> FUN_004119d0
    FUN_006dfc5d_caller["FUN_006dfc5d"]
    FUN_006dfc5d_caller --> FUN_004119d0
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_004119d0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_004119d0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_004119d0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_004119d0
    FUN_00412130_caller["FUN_00412130"]
    FUN_00412130_caller --> FUN_004119d0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004119d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0073e800` | `—` | `0x73e800` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00412130` | `—` | `0x412130` |
| `FUN_00604500` | `—` | `0x604500` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x412611` | FUN_00412130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5275ea` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ce95` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5452fb` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545421` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548e07` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e921` | FUN_0073e800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b98af` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b98ef` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8e5c` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfec9` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0277` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604739` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a236c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a23a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6811f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6812af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473aac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4318b2` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858624` | — | FUN_004119d0 | — | READ | Yes | Yes |
