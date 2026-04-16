# Function: `FUN_007f1200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1200` |
| **Signature** | `undefined FUN_007f1200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1200\n0x7f1216"]
    BB1["Block 1\n0x7f1216\n0x7f1216"]
    BB2["Block 2\n0x7f1236\n0x7f123e"]
    BB3["Block 3\n0x7f1220\n0x7f122e"]
    BB4["Block 4\n0x7f1236\n0x7f123e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1200 | 0x7f1216 | 0 | 1 |
| 1 | 0x7f1216 | 0x7f1216 | 2 | 2 |
| 2 | 0x7f1236 | 0x7f123e | 1 | 0 |
| 3 | 0x7f1220 | 0x7f122e | 1 | 2 |
| 4 | 0x7f1236 | 0x7f123e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1200["FUN_007f1200"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_007f1200
    FUN_006dfa20_caller["FUN_006dfa20"]
    FUN_006dfa20_caller --> FUN_007f1200
    FUN_006d39e0_caller["FUN_006d39e0"]
    FUN_006d39e0_caller --> FUN_007f1200
    FUN_006d3a50_caller["FUN_006d3a50"]
    FUN_006d3a50_caller --> FUN_007f1200
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_007f1200
    FUN_006d271a_caller["FUN_006d271a"]
    FUN_006d271a_caller --> FUN_007f1200
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007f1200
    FUN_006d26d0_caller["FUN_006d26d0"]
    FUN_006d26d0_caller --> FUN_007f1200
    FUN_006d3420_caller["FUN_006d3420"]
    FUN_006d3420_caller --> FUN_007f1200
    FUN_004c7c10_caller["FUN_004c7c10"]
    FUN_004c7c10_caller --> FUN_007f1200
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f1200
    FUN_006d30b0_caller["FUN_006d30b0"]
    FUN_006d30b0_caller --> FUN_007f1200
    FUN_007348c0_caller["FUN_007348c0"]
    FUN_007348c0_caller --> FUN_007f1200
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_007f1200
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_007f1200
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_007f1200
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_007f1200
    None_callee[""]
    FUN_007f1200 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006dfa20` | `—` | `0x6dfa20` |
| `FUN_006d39e0` | `—` | `0x6d39e0` |
| `FUN_006d3a50` | `—` | `0x6d3a50` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006d271a` | `—` | `0x6d271a` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d26d0` | `—` | `0x6d26d0` |
| `FUN_006d3420` | `—` | `0x6d3420` |
| `FUN_004c7c10` | `—` | `0x4c7c10` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_006d30b0` | `—` | `0x6d30b0` |
| `FUN_007348c0` | `—` | `0x7348c0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_004c8e30` | `—` | `0x4c8e30` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006d3080` | `—` | `0x6d3080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7f1227` | Yes | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a85cc` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2721` | FUN_006d271a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d385c` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d39b8` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a79` | FUN_006d3a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfb2f` | FUN_006dfa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7348d8` | FUN_007348c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a08` | FUN_006d39e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3a42` | FUN_006d39e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9173` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7c3b` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7c56` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7c71` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7cae` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7cd4` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7cf8` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7d0d` | FUN_004c7c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30a1` | FUN_006d3080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30d1` | FUN_006d30b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1850` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3cf1` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6ed8` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9ced` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9d48` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccf17` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f12fd` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1358` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e4d` | FUN_004c8e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d26e1` | FUN_006d26d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3431` | FUN_006d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6b95` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6bed` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4466` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c449d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4507` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5074` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f251d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6447` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6498` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
