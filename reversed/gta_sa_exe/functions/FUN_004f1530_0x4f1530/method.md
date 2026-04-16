# Function: `FUN_004f1530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1530` |
| **Signature** | `undefined FUN_004f1530(void)` |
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
    BB0["Block 0\n0x4f1530\n0x4f1535"]
    BB1["Block 1\n0x4f153f\n0x4f1544"]
    BB2["Block 2\n0x4f1537\n0x4f153c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1530 | 0x4f1535 | 0 | 2 |
| 1 | 0x4f153f | 0x4f1544 | 1 | 0 |
| 2 | 0x4f1537 | 0x4f153c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1530["FUN_004f1530"]
    FUN_004d8fa0_caller["FUN_004d8fa0"]
    FUN_004d8fa0_caller --> FUN_004f1530
    FUN_004d8f60_caller["FUN_004d8f60"]
    FUN_004d8f60_caller --> FUN_004f1530
    None_callee[""]
    FUN_004f1530 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8fa0` | `—` | `0x4d8fa0` |
| `FUN_004d8f60` | `—` | `0x4d8f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f153c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8f66` | FUN_004d8f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8fef` | FUN_004d8fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
