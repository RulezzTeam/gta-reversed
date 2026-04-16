# Function: `FUN_00cc22b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc22b0` |
| **Signature** | `undefined FUN_00cc22b0(void)` |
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
    BB0["Block 0\n0xcc22b0\n0xcc22b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc22b0 | 0xcc22b7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc22b0["FUN_00cc22b0"]
    FUN_01097f50_caller["FUN_01097f50"]
    FUN_01097f50_caller --> FUN_00cc22b0
    FUN_01244200_caller["FUN_01244200"]
    FUN_01244200_caller --> FUN_00cc22b0
    FUN_012a9ec0_caller["FUN_012a9ec0"]
    FUN_012a9ec0_caller --> FUN_00cc22b0
    FUN_011418f0_caller["FUN_011418f0"]
    FUN_011418f0_caller --> FUN_00cc22b0
    FUN_0114cc40_caller["FUN_0114cc40"]
    FUN_0114cc40_caller --> FUN_00cc22b0
    FUN_00cc21e0_caller["FUN_00cc21e0"]
    FUN_00cc21e0_caller --> FUN_00cc22b0
    FUN_01244090_caller["FUN_01244090"]
    FUN_01244090_caller --> FUN_00cc22b0
    FUN_0113f890_caller["FUN_0113f890"]
    FUN_0113f890_caller --> FUN_00cc22b0
    FUN_00e3d960_caller["FUN_00e3d960"]
    FUN_00e3d960_caller --> FUN_00cc22b0
    FUN_0113f4d0_caller["FUN_0113f4d0"]
    FUN_0113f4d0_caller --> FUN_00cc22b0
    FUN_012a9e60_caller["FUN_012a9e60"]
    FUN_012a9e60_caller --> FUN_00cc22b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097f50` | `—` | `0x1097f50` |
| `FUN_01244200` | `—` | `0x1244200` |
| `FUN_012a9ec0` | `—` | `0x12a9ec0` |
| `FUN_011418f0` | `—` | `0x11418f0` |
| `FUN_0114cc40` | `—` | `0x114cc40` |
| `FUN_00cc21e0` | `—` | `0xcc21e0` |
| `FUN_01244090` | `—` | `0x1244090` |
| `FUN_0113f890` | `—` | `0x113f890` |
| `FUN_00e3d960` | `—` | `0xe3d960` |
| `FUN_0113f4d0` | `—` | `0x113f4d0` |
| `FUN_012a9e60` | `—` | `0x12a9e60` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2222` | FUN_00cc21e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f89c` | FUN_0113f890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d96c` | FUN_00e3d960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097f5c` | FUN_01097f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1141911` | FUN_011418f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f512` | FUN_0113f4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cc64` | FUN_0114cc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9e6c` | FUN_012a9e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9ed1` | FUN_012a9ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12440d2` | FUN_01244090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124423f` | FUN_01244200 | — | UNCONDITIONAL_CALL | Yes | Yes |
