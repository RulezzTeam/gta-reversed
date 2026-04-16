# Function: `FUN_006182b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6182b0` |
| **Signature** | `undefined FUN_006182b0(void)` |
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
    BB0["Block 0\n0x6182b0\n0x6182c6"]
    BB1["Block 1\n0x6182cd\n0x6182df"]
    BB2["Block 2\n0x6182c8\n0x6182ca"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6182b0 | 0x6182c6 | 0 | 2 |
| 1 | 0x6182cd | 0x6182df | 1 | 0 |
| 2 | 0x6182c8 | 0x6182ca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6339b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006182b0["FUN_006182b0"]
    FUN_00664a50_caller["FUN_00664a50"]
    FUN_00664a50_caller --> FUN_006182b0
    FUN_006837f0_caller["FUN_006837f0"]
    FUN_006837f0_caller --> FUN_006182b0
    FUN_0061f36e_caller["FUN_0061f36e"]
    FUN_0061f36e_caller --> FUN_006182b0
    FUN_0061dfa0_caller["FUN_0061dfa0"]
    FUN_0061dfa0_caller --> FUN_006182b0
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_006182b0
    FUN_00661290_caller["FUN_00661290"]
    FUN_00661290_caller --> FUN_006182b0
    FUN_00681810_callee["FUN_00681810"]
    FUN_006182b0 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_006182b0 -->|"call"| FUN_006339b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00664a50` | `—` | `0x664a50` |
| `FUN_006837f0` | `—` | `0x6837f0` |
| `FUN_0061f36e` | `—` | `0x61f36e` |
| `FUN_0061dfa0` | `—` | `0x61dfa0` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_00661290` | `—` | `0x661290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x6182bf` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x6182d5` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61dfb7` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dfda` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61afbf` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b500` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bdb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a3ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f378` | FUN_0061f36e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661368` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661536` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6616b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66129d` | FUN_00661290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664a5d` | FUN_00664a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6837fd` | FUN_006837f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683820` | FUN_006837f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
