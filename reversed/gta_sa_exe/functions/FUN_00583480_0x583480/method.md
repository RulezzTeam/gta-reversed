# Function: `FUN_00583480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583480` |
| **Signature** | `undefined FUN_00583480(void)` |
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
    BB0["Block 0\n0x583480\n0x58348f"]
    BB1["Block 1\n0x5834b4\n0x583522"]
    BB2["Block 2\n0x583491\n0x5834b3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583480 | 0x58348f | 0 | 2 |
| 1 | 0x5834b4 | 0x583522 | 1 | 0 |
| 2 | 0x583491 | 0x5834b3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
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
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583480["FUN_00583480"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00583480
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00583480
    FUN_00585700_caller["FUN_00585700"]
    FUN_00585700_caller --> FUN_00583480
    FUN_005853d0_caller["FUN_005853d0"]
    FUN_005853d0_caller --> FUN_00583480
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00583480
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00583480
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00583480
    FUN_00586110_caller["FUN_00586110"]
    FUN_00586110_caller --> FUN_00583480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585700` | `—` | `0x585700` |
| `FUN_005853d0` | `—` | `0x5853d0` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_00586110` | `—` | `0x586110` |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57770b` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577777` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5777f7` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57787f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5778ff` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577a3a` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577d20` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578018` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5780c8` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578180` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578234` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577eb8` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577f3c` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578368` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5783ec` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784fd` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578584` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578698` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578724` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5857dc` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585837` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585873` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58811c` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588172` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58821e` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588502` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588638` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ed8` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587234` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5879a0` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575203` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58563e` | FUN_005853d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586408` | FUN_00586110 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00583480 | — | READ | Yes | Yes |
