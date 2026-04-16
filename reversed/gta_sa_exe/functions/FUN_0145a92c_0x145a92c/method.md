# Function: `FUN_0145a92c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a92c` |
| **Signature** | `undefined FUN_0145a92c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145a92c\n0x145a93e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a92c | 0x145a93e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b4cc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a92c["FUN_0145a92c"]
    FUN_0145e14c_caller["FUN_0145e14c"]
    FUN_0145e14c_caller --> FUN_0145a92c
    FUN_0145dd0c_caller["FUN_0145dd0c"]
    FUN_0145dd0c_caller --> FUN_0145a92c
    FUN_0145e05c_caller["FUN_0145e05c"]
    FUN_0145e05c_caller --> FUN_0145a92c
    FUN_0145dcdc_caller["FUN_0145dcdc"]
    FUN_0145dcdc_caller --> FUN_0145a92c
    FUN_0145e26c_caller["FUN_0145e26c"]
    FUN_0145e26c_caller --> FUN_0145a92c
    FUN_0145e20c_caller["FUN_0145e20c"]
    FUN_0145e20c_caller --> FUN_0145a92c
    FUN_0145de4c_caller["FUN_0145de4c"]
    FUN_0145de4c_caller --> FUN_0145a92c
    FUN_0145fc3c_caller["FUN_0145fc3c"]
    FUN_0145fc3c_caller --> FUN_0145a92c
    FUN_01467afc_caller["FUN_01467afc"]
    FUN_01467afc_caller --> FUN_0145a92c
    FUN_0145b98c_caller["FUN_0145b98c"]
    FUN_0145b98c_caller --> FUN_0145a92c
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_0145a92c
    FUN_0145b93c_caller["FUN_0145b93c"]
    FUN_0145b93c_caller --> FUN_0145a92c
    FUN_0145d8fc_caller["FUN_0145d8fc"]
    FUN_0145d8fc_caller --> FUN_0145a92c
    FUN_0145df1c_caller["FUN_0145df1c"]
    FUN_0145df1c_caller --> FUN_0145a92c
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145a92c
    FUN_0145b4cc_callee["FUN_0145b4cc"]
    FUN_0145a92c -->|"call"| FUN_0145b4cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e14c` | `—` | `0x145e14c` |
| `FUN_0145dd0c` | `—` | `0x145dd0c` |
| `FUN_0145e05c` | `—` | `0x145e05c` |
| `FUN_0145dcdc` | `—` | `0x145dcdc` |
| `FUN_0145e26c` | `—` | `0x145e26c` |
| `FUN_0145e20c` | `—` | `0x145e20c` |
| `FUN_0145de4c` | `—` | `0x145de4c` |
| `FUN_0145fc3c` | `—` | `0x145fc3c` |
| `FUN_01467afc` | `—` | `0x1467afc` |
| `FUN_0145b98c` | `—` | `0x145b98c` |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145b93c` | `—` | `0x145b93c` |
| `FUN_0145d8fc` | `—` | `0x145d8fc` |
| `FUN_0145df1c` | `—` | `0x145df1c` |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b4cc` | `—` | `0x145b4cc` | `0x145a936` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b965` | FUN_0145b93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b9b8` | FUN_0145b98c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d53b` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d551` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d571` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d57a` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5aa` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5b3` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5c6` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d5cf` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d615` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d61e` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d633` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d63c` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d68d` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6a3` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6c5` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d6ce` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d940` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d949` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d992` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d99b` | FUN_0145d8fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dce2` | FUN_0145dcdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dceb` | FUN_0145dcdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dd55` | FUN_0145dd0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de52` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de5b` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de7e` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145de87` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145deaa` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145deb3` | FUN_0145de4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df61` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145df79` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dfa4` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dfbd` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145dff3` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e00c` | FUN_0145df1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e07a` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e190` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1b2` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1cb` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e1f3` | FUN_0145e14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e214` | FUN_0145e20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e21e` | FUN_0145e20c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e305` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e396` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e3a0` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e426` | FUN_0145e26c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fc46` | FUN_0145fc3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467b22` | FUN_01467afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fae5` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
