# Function: `FUN_012a73f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a73f0` |
| **Signature** | `undefined FUN_012a73f0(void)` |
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
    BB0["Block 0\n0x12a73f0\n0x12a743a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a73f0 | 0x12a743a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a74b0, 8) |
| call_arg | callee: (ram, 0x12a7750, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a73f0["FUN_012a73f0"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a73f0
    FUN_012a74b0_callee["FUN_012a74b0"]
    FUN_012a73f0 -->|"call"| FUN_012a74b0_callee
    FUN_012a7750_callee["FUN_012a7750"]
    FUN_012a73f0 -->|"call"| FUN_012a7750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a74b0` | `—` | `0x12a74b0` | `0x12a7419` | No | No |  |
| `FUN_012a7750` | `—` | `0x12a7750` | `0x12a7428` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7283` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a728e` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a72ed` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a72f8` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7340` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a734b` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7383` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a738e` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
