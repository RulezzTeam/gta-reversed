# Function: `FUN_004d6400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6400` |
| **Signature** | `undefined FUN_004d6400(void)` |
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
    BB0["Block 0\n0x4d6400\n0x4d642b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6400 | 0x4d642b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6400["FUN_004d6400"]
    FUN_004cec20_caller["FUN_004cec20"]
    FUN_004cec20_caller --> FUN_004d6400
    FUN_004ced50_caller["FUN_004ced50"]
    FUN_004ced50_caller --> FUN_004d6400
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d6400 -->|"call"| FUN_004cf190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cec20` | `—` | `0x4cec20` |
| `FUN_004ced50` | `—` | `0x4ced50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d6421` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cec8c` | FUN_004cec20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cedcc` | FUN_004ced50 | — | UNCONDITIONAL_CALL | Yes | Yes |
