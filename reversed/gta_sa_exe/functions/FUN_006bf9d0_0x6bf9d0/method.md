# Function: `FUN_006bf9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf9d0` |
| **Signature** | `undefined FUN_006bf9d0(void)` |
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
    BB0["Block 0\n0x6bf9d0\n0x6bfa24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf9d0 | 0x6bfa24 | 0 | 0 |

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
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6b57a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bf9d0["FUN_006bf9d0"]
    FUN_006c0570_caller["FUN_006c0570"]
    FUN_006c0570_caller --> FUN_006bf9d0
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006bf9d0 -->|"call"| FUN_004fb8c0_callee
    FUN_006b57a0_callee["FUN_006b57a0"]
    FUN_006bf9d0 -->|"call"| FUN_006b57a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c0570` | `—` | `0x6c0570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6bfa01` | No | No |  |
| `FUN_006b57a0` | `—` | `0x6b57a0` | `0x6bfa10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0573` | FUN_006c0570 | — | UNCONDITIONAL_CALL | Yes | Yes |
