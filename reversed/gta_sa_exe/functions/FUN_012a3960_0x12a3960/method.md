# Function: `FUN_012a3960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3960` |
| **Signature** | `undefined FUN_012a3960(void)` |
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
    BB0["Block 0\n0x12a3960\n0x12a3980"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3960 | 0x12a3980 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3840, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3960["FUN_012a3960"]
    FUN_012a3990_caller["FUN_012a3990"]
    FUN_012a3990_caller --> FUN_012a3960
    FUN_012a38f0_caller["FUN_012a38f0"]
    FUN_012a38f0_caller --> FUN_012a3960
    FUN_012a3840_callee["FUN_012a3840"]
    FUN_012a3960 -->|"call"| FUN_012a3840_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3990` | `—` | `0x12a3990` |
| `FUN_012a38f0` | `—` | `0x12a38f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3840` | `—` | `0x12a3840` | `0x12a3975` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a399a` | FUN_012a3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a393f` | FUN_012a38f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
