# Function: `FUN_00836e91`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836e91` |
| **Signature** | `undefined FUN_00836e91(void)` |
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
    BB0["Block 0\n0x836e91\n0x836ecd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836e91 | 0x836ecd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x836da3, 8) |
| call_arg | callee: (ram, 0x836ece, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836e91["FUN_00836e91"]
    FUN_005386f0_caller["FUN_005386f0"]
    FUN_005386f0_caller --> FUN_00836e91
    __lock_callee["__lock"]
    FUN_00836e91 -->|"call"| __lock_callee
    FUN_00836da3_callee["FUN_00836da3"]
    FUN_00836e91 -->|"call"| FUN_00836da3_callee
    FUN_00836ece_callee["FUN_00836ece"]
    FUN_00836e91 -->|"call"| FUN_00836ece_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005386f0` | `—` | `0x5386f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x836e9f` | No | No |  |
| `FUN_00836da3` | `—` | `0x836da3` | `0x836eb1` | No | No |  |
| `FUN_00836ece` | `—` | `0x836ece` | `0x836ec0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5386fb` | FUN_005386f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
