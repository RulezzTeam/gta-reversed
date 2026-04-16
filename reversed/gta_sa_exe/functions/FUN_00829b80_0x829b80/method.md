# Function: `FUN_00829b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x829b80` |
| **Signature** | `undefined FUN_00829b80(void)` |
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
    BB0["Block 0\n0x829b80\n0x829b98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x829b80 | 0x829b98 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |
| `in_ST1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x829b99, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00829b80["FUN_00829b80"]
    FUN_00822130_caller["FUN_00822130"]
    FUN_00822130_caller --> FUN_00829b80
    FUN_00829b99_callee["FUN_00829b99"]
    FUN_00829b80 -->|"call"| FUN_00829b99_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00829b99` | `—` | `0x829b99` | `0x829b92` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x822166` | FUN_00822130 | — | UNCONDITIONAL_CALL | Yes | Yes |
