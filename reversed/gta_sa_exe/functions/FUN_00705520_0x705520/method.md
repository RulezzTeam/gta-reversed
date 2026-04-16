# Function: `FUN_00705520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705520` |
| **Signature** | `undefined FUN_00705520(void)` |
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
    BB0["Block 0\n0x705520\n0x70558d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705520 | 0x70558d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705520["FUN_00705520"]
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00705520
    FUN_00705900_caller["FUN_00705900"]
    FUN_00705900_caller --> FUN_00705520
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_00705520 -->|"call"| FUN_007f18a0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00705520 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_00705900` | `—` | `0x705900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x705579` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x70557f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70650c` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705981` | FUN_00705900 | — | UNCONDITIONAL_CALL | Yes | Yes |
