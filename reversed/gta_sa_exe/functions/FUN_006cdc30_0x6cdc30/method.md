# Function: `FUN_006cdc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cdc30` |
| **Signature** | `undefined FUN_006cdc30(void)` |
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
    BB0["Block 0\n0x6cdc30\n0x6cdc84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cdc30 | 0x6cdc84 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x6d0b30, 8) |
| call_arg | callee: (ram, 0x6a61e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cdc30["FUN_006cdc30"]
    FUN_006ce440_caller["FUN_006ce440"]
    FUN_006ce440_caller --> FUN_006cdc30
    FUN_006d0b30_callee["FUN_006d0b30"]
    FUN_006cdc30 -->|"call"| FUN_006d0b30_callee
    FUN_006a61e0_callee["FUN_006a61e0"]
    FUN_006cdc30 -->|"call"| FUN_006a61e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ce440` | `—` | `0x6ce440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d0b30` | `—` | `0x6d0b30` | `0x6cdc61` | No | No |  |
| `FUN_006a61e0` | `—` | `0x6a61e0` | `0x6cdc70` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ce443` | FUN_006ce440 | — | UNCONDITIONAL_CALL | Yes | Yes |
