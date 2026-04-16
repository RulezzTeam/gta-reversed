# Function: `FUN_012a3cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3cf0` |
| **Signature** | `undefined FUN_012a3cf0(void)` |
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
    BB0["Block 0\n0x12a3cf0\n0x12a3d11"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3cf0 | 0x12a3d11 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4060, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3cf0["FUN_012a3cf0"]
    FUN_012a3cd0_caller["FUN_012a3cd0"]
    FUN_012a3cd0_caller --> FUN_012a3cf0
    FUN_012a3d20_caller["FUN_012a3d20"]
    FUN_012a3d20_caller --> FUN_012a3cf0
    FUN_012a4060_callee["FUN_012a4060"]
    FUN_012a3cf0 -->|"call"| FUN_012a4060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3cd0` | `—` | `0x12a3cd0` |
| `FUN_012a3d20` | `—` | `0x12a3d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4060` | `—` | `0x12a4060` | `0x12a3cfd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3cda` | FUN_012a3cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3d3f` | FUN_012a3d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
