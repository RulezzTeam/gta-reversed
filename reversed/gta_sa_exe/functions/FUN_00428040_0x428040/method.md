# Function: `FUN_00428040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x428040` |
| **Signature** | `undefined FUN_00428040(void)` |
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
    BB0["Block 0\n0x428040\n0x42804b"]
    BB1["Block 1\n0x42804d\n0x428052"]
    BB2["Block 2\n0x42804b\n0x42804b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x428040 | 0x42804b | 0 | 2 |
| 1 | 0x42804d | 0x428052 | 1 | 0 |
| 2 | 0x42804b | 0x42804b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x428053, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00428040["FUN_00428040"]
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_00428040
    FUN_00428053_callee["FUN_00428053"]
    FUN_00428040 -->|"call"| FUN_00428053_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00435830` | `—` | `0x435830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00428053` | `—` | `0x428053` | `0x42804b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x435e05` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
