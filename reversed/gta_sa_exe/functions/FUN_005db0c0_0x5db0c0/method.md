# Function: `FUN_005db0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db0c0` |
| **Signature** | `undefined FUN_005db0c0(void)` |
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
    BB0["Block 0\n0x5db0c0\n0x5db0c6"]
    BB1["Block 1\n0x5db125\n0x5db126"]
    BB2["Block 2\n0x5db0c9\n0x5db0c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db0c0 | 0x5db0c6 | 0 | 2 |
| 1 | 0x5db125 | 0x5db126 | 1 | 0 |
| 2 | 0x5db0c9 | 0x5db0c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409bf4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005db0c0["FUN_005db0c0"]
    FUN_005db170_caller["FUN_005db170"]
    FUN_005db170_caller --> FUN_005db0c0
    FUN_005db250_caller["FUN_005db250"]
    FUN_005db250_caller --> FUN_005db0c0
    FUN_005db1d0_caller["FUN_005db1d0"]
    FUN_005db1d0_caller --> FUN_005db0c0
    FUN_00409bf4_callee["FUN_00409bf4"]
    FUN_005db0c0 -->|"call"| FUN_00409bf4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005db170` | `—` | `0x5db170` |
| `FUN_005db250` | `—` | `0x5db250` |
| `FUN_005db1d0` | `—` | `0x5db1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409bf4` | `—` | `0x409bf4` | `0x5db0c9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db182` | FUN_005db170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db1e5` | FUN_005db1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db200` | FUN_005db1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db240` | FUN_005db1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db255` | FUN_005db250 | — | UNCONDITIONAL_CALL | Yes | Yes |
