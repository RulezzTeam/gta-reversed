# Function: `FUN_010947a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10947a0` |
| **Signature** | `undefined FUN_010947a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x10947a0\n0x10947d5"]
    BB1["Block 1\n0x10947d7\n0x10947ea"]
    BB2["Block 2\n0x10947ec\n0x10947fc"]
    BB3["Block 3\n0x1094805\n0x1094821"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10947a0 | 0x10947d5 | 0 | 2 |
| 1 | 0x10947d7 | 0x10947ea | 1 | 2 |
| 2 | 0x10947ec | 0x10947fc | 1 | 1 |
| 3 | 0x1094805 | 0x1094821 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1094130, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010947a0["FUN_010947a0"]
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> FUN_010947a0
    None_callee[""]
    FUN_010947a0 --->|"indirect"| None_callee
    FUN_01094130_callee["FUN_01094130"]
    FUN_010947a0 -->|"call"| FUN_01094130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1094830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10947f6` | Yes | No |  |
| `FUN_01094130` | `—` | `0x1094130` | `0x109480f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094878` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109483f` | FID_conflict:`vector_deleting_destructor' | — | DATA | No | Yes |
