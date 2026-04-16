# Function: `FUN_007ee190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee190` |
| **Signature** | `undefined FUN_007ee190(void)` |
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
    BB0["Block 0\n0x7ee190\n0x7ee198"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee190 | 0x7ee198 | 0 | 0 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee190["FUN_007ee190"]
    FUN_00590570_caller["FUN_00590570"]
    FUN_00590570_caller --> FUN_007ee190
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_007ee190
    FUN_00705c80_caller["FUN_00705c80"]
    FUN_00705c80_caller --> FUN_007ee190
    FUN_00745210_caller["FUN_00745210"]
    FUN_00745210_caller --> FUN_007ee190
    FUN_00590869_caller["FUN_00590869"]
    FUN_00590869_caller --> FUN_007ee190
    FUN_00706170_caller["FUN_00706170"]
    FUN_00706170_caller --> FUN_007ee190
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_007ee190
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_007ee190
    FUN_00706070_caller["FUN_00706070"]
    FUN_00706070_caller --> FUN_007ee190
    FUN_00705790_caller["FUN_00705790"]
    FUN_00705790_caller --> FUN_007ee190
    FUN_00590ac0_caller["FUN_00590ac0"]
    FUN_00590ac0_caller --> FUN_007ee190
    FUN_00590990_caller["FUN_00590990"]
    FUN_00590990_caller --> FUN_007ee190
    FUN_00706330_caller["FUN_00706330"]
    FUN_00706330_caller --> FUN_007ee190
    FUN_00705d20_caller["FUN_00705d20"]
    FUN_00705d20_caller --> FUN_007ee190
    None_callee[""]
    FUN_007ee190 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590570` | `—` | `0x590570` |
| `FUN_0053df40` | `—` | `0x53df40` |
| `FUN_00705c80` | `—` | `0x705c80` |
| `FUN_00745210` | `—` | `0x745210` |
| `FUN_00590869` | `—` | `0x590869` |
| `FUN_00706170` | `—` | `0x706170` |
| `FUN_00553aa0` | `—` | `0x553aa0` |
| `FUN_00705bf0` | `—` | `0x705bf0` |
| `FUN_00706070` | `—` | `0x706070` |
| `FUN_00705790` | `—` | `0x705790` |
| `FUN_00590ac0` | `—` | `0x590ac0` |
| `FUN_00590990` | `—` | `0x590990` |
| `FUN_00706330` | `—` | `0x706330` |
| `FUN_00705d20` | `—` | `0x705d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ee198` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590576` | FUN_00590570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590afc` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590bd0` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590c43` | FUN_00590ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745216` | FUN_00745210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705d6d` | FUN_00705d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5908a8` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59091d` | FUN_00590869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5909bd` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a4b` | FUN_00590990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c19` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705ca9` | FUN_00705c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7060ad` | FUN_00706070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7061dc` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706279` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70635c` | FUN_00706330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0b9` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0ef` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553c9a` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553cec` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70587d` | FUN_00705790 | — | UNCONDITIONAL_CALL | Yes | Yes |
