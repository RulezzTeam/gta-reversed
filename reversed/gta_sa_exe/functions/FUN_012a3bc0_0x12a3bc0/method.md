# Function: `FUN_012a3bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3bc0` |
| **Signature** | `undefined FUN_012a3bc0(void)` |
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
    BB0["Block 0\n0x12a3bc0\n0x12a3bf6"]
    BB1["Block 1\n0x12a3c05\n0x12a3c05"]
    BB2["Block 2\n0x12a3bf8\n0x12a3c03"]
    BB3["Block 3\n0x12a3c0c\n0x12a3c3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3bc0 | 0x12a3bf6 | 0 | 2 |
| 1 | 0x12a3c05 | 0x12a3c05 | 1 | 1 |
| 2 | 0x12a3bf8 | 0x12a3c03 | 1 | 1 |
| 3 | 0x12a3c0c | 0x12a3c3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 5 |
| `pvVar1` | local | 1 |
| `uStack_14` | local | 2 |
| `uStack_24` | local | 3 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x12a3c40, 8) |
| call_arg | callee: (ram, 0x12a3ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3bc0["FUN_012a3bc0"]
    FUN_012a3ad0_caller["FUN_012a3ad0"]
    FUN_012a3ad0_caller --> FUN_012a3bc0
    operator_new_callee["operator_new"]
    FUN_012a3bc0 -->|"call"| operator_new_callee
    FUN_012a3c40_callee["FUN_012a3c40"]
    FUN_012a3bc0 -->|"call"| FUN_012a3c40_callee
    FUN_012a3ff0_callee["FUN_012a3ff0"]
    FUN_012a3bc0 -->|"call"| FUN_012a3ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x12a3be0` | No | No |  |
| `FUN_012a3c40` | `—` | `0x12a3c40` | `0x12a3bfb` | No | No |  |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` | `0x12a3c29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3b38` | FUN_012a3ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
