# Function: `FUN_0059b0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b0a0` |
| **Signature** | `undefined FUN_0059b0a0(void)` |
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
    BB0["Block 0\n0x59b0a0\n0x59b0db"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b0a0 | 0x59b0db | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b0a0["FUN_0059b0a0"]
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059b0a0
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0059b0a0
    FUN_006cead0_caller["FUN_006cead0"]
    FUN_006cead0_caller --> FUN_0059b0a0
    None_callee[""]
    FUN_0059b0a0 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b0a0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_006cead0` | `—` | `0x6cead0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b0a6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b0c8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dbac5` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cebbe` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cec3d` | FUN_006cead0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e78a` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
