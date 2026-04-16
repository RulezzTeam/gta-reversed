# Function: `FUN_004d5a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5a20` |
| **Signature** | `undefined FUN_004d5a20(void)` |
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
    BB0["Block 0\n0x4d5a20\n0x4d5a77"]
    BB1["Block 1\n0x4d5a9a\n0x4d5aaf"]
    BB2["Block 2\n0x4d5a79\n0x4d5a99"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5a20 | 0x4d5a77 | 0 | 2 |
| 1 | 0x4d5a9a | 0x4d5aaf | 1 | 0 |
| 2 | 0x4d5a79 | 0x4d5a99 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5322a0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5a20["FUN_004d5a20"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_004d5a20
    operator_new_callee["operator_new"]
    FUN_004d5a20 -->|"call"| operator_new_callee
    FUN_005322a0_callee["FUN_005322a0"]
    FUN_004d5a20 -->|"call"| FUN_005322a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d5a65` | No | No |  |
| `FUN_005322a0` | `—` | `0x5322a0` | `0x4d5a80` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf969` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
