# Function: `FUN_004af0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af0a0` |
| **Signature** | `undefined FUN_004af0a0(void)` |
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
    BB0["Block 0\n0x4af0a0\n0x4af0d3"]
    BB1["Block 1\n0x4af0d5\n0x4af0d6"]
    BB2["Block 2\n0x4af0db\n0x4af0f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af0a0 | 0x4af0d3 | 0 | 2 |
| 1 | 0x4af0d5 | 0x4af0d6 | 1 | 1 |
| 2 | 0x4af0db | 0x4af0f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af0a0["FUN_004af0a0"]
    FUN_0066afd0_caller["FUN_0066afd0"]
    FUN_0066afd0_caller --> FUN_004af0a0
    FUN_004b6170_caller["FUN_004b6170"]
    FUN_004b6170_caller --> FUN_004af0a0
    Unwind_008450b0_caller["Unwind@008450b0"]
    Unwind_008450b0_caller --> FUN_004af0a0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004af0a0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066afd0` | `—` | `0x66afd0` |
| `FUN_004b6170` | `—` | `0x4b6170` |
| `Unwind@008450b0` | `—` | `0x8450b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4af0d6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8450b3` | Unwind@008450b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6174` | FUN_004b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b11e` | FUN_0066afd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
