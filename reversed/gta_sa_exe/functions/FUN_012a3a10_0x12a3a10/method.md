# Function: `FUN_012a3a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3a10` |
| **Signature** | `undefined FUN_012a3a10(void)` |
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
    BB0["Block 0\n0x12a3a10\n0x12a3a46"]
    BB1["Block 1\n0x12a3a55\n0x12a3a55"]
    BB2["Block 2\n0x12a3a48\n0x12a3a53"]
    BB3["Block 3\n0x12a3a5c\n0x12a3a8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3a10 | 0x12a3a46 | 0 | 2 |
| 1 | 0x12a3a55 | 0x12a3a55 | 1 | 1 |
| 2 | 0x12a3a48 | 0x12a3a53 | 1 | 1 |
| 3 | 0x12a3a5c | 0x12a3a8e | 2 | 0 |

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
| call_arg | callee: (ram, 0x12a3890, 8) |
| call_arg | callee: (ram, 0x12a3ff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3a10["FUN_012a3a10"]
    FUN_012a39c0_caller["FUN_012a39c0"]
    FUN_012a39c0_caller --> FUN_012a3a10
    operator_new_callee["operator_new"]
    FUN_012a3a10 -->|"call"| operator_new_callee
    FUN_012a3890_callee["FUN_012a3890"]
    FUN_012a3a10 -->|"call"| FUN_012a3890_callee
    FUN_012a3ff0_callee["FUN_012a3ff0"]
    FUN_012a3a10 -->|"call"| FUN_012a3ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a39c0` | `—` | `0x12a39c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x12a3a30` | No | No |  |
| `FUN_012a3890` | `—` | `0x12a3890` | `0x12a3a4b` | No | No |  |
| `FUN_012a3ff0` | `—` | `0x12a3ff0` | `0x12a3a79` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a39dd` | FUN_012a39c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
