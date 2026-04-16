# Function: `FUN_00705590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705590` |
| **Signature** | `undefined FUN_00705590(void)` |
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
    BB0["Block 0\n0x705590\n0x705615"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705590 | 0x705615 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7f1170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705590["FUN_00705590"]
    FUN_00706520_caller["FUN_00706520"]
    FUN_00706520_caller --> FUN_00705590
    FUN_00706600_caller["FUN_00706600"]
    FUN_00706600_caller --> FUN_00705590
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_00705590 -->|"call"| FUN_007f18a0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00705590 -->|"call"| FUN_007f0910_callee
    FUN_007f1170_callee["FUN_007f1170"]
    FUN_00705590 -->|"call"| FUN_007f1170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706520` | `—` | `0x706520` |
| `FUN_00706600` | `—` | `0x706600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x7055fb` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x705601` | No | No |  |
| `FUN_007f1170` | `—` | `0x7f1170` | `0x705607` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7065e3` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70664c` | FUN_00706600 | — | UNCONDITIONAL_CALL | Yes | Yes |
