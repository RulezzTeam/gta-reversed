# Function: `FUN_007ab769`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ab769` |
| **Signature** | `undefined FUN_007ab769(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ab769\n0x7ab776"]
    BB1["Block 1\n0x7ab778\n0x7ab782"]
    BB2["Block 2\n0x7ab784\n0x7ab786"]
    BB3["Block 3\n0x7ab782\n0x7ab782"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ab769 | 0x7ab776 | 0 | 2 |
| 1 | 0x7ab778 | 0x7ab782 | 1 | 2 |
| 2 | 0x7ab784 | 0x7ab786 | 2 | 0 |
| 3 | 0x7ab782 | 0x7ab782 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ab787, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ab769["FUN_007ab769"]
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007ab769
    FUN_007ab787_callee["FUN_007ab787"]
    FUN_007ab769 -->|"call"| FUN_007ab787_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ab787` | `—` | `0x7ab787` | `0x7ab782` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab821` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
