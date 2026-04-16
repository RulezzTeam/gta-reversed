# Function: `FUN_00583530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583530` |
| **Signature** | `undefined FUN_00583530(void)` |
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
    BB0["Block 0\n0x583530\n0x583598"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583530 | 0x583598 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583530["FUN_00583530"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00583530
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00583530
    FUN_00585b20_caller["FUN_00585b20"]
    FUN_00585b20_caller --> FUN_00583530
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00583530
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00583530
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00583530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585b20` | `—` | `0x585b20` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00575130` | `—` | `0x575130` |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585b8c` | FUN_00585b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5776f0` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57775c` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5777dc` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577864` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5778e4` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577a1f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577d05` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577ffd` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5780ad` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578165` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578219` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577e9d` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577f21` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57834d` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5783d1` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784e2` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578569` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57867d` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578709` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588157` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588203` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586e8d` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587217` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587985` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587502` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587552` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5751e8` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
