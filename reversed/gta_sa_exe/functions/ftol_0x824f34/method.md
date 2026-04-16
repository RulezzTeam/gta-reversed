# Function: `__ftol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824f34` |
| **Signature** | `undefined __ftol(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ftol

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x824f34\n0x824f5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824f34 | 0x824f5a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __ftol["__ftol"]
    FUN_00769c1f_caller["FUN_00769c1f"]
    FUN_00769c1f_caller --> __ftol
    FUN_0077f407_caller["FUN_0077f407"]
    FUN_0077f407_caller --> __ftol
    FUN_00794e2a_caller["FUN_00794e2a"]
    FUN_00794e2a_caller --> __ftol
    FUN_00780d04_caller["FUN_00780d04"]
    FUN_00780d04_caller --> __ftol
    FUN_007810c0_caller["FUN_007810c0"]
    FUN_007810c0_caller --> __ftol
    FUN_00784cb1_caller["FUN_00784cb1"]
    FUN_00784cb1_caller --> __ftol
    FUN_0078c614_caller["FUN_0078c614"]
    FUN_0078c614_caller --> __ftol
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> __ftol
    FUN_00794fac_caller["FUN_00794fac"]
    FUN_00794fac_caller --> __ftol
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> __ftol
    FUN_0077fa8f_caller["FUN_0077fa8f"]
    FUN_0077fa8f_caller --> __ftol
    FUN_00794f4f_caller["FUN_00794f4f"]
    FUN_00794f4f_caller --> __ftol
    FUN_007732ad_caller["FUN_007732ad"]
    FUN_007732ad_caller --> __ftol
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00769c1f` | `—` | `0x769c1f` |
| `FUN_0077f407` | `—` | `0x77f407` |
| `FUN_00794e2a` | `—` | `0x794e2a` |
| `FUN_00780d04` | `—` | `0x780d04` |
| `FUN_007810c0` | `—` | `0x7810c0` |
| `FUN_00784cb1` | `—` | `0x784cb1` |
| `FUN_0078c614` | `—` | `0x78c614` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_00794fac` | `—` | `0x794fac` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_0077fa8f` | `—` | `0x77fa8f` |
| `FUN_00794f4f` | `—` | `0x794f4f` |
| `FUN_007732ad` | `—` | `0x7732ad` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x769c35` | FUN_00769c1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c60` | FUN_00769c1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769c8d` | FUN_00769c1f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7732ea` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784da0` | FUN_00784cb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f8bd` | FUN_0077f407 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77fdc5` | FUN_0077fa8f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780d4d` | FUN_00780d04 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78114e` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781310` | FUN_007810c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c706` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c84c` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c881` | FUN_0078c614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794eca` | FUN_00794e2a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794f8d` | FUN_00794f4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794ff3` | FUN_00794fac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796134` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d7d2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
