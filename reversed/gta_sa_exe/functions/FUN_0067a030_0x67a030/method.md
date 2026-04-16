# Function: `FUN_0067a030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a030` |
| **Signature** | `undefined FUN_0067a030(void)` |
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
    BB0["Block 0\n0x67a030\n0x67a04c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a030 | 0x67a04c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a030["FUN_0067a030"]
    FUN_00655390_caller["FUN_00655390"]
    FUN_00655390_caller --> FUN_0067a030
    FUN_0156b420_caller["FUN_0156b420"]
    FUN_0156b420_caller --> FUN_0067a030
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_0067a030
    FUN_0046a650_caller["FUN_0046a650"]
    FUN_0046a650_caller --> FUN_0067a030
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_0067a030
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_0067a030
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0067a030 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655390` | `—` | `0x655390` |
| `FUN_0156b420` | `—` | `0x156b420` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_0046a650` | `—` | `0x46a650` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67a033` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd925` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf5a1` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a685` | FUN_0046a650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655448` | FUN_00655390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b425` | FUN_0156b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6887ba` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
