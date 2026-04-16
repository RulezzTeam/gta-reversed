# Function: `FUN_0040ff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ff20` |
| **Signature** | `undefined FUN_0040ff20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x40ff20\n0x40ff98"]
    BB1["Block 1\n0x40ffa2\n0x41003d"]
    BB2["Block 2\n0x40ff9a\n0x40ff9f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ff20 | 0x40ff98 | 0 | 2 |
| 1 | 0x40ffa2 | 0x41003d | 1 | 0 |
| 2 | 0x40ff9a | 0x40ff9f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `pfVar5` | local | 1 |
| `pfVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ce30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040ff20["FUN_0040ff20"]
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> FUN_0040ff20
    FUN_005f5a36_caller["FUN_005f5a36"]
    FUN_005f5a36_caller --> FUN_0040ff20
    FUN_005f1890_caller["FUN_005f1890"]
    FUN_005f1890_caller --> FUN_0040ff20
    FUN_0053ce30_callee["FUN_0053ce30"]
    FUN_0040ff20 -->|"call"| FUN_0053ce30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_005f5a36` | `—` | `0x5f5a36` |
| `FUN_005f1890` | `—` | `0x5f1890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053ce30` | `—` | `0x53ce30` | `0x40ff8e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4460` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5ada` | FUN_005f5a36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1910` | FUN_005f1890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1966` | FUN_005f1890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1a1c` | FUN_005f1890 | — | UNCONDITIONAL_CALL | Yes | Yes |
