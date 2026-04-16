# Function: `FUN_014853cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14853cc` |
| **Signature** | `undefined FUN_014853cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14853cc\n0x14853d4"]
    BB1["Block 1\n0x14853d6\n0x14853da"]
    BB2["Block 2\n0x14853dc\n0x14853de"]
    BB3["Block 3\n0x14853e0\n0x148540b"]
    BB4["Block 4\n0x148540d\n0x148540f"]
    BB5["Block 5\n0x1485414\n0x1485417"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14853cc | 0x14853d4 | 0 | 2 |
| 1 | 0x14853d6 | 0x14853da | 1 | 2 |
| 2 | 0x14853dc | 0x14853de | 2 | 1 |
| 3 | 0x14853e0 | 0x148540b | 1 | 2 |
| 4 | 0x148540d | 0x148540f | 1 | 1 |
| 5 | 0x1485414 | 0x1485417 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x10011050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014853cc["FUN_014853cc"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_014853cc
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_014853cc
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> FUN_014853cc
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> FUN_014853cc
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> FUN_014853cc
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> FUN_014853cc
    FUN_014863cc_caller["FUN_014863cc"]
    FUN_014863cc_caller --> FUN_014853cc
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> FUN_014853cc
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FUN_014853cc
    FUN_0148b61c_caller["FUN_0148b61c"]
    FUN_0148b61c_caller --> FUN_014853cc
    None_callee[""]
    FUN_014853cc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x14853fe` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485339` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485658` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14857be` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a48` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486488` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488189` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14885b5` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488eed` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b6f2` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b77a` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b8d2` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b95a` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
