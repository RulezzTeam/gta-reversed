# Function: `FUN_004d7a77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7a77` |
| **Signature** | `undefined FUN_004d7a77(void)` |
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
    BB0["Block 0\n0x4d7a77\n0x4d7a7c"]
    BB1["Block 1\n0x4d7a7e\n0x4d7a86"]
    BB2["Block 2\n0x4d7a88\n0x4d7a8c"]
    BB3["Block 3\n0x4d7a8f\n0x4d7a94"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7a77 | 0x4d7a7c | 0 | 2 |
| 1 | 0x4d7a7e | 0x4d7a86 | 1 | 2 |
| 2 | 0x4d7a88 | 0x4d7a8c | 1 | 1 |
| 3 | 0x4d7a8f | 0x4d7a94 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7a77["FUN_004d7a77"]
    FUN_00406487_caller["FUN_00406487"]
    FUN_00406487_caller --> FUN_004d7a77
    None_callee[""]
    FUN_004d7a77 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406487` | `—` | `0x406487` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7a8c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40648c` | FUN_00406487 | — | UNCONDITIONAL_CALL | Yes | Yes |
