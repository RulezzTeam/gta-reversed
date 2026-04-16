# Function: `FUN_00460d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460d80` |
| **Signature** | `undefined FUN_00460d80(void)` |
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
    BB0["Block 0\n0x460d80\n0x460db0"]
    BB1["Block 1\n0x460db2\n0x460db6"]
    BB2["Block 2\n0x460db8\n0x460dd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460d80 | 0x460db0 | 0 | 2 |
| 1 | 0x460db2 | 0x460db6 | 1 | 1 |
| 2 | 0x460db8 | 0x460dd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669d20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00460d80["FUN_00460d80"]
    FUN_00460d60_caller["FUN_00460d60"]
    FUN_00460d60_caller --> FUN_00460d80
    FUN_004994e0_caller["FUN_004994e0"]
    FUN_004994e0_caller --> FUN_00460d80
    None_callee[""]
    FUN_00460d80 --->|"indirect"| None_callee
    thunk_FUN_0040387c_callee["thunk_FUN_0040387c"]
    FUN_00460d80 -->|"call"| thunk_FUN_0040387c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460d60` | `—` | `0x460d60` |
| `FUN_004994e0` | `—` | `0x4994e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x460db6` | Yes | No |  |
| `thunk_FUN_0040387c` | `—` | `0x669d20` | `0x460dc2` | No | Yes | FUN_0040387c |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460d63` | FUN_00460d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4994e6` | FUN_004994e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
