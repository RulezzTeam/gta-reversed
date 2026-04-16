# Function: `FUN_0059c6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c6d0` |
| **Signature** | `undefined FUN_0059c6d0(void)` |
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
    BB0["Block 0\n0x59c6d0\n0x59c71e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c6d0 | 0x59c71e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c6d0["FUN_0059c6d0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0059c6d0
    FUN_0065ed40_caller["FUN_0065ed40"]
    FUN_0065ed40_caller --> FUN_0059c6d0
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0059c6d0
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0059c6d0
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_0059c6d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_0065ed40` | `—` | `0x65ed40` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_00665760` | `—` | `0x665760` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fab7` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a17` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665a04` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6737e4` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ee5e` | FUN_0065ed40 | — | UNCONDITIONAL_CALL | Yes | Yes |
