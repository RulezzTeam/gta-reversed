# Function: `FUN_0050c100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c100` |
| **Signature** | `undefined FUN_0050c100(void)` |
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
    BB0["Block 0\n0x50c100\n0x50c12e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c100 | 0x50c12e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x71d710, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c100["FUN_0050c100"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_0050c100
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0050c100
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_0050c100 -->|"call"| FUN_0059bd10_callee
    FUN_0071d710_callee["FUN_0071d710"]
    FUN_0050c100 -->|"call"| FUN_0071d710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x50c119` | No | No |  |
| `FUN_0071d710` | `—` | `0x71d710` | `0x50c125` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd21` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd6a9` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
