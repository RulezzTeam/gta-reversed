# Function: `FUN_012a73a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a73a0` |
| **Signature** | `undefined FUN_012a73a0(void)` |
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
    BB0["Block 0\n0x12a73a0\n0x12a73ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a73a0 | 0x12a73ed | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7720, 8) |
| call_arg | callee: (ram, 0x12a7490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a73a0["FUN_012a73a0"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a73a0
    FUN_012a7720_callee["FUN_012a7720"]
    FUN_012a73a0 -->|"call"| FUN_012a7720_callee
    FUN_012a7490_callee["FUN_012a7490"]
    FUN_012a73a0 -->|"call"| FUN_012a7490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7720` | `—` | `0x12a7720` | `0x12a73bf` | No | No |  |
| `FUN_012a7490` | `—` | `0x12a7490` | `0x12a73d1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a724f` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7257` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
