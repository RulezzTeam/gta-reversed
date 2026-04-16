# Function: `FUN_006535d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6535d0` |
| **Signature** | `undefined FUN_006535d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6535d0\n0x653603"]
    BB1["Block 1\n0x653605\n0x653606"]
    BB2["Block 2\n0x65360b\n0x653610"]
    BB3["Block 3\n0x653612\n0x653619"]
    BB4["Block 4\n0x65361e\n0x65363c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6535d0 | 0x653603 | 0 | 2 |
| 1 | 0x653605 | 0x653606 | 1 | 1 |
| 2 | 0x65360b | 0x653610 | 2 | 2 |
| 3 | 0x653612 | 0x653619 | 1 | 1 |
| 4 | 0x65361e | 0x65363c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006535d0["FUN_006535d0"]
    FUN_00655f00_caller["FUN_00655f00"]
    FUN_00655f00_caller --> FUN_006535d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006535d0 -->|"call"| FUN_00571a00_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006535d0 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_006535d0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655f00` | `—` | `0x655f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x653606` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x653619` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x653628` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655f03` | FUN_00655f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
