# Function: `FUN_0066c3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c3e0` |
| **Signature** | `undefined FUN_0066c3e0(void)` |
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
    BB0["Block 0\n0x66c3e0\n0x66c3fd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c3e0 | 0x66c3fd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a6c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4016a2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066c3e0["FUN_0066c3e0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0066c3e0
    FUN_0066d300_caller["FUN_0066d300"]
    FUN_0066d300_caller --> FUN_0066c3e0
    FUN_0061a6c0_callee["FUN_0061a6c0"]
    FUN_0066c3e0 -->|"call"| FUN_0061a6c0_callee
    FUN_004016a2_callee["FUN_004016a2"]
    FUN_0066c3e0 -->|"call"| FUN_004016a2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0066d300` | `—` | `0x66d300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a6c0` | `—` | `0x61a6c0` | `0x66c3e7` | No | No |  |
| `FUN_004016a2` | `—` | `0x4016a2` | `0x66c3fd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66d3a5` | FUN_0066d300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cba2` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670580` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
