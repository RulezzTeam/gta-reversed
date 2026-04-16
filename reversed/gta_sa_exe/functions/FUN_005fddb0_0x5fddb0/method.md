# Function: `FUN_005fddb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fddb0` |
| **Signature** | `undefined FUN_005fddb0(void)` |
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
    BB0["Block 0\n0x5fddb0\n0x5fde1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fddb0 | 0x5fde1c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fddb0["FUN_005fddb0"]
    FUN_0068a8e0_caller["FUN_0068a8e0"]
    FUN_0068a8e0_caller --> FUN_005fddb0
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fddb0 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fddb0 -->|"call"| FUN_007eb7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fdde0` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fddfd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a92a` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
