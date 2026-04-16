# Function: `FUN_0148971c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148971c` |
| **Signature** | `undefined FUN_0148971c(void)` |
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
    BB0["Block 0\n0x148971c\n0x1489732"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148971c | 0x1489732 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148971c["FUN_0148971c"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_0148971c
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_0148971c
    FUN_014893ac_caller["FUN_014893ac"]
    FUN_014893ac_caller --> FUN_0148971c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_0148971c
    SafeRWList___caller["SafeRWList<>"]
    SafeRWList___caller --> FUN_0148971c
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> FUN_0148971c
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_0148971c
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> FUN_0148971c
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> FUN_0148971c
    FUN_014881ec_caller["FUN_014881ec"]
    FUN_014881ec_caller --> FUN_0148971c
    FUN_01486fbc_caller["FUN_01486fbc"]
    FUN_01486fbc_caller --> FUN_0148971c
    FUN_0148880c_caller["FUN_0148880c"]
    FUN_0148880c_caller --> FUN_0148971c
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_0148971c
    FUN_0148a72c_caller["FUN_0148a72c"]
    FUN_0148a72c_caller --> FUN_0148971c
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_0148971c
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> FUN_0148971c
    FUN_01488b7c_caller["FUN_01488b7c"]
    FUN_01488b7c_caller --> FUN_0148971c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `FUN_014893ac` | `—` | `0x14893ac` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `SafeRWList<>` | `—` | `0x148a59c` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_014881ec` | `—` | `0x14881ec` |
| `FUN_01486fbc` | `—` | `0x1486fbc` |
| `FUN_0148880c` | `—` | `0x148880c` |
| `FUN_014865ac` | `—` | `0x14865ac` |
| `FUN_0148a72c` | `—` | `0x148a72c` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_01488b7c` | `—` | `0x1488b7c` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484b63` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14852b3` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14855d2` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485702` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485723` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14859c2` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486402` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14865d3` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14866af` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14868a3` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148694c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486cd0` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486fce` | FUN_01486fbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14871f1` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14873a1` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148753a` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14880f8` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14881f5` | FUN_014881ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488521` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148861e` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488b88` | FUN_01488b7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488dab` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a736` | FUN_0148a72c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488815` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14893b5` | FUN_014893ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a5a6` | SafeRWList<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b1b3` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b642` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b822` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
