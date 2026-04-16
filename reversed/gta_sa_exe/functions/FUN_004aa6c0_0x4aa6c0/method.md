# Function: `FUN_004aa6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa6c0` |
| **Signature** | `undefined FUN_004aa6c0(void)` |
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
    BB0["Block 0\n0x4aa6c0\n0x4aa6de"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa6c0 | 0x4aa6de | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa6c0["FUN_004aa6c0"]
    FUN_006a3bd0_caller["FUN_006a3bd0"]
    FUN_006a3bd0_caller --> FUN_004aa6c0
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_004aa6c0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa6c0
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_004aa6c0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_004aa6c0
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_004aa6c0
    FUN_0067b7f0_caller["FUN_0067b7f0"]
    FUN_0067b7f0_caller --> FUN_004aa6c0
    FUN_006d2a80_caller["FUN_006d2a80"]
    FUN_006d2a80_caller --> FUN_004aa6c0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004aa6c0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3bd0` | `—` | `0x6a3bd0` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0067b7f0` | `—` | `0x67b7f0` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4aa6d4` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e796` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3d3d` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3dfa` | FUN_006a3bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53add5` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2b85` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b09aa` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca0d6` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca162` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca1f2` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca282` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f16f1` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b9f2` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ba04` | FUN_0067b7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
