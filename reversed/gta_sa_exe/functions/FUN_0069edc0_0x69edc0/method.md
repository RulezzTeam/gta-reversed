# Function: `FUN_0069edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69edc0` |
| **Signature** | `undefined FUN_0069edc0(void)` |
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
    BB0["Block 0\n0x69edc0\n0x69edce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69edc0 | 0x69edce | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69dcd0, 8) |
| call_arg | callee: (ram, 0x401a8f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069edc0["FUN_0069edc0"]
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_0069edc0
    FUN_0069f9a0_caller["FUN_0069f9a0"]
    FUN_0069f9a0_caller --> FUN_0069edc0
    FUN_0069ff20_caller["FUN_0069ff20"]
    FUN_0069ff20_caller --> FUN_0069edc0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_0069edc0
    FUN_0069dcd0_callee["FUN_0069dcd0"]
    FUN_0069edc0 -->|"call"| FUN_0069dcd0_callee
    FUN_00401a8f_callee["FUN_00401a8f"]
    FUN_0069edc0 -->|"call"| FUN_00401a8f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_0069ff20` | `—` | `0x69ff20` |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x69edc6` | No | No |  |
| `FUN_00401a8f` | `—` | `0x401a8f` | `0x69edce` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69f9b5` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ff27` | FUN_0069ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fc0c` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf94d` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
