# Function: `FUN_005bf6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf6b0` |
| **Signature** | `undefined FUN_005bf6b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf6b0\n0x5bf706"]
    BB1["Block 1\n0x5bf710\n0x5bf736"]
    BB2["Block 2\n0x5bf738\n0x5bf748"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf6b0 | 0x5bf706 | 0 | 1 |
| 1 | 0x5bf710 | 0x5bf736 | 2 | 2 |
| 2 | 0x5bf738 | 0x5bf748 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| call_arg | callee: (ram, 0x5bc910, 8) |
| call_arg | callee: (ram, 0x4d3e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bf6b0["FUN_005bf6b0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_005bf6b0
    operator_new_callee["operator_new"]
    FUN_005bf6b0 -->|"call"| operator_new_callee
    FUN_005bc910_callee["FUN_005bc910"]
    FUN_005bf6b0 -->|"call"| FUN_005bc910_callee
    FUN_004d3e50_callee["FUN_004d3e50"]
    FUN_005bf6b0 -->|"call"| FUN_004d3e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x5bf6cb` | No | Yes | operator_new |
| `FUN_005bc910` | `—` | `0x5bc910` | `0x5bf738` | No | No |  |
| `FUN_004d3e50` | `—` | `0x4d3e50` | `0x5bf742` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf964` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
