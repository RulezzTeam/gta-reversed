# Function: `FUN_0059b9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b9f0` |
| **Signature** | `undefined FUN_0059b9f0(void)` |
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
    BB0["Block 0\n0x59b9f0\n0x59bac3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b9f0 | 0x59bac3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59b6a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b9f0["FUN_0059b9f0"]
    FUN_005d2220_caller["FUN_005d2220"]
    FUN_005d2220_caller --> FUN_0059b9f0
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0059b9f0
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_0059b9f0
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0059b9f0 -->|"call"| FUN_0059c730_callee
    FUN_0059b6a0_callee["FUN_0059b6a0"]
    FUN_0059b9f0 -->|"call"| FUN_0059b6a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d2220` | `—` | `0x5d2220` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_0045ca76` | `—` | `0x45ca76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x59ba81` | No | No |  |
| `FUN_0059b6a0` | `—` | `0x59b6a0` | `0x59bab9` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d222c` | FUN_005d2220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45caf2` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5ad` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f6f0` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f82e` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f961` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fa94` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fbdb` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bad8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
