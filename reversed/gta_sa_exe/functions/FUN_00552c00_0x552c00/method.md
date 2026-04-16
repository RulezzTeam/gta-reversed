# Function: `FUN_00552c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552c00` |
| **Signature** | `undefined FUN_00552c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x552c00\n0x552c1d"]
    BB1["Block 1\n0x552c1f\n0x552c37"]
    BB2["Block 2\n0x552c5e\n0x552c60"]
    BB3["Block 3\n0x552c65\n0x552c73"]
    BB4["Block 4\n0x552c39\n0x552c5d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552c00 | 0x552c1d | 0 | 2 |
| 1 | 0x552c1f | 0x552c37 | 1 | 2 |
| 2 | 0x552c5e | 0x552c60 | 1 | 1 |
| 3 | 0x552c65 | 0x552c73 | 2 | 0 |
| 4 | 0x552c39 | 0x552c5d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x552af0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552c00["FUN_00552c00"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00552c00
    operator_new_callee["operator_new"]
    FUN_00552c00 -->|"call"| operator_new_callee
    FUN_00552af0_callee["FUN_00552af0"]
    FUN_00552c00 -->|"call"| FUN_00552af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x552c21` | No | No |  |
| `FUN_00552af0` | `—` | `0x552af0` | `0x552c45` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf8e5` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
