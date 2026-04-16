# Function: `FUN_004d5f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5f50` |
| **Signature** | `undefined FUN_004d5f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5f50\n0x4d5f5c"]
    BB1["Block 1\n0x4d5f73\n0x4d5f82"]
    BB2["Block 2\n0x4d5f5e\n0x4d5f72"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5f50 | 0x4d5f5c | 0 | 2 |
| 1 | 0x4d5f73 | 0x4d5f82 | 1 | 0 |
| 2 | 0x4d5f5e | 0x4d5f72 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4cf0e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5f50["FUN_004d5f50"]
    FUN_004d66a0_caller["FUN_004d66a0"]
    FUN_004d66a0_caller --> FUN_004d5f50
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_004d5f50
    operator_new_callee["operator_new"]
    FUN_004d5f50 -->|"call"| operator_new_callee
    FUN_004cf0e0_callee["FUN_004cf0e0"]
    FUN_004d5f50 -->|"call"| FUN_004cf0e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d66a0` | `—` | `0x4d66a0` |
| `FUN_004d6510` | `—` | `0x4d6510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d5f52` | No | No |  |
| `FUN_004cf0e0` | `—` | `0x4cf0e0` | `0x4d5f60` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6522` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d66b0` | FUN_004d66a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
