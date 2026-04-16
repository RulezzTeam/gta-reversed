# Function: `FUN_0065eeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65eeb0` |
| **Signature** | `undefined FUN_0065eeb0(void)` |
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
    BB0["Block 0\n0x65eeb0\n0x65eed6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65eeb0 | 0x65eed6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6679c0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065eeb0["FUN_0065eeb0"]
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_0065eeb0
    FUN_0065f590_caller["FUN_0065f590"]
    FUN_0065f590_caller --> FUN_0065eeb0
    FUN_00669690_caller["FUN_00669690"]
    FUN_00669690_caller --> FUN_0065eeb0
    FUN_006679c0_callee["FUN_006679c0"]
    FUN_0065eeb0 -->|"call"| FUN_006679c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00669090` | `—` | `0x669090` |
| `FUN_0065f590` | `—` | `0x65f590` |
| `FUN_00669690` | `—` | `0x669690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006679c0` | `—` | `0x6679c0` | `0x65eec1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f628` | FUN_0065f590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66923e` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6698c4` | FUN_00669690 | — | UNCONDITIONAL_CALL | Yes | Yes |
