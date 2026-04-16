# Function: `FUN_0059c600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c600` |
| **Signature** | `undefined FUN_0059c600(void)` |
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
    BB0["Block 0\n0x59c600\n0x59c62b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c600 | 0x59c62b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c600["FUN_0059c600"]
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059c600
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059c600
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059c600
    None_callee[""]
    FUN_0059c600 -->|"call"| None_callee
    None_callee[""]
    FUN_0059c600 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59c610` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59c626` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd9ba` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e5d` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c97cd` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c997c` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a83` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c0c` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c7b` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
