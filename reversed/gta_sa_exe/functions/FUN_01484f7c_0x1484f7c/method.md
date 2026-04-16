# Function: `FUN_01484f7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484f7c` |
| **Signature** | `undefined FUN_01484f7c(void)` |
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
    BB0["Block 0\n0x1484f7c\n0x1484f86"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484f7c | 0x1484f86 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10014098, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01484f7c["FUN_01484f7c"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_01484f7c
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_01484f7c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_01484f7c
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> FUN_01484f7c
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_01484f7c
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> FUN_01484f7c
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> FUN_01484f7c
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_01484f7c
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> FUN_01484f7c
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> FUN_01484f7c
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> FUN_01484f7c
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_01484f7c
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> FUN_01484f7c
    None_callee[""]
    FUN_01484f7c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10014098, 4)` | `—` | `(ram, 0x10014098, 4)` | `0x1484f7f` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484b55` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14852a8` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14855c7` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14856f7` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14859b7` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14863f7` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487390` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14880fd` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488516` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488d9d` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b1a5` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b637` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b817` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
