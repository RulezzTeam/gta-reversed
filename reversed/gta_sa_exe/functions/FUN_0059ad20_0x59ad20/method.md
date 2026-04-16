# Function: `FUN_0059ad20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ad20` |
| **Signature** | `undefined FUN_0059ad20(void)` |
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
    BB0["Block 0\n0x59ad20\n0x59ad6a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ad20 | 0x59ad6a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ad20["FUN_0059ad20"]
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0059ad20
    FUN_0050afa0_caller["FUN_0050afa0"]
    FUN_0050afa0_caller --> FUN_0059ad20
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_0059ad20
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_0059ad20
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0059ad20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0050afa0` | `—` | `0x50afa0` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_00533ed0` | `—` | `0x533ed0` |
| `FUN_0065188d` | `—` | `0x65188d` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50afc6` | FUN_0050afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b366` | FUN_0050afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f1a` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652157` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525c8` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d72d` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5470e2` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547352` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694227` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
