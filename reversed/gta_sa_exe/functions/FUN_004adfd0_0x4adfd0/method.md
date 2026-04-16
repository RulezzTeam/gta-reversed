# Function: `FUN_004adfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adfd0` |
| **Signature** | `undefined FUN_004adfd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4adfd0\n0x4ae012"]
    BB1["Block 1\n0x4ae014\n0x4ae015"]
    BB2["Block 2\n0x4ae01a\n0x4ae02c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adfd0 | 0x4ae012 | 0 | 2 |
| 1 | 0x4ae014 | 0x4ae015 | 1 | 1 |
| 2 | 0x4ae01a | 0x4ae02c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004adfd0["FUN_004adfd0"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_004adfd0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_004adfd0
    FUN_005f7cc0_caller["FUN_005f7cc0"]
    FUN_005f7cc0_caller --> FUN_004adfd0
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004adfd0
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_004adfd0
    FUN_0063f970_caller["FUN_0063f970"]
    FUN_0063f970_caller --> FUN_004adfd0
    FUN_0060a110_caller["FUN_0060a110"]
    FUN_0060a110_caller --> FUN_004adfd0
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_004adfd0
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_004adfd0
    FUN_004b6ee0_caller["FUN_004b6ee0"]
    FUN_004b6ee0_caller --> FUN_004adfd0
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004adfd0
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_004adfd0
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_004adfd0
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_004adfd0
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004adfd0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_004adfd0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_004adfd0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004adfd0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_0060a110` | `—` | `0x60a110` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_004b6ee0` | `—` | `0x4b6ee0` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_004b29e0` | `—` | `0x4b29e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ae015` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cf86` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba6c1` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a190` | FUN_0060a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb28` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44064c` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b29` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6f24` | FUN_004b6ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d23` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a978` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aae2` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e777` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fbfe` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fdde` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fef9` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64009c` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b54` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e3af` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bb5` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b9cc` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e9d4` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a301` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cac5` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6420c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49258e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2a5d` | FUN_004b29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
