# Function: `thunk_FUN_01569420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423fc0` |
| **Signature** | `undefined thunk_FUN_01569420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569420` @ `0x1569420` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423fc0\n0x156945c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423fc0 | 0x156945c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569420["thunk_FUN_01569420"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> thunk_FUN_01569420
    FUN_0042d0e0_caller["FUN_0042d0e0"]
    FUN_0042d0e0_caller --> thunk_FUN_01569420
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> thunk_FUN_01569420
    FUN_0054cff0_caller["FUN_0054cff0"]
    FUN_0054cff0_caller --> thunk_FUN_01569420
    FUN_0062fd00_caller["FUN_0062fd00"]
    FUN_0062fd00_caller --> thunk_FUN_01569420
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> thunk_FUN_01569420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054cff0` | `—` | `0x54cff0` |
| `FUN_0062fd00` | `—` | `0x62fd00` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c91b` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b86` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d557` | FUN_0054cff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d4c1` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54e02e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fd0f` | FUN_0062fd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3351` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4456` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bebb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd79` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484639` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427fb8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569420` | FUN_01569420 | thunk_FUN_01569420 | — | UNCONDITIONAL_JUMP | No | Yes |
