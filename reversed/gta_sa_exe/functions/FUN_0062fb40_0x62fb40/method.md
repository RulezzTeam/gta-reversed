# Function: `FUN_0062fb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fb40` |
| **Signature** | `undefined FUN_0062fb40(void)` |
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
    BB0["Block 0\n0x62fb40\n0x62fb70"]
    BB1["Block 1\n0x62fb72\n0x62fb79"]
    BB2["Block 2\n0x62fb7e\n0x62fb9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fb40 | 0x62fb70 | 0 | 2 |
| 1 | 0x62fb72 | 0x62fb79 | 1 | 1 |
| 2 | 0x62fb7e | 0x62fb9c | 2 | 0 |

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
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062fb40["FUN_0062fb40"]
    FUN_0062ff10_caller["FUN_0062ff10"]
    FUN_0062ff10_caller --> FUN_0062fb40
    FUN_00637500_caller["FUN_00637500"]
    FUN_00637500_caller --> FUN_0062fb40
    FUN_0062fc70_caller["FUN_0062fc70"]
    FUN_0062fc70_caller --> FUN_0062fb40
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0062fb40 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0062fb40 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062ff10` | `—` | `0x62ff10` |
| `FUN_00637500` | `—` | `0x637500` |
| `FUN_0062fc70` | `—` | `0x62fc70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x62fb79` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x62fb88` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637503` | FUN_00637500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fc76` | FUN_0062fc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ff16` | FUN_0062ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |
