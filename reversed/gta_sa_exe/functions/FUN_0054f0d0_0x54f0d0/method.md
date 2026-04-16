# Function: `FUN_0054f0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f0d0` |
| **Signature** | `undefined FUN_0054f0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x54f0d0\n0x54f10c"]
    BB1["Block 1\n0x54f10e\n0x54f121"]
    BB2["Block 2\n0x54f126\n0x54f16a"]
    BB3["Block 3\n0x54f16a\n0x54f16a"]
    BB4["Block 4\n0x54f170\n0x54f18e"]
    BB5["Block 5\n0x54f190\n0x54f1a2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f0d0 | 0x54f10c | 0 | 2 |
| 1 | 0x54f10e | 0x54f121 | 1 | 1 |
| 2 | 0x54f126 | 0x54f16a | 2 | 1 |
| 3 | 0x54f16a | 0x54f16a | 2 | 2 |
| 4 | 0x54f170 | 0x54f18e | 1 | 1 |
| 5 | 0x54f190 | 0x54f1a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar1` | local | 1 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f0d0["FUN_0054f0d0"]
    FUN_0054f3a0_caller["FUN_0054f3a0"]
    FUN_0054f3a0_caller --> FUN_0054f0d0
    operator_new_callee["operator_new"]
    FUN_0054f0d0 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_0054f0d0 -->|"call"| _eh_vector_constructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054f3a0` | `—` | `0x54f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x54f0f8` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x54f121` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54f3aa` | FUN_0054f3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0054f0d0 | — | READ | Yes | Yes |
