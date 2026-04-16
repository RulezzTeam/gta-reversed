# Function: `FUN_012a4c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4c60` |
| **Signature** | `undefined FUN_012a4c60(void)` |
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
    BB0["Block 0\n0x12a4c60\n0x12a4c7e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4c60 | 0x12a4c7e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4d10, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4c60["FUN_012a4c60"]
    FUN_012a4ab0_caller["FUN_012a4ab0"]
    FUN_012a4ab0_caller --> FUN_012a4c60
    FUN_012a4d40_caller["FUN_012a4d40"]
    FUN_012a4d40_caller --> FUN_012a4c60
    FUN_012a5010_caller["FUN_012a5010"]
    FUN_012a5010_caller --> FUN_012a4c60
    FUN_012a5350_caller["FUN_012a5350"]
    FUN_012a5350_caller --> FUN_012a4c60
    FUN_012a4d10_callee["FUN_012a4d10"]
    FUN_012a4c60 -->|"call"| FUN_012a4d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4ab0` | `—` | `0x12a4ab0` |
| `FUN_012a4d40` | `—` | `0x12a4d40` |
| `FUN_012a5010` | `—` | `0x12a5010` |
| `FUN_012a5350` | `—` | `0x12a5350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4d10` | `—` | `0x12a4d10` | `0x12a4c6a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4ae2` | FUN_012a4ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4d8c` | FUN_012a4d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5042` | FUN_012a5010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5359` | FUN_012a5350 | — | UNCONDITIONAL_CALL | Yes | Yes |
