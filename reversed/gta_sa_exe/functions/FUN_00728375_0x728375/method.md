# Function: `FUN_00728375`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728375` |
| **Signature** | `undefined FUN_00728375(void)` |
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
    BB0["Block 0\n0x728375\n0x7283ab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728375 | 0x7283ab | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00728375["FUN_00728375"]
    FUN_00409b78_caller["FUN_00409b78"]
    FUN_00409b78_caller --> FUN_00728375
    None_callee[""]
    FUN_00728375 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00728375 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00728375 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b78` | `—` | `0x409b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728378` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x728396` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7283a5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b88` | FUN_00409b78 | — | UNCONDITIONAL_CALL | Yes | Yes |
