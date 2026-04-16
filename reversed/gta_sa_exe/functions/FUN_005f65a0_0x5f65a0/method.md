# Function: `FUN_005f65a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f65a0` |
| **Signature** | `undefined FUN_005f65a0(void)` |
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
    BB0["Block 0\n0x5f65a0\n0x5f65d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f65a0 | 0x5f65d0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f65a0["FUN_005f65a0"]
    FUN_00684380_caller["FUN_00684380"]
    FUN_00684380_caller --> FUN_005f65a0
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_005f65a0
    FUN_0061abe0_callee["FUN_0061abe0"]
    FUN_005f65a0 -->|"call"| FUN_0061abe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00684380` | `—` | `0x684380` |
| `FUN_00682630` | `—` | `0x682630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x5f65c2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x682aa7` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682c2a` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6845fa` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68469a` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682ebd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682fe2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
