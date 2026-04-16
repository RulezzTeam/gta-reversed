# Function: `FUN_01487a4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487a4c` |
| **Signature** | `undefined FUN_01487a4c(void)` |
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
    BB0["Block 0\n0x1487a4c\n0x1487a75"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487a4c | 0x1487a75 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487a7c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1487a9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487a4c["FUN_01487a4c"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> FUN_01487a4c
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> FUN_01487a4c
    FUN_01487a7c_callee["FUN_01487a7c"]
    FUN_01487a4c -->|"call"| FUN_01487a7c_callee
    FUN_01487a9c_callee["FUN_01487a9c"]
    FUN_01487a4c -->|"call"| FUN_01487a9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487a7c` | `—` | `0x1487a7c` | `0x1487a56` | No | No |  |
| `FUN_01487a9c` | `—` | `0x1487a9c` | `0x1487a6a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484adb` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b12b` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
