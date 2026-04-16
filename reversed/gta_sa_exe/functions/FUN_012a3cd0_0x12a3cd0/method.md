# Function: `FUN_012a3cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3cd0` |
| **Signature** | `undefined FUN_012a3cd0(void)` |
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
    BB0["Block 0\n0x12a3cd0\n0x12a3ce5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3cd0 | 0x12a3ce5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3cf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3cd0["FUN_012a3cd0"]
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> FUN_012a3cd0
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_012a3cd0
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_012a3cd0
    FUN_012a3cf0_callee["FUN_012a3cf0"]
    FUN_012a3cd0 -->|"call"| FUN_012a3cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3cf0` | `—` | `0x12a3cf0` | `0x12a3cda` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168799` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168d77` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168fdb` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
