# Function: `FUN_004aa660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa660` |
| **Signature** | `undefined FUN_004aa660(void)` |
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
    BB0["Block 0\n0x4aa660\n0x4aa67f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa660 | 0x4aa67f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa660["FUN_004aa660"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_004aa660
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa660
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa660
    FUN_006d4ad0_caller["FUN_006d4ad0"]
    FUN_006d4ad0_caller --> FUN_004aa660
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa660
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004aa660 -->|"call"| FUN_007f18a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4aa679` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a7af` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b09e5` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca0c7` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca150` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca1e0` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca270` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b92c` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b960` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4ba8` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4c70` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
