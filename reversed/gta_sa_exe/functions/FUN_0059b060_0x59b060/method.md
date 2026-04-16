# Function: `FUN_0059b060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b060` |
| **Signature** | `undefined FUN_0059b060(void)` |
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
    BB0["Block 0\n0x59b060\n0x59b099"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b060 | 0x59b099 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b060["FUN_0059b060"]
    FUN_006b7156_caller["FUN_006b7156"]
    FUN_006b7156_caller --> FUN_0059b060
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_0059b060
    FUN_004939f0_caller["FUN_004939f0"]
    FUN_004939f0_caller --> FUN_0059b060
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059b060
    FUN_006dbbb0_caller["FUN_006dbbb0"]
    FUN_006dbbb0_caller --> FUN_0059b060
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_0059b060
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059b060
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0059b060
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059b060
    None_callee[""]
    FUN_0059b060 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b060 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b7156` | `—` | `0x6b7156` |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_004939f0` | `—` | `0x4939f0` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b066` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b087` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493d31` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493da2` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b719e` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1774` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a17d3` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a181d` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc3c` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd08` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bddaa` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c10e7` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1199` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c12a7` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c57fe` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c586b` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbae0` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbc74` | FUN_006dbbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e768` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
