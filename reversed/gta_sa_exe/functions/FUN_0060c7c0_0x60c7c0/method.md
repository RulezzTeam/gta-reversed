# Function: `FUN_0060c7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60c7c0` |
| **Signature** | `undefined FUN_0060c7c0(void)` |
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
    BB0["Block 0\n0x60c7c0\n0x60c7c6"]
    BB1["Block 1\n0x60c7e8\n0x60c7f5"]
    BB2["Block 2\n0x60c7c8\n0x60c7e5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60c7c0 | 0x60c7c6 | 0 | 2 |
| 1 | 0x60c7e8 | 0x60c7f5 | 1 | 0 |
| 2 | 0x60c7c8 | 0x60c7e5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a1d0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060c7c0["FUN_0060c7c0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0060c7c0
    FUN_0060a1d0_callee["FUN_0060a1d0"]
    FUN_0060c7c0 -->|"call"| FUN_0060a1d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060a1d0` | `—` | `0x60a1d0` | `0x60c7e0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46884f` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bcdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
