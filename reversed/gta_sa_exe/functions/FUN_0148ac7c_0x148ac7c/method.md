# Function: `FUN_0148ac7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ac7c` |
| **Signature** | `undefined FUN_0148ac7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148ac7c\n0x148acea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ac7c | 0x148acea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148ad0c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148acec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ac7c["FUN_0148ac7c"]
    FUN_0148ac4c_caller["FUN_0148ac4c"]
    FUN_0148ac4c_caller --> FUN_0148ac7c
    FUN_0148ad0c_callee["FUN_0148ad0c"]
    FUN_0148ac7c -->|"call"| FUN_0148ad0c_callee
    None_callee[""]
    FUN_0148ac7c --->|"indirect"| None_callee
    FUN_0148acec_callee["FUN_0148acec"]
    FUN_0148ac7c -->|"call"| FUN_0148acec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ac4c` | `—` | `0x148ac4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148ad0c` | `—` | `0x148ad0c` | `0x148acb5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148acc8` | Yes | No |  |
| `FUN_0148acec` | `—` | `0x148acec` | `0x148acd8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ac56` | FUN_0148ac4c | — | UNCONDITIONAL_CALL | Yes | Yes |
