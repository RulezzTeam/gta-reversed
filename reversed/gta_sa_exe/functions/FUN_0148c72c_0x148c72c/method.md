# Function: `FUN_0148c72c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c72c` |
| **Signature** | `undefined FUN_0148c72c(void)` |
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
    BB0["Block 0\n0x148c72c\n0x148c7e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c72c | 0x148c7e5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 5 |
| `uStack_10` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148c97c, 8) |
| call_arg | callee: (ram, 0x148c9bc, 8) |
| call_arg | callee: (ram, 0x148c9bc, 8) |
| call_arg | callee: (ram, 0x148caec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c72c["FUN_0148c72c"]
    FUN_0148c5fc_caller["FUN_0148c5fc"]
    FUN_0148c5fc_caller --> FUN_0148c72c
    FUN_0148c97c_callee["FUN_0148c97c"]
    FUN_0148c72c -->|"call"| FUN_0148c97c_callee
    FUN_0148c9bc_callee["FUN_0148c9bc"]
    FUN_0148c72c -->|"call"| FUN_0148c9bc_callee
    FUN_0148c9bc_callee["FUN_0148c9bc"]
    FUN_0148c72c -->|"call"| FUN_0148c9bc_callee
    FUN_0148caec_callee["FUN_0148caec"]
    FUN_0148c72c -->|"call"| FUN_0148caec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c5fc` | `—` | `0x148c5fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148c97c` | `—` | `0x148c97c` | `0x148c741` | No | No |  |
| `FUN_0148c9bc` | `—` | `0x148c9bc` | `0x148c755` | No | No |  |
| `FUN_0148c9bc` | `—` | `0x148c9bc` | `0x148c77d` | No | No |  |
| `FUN_0148caec` | `—` | `0x148caec` | `0x148c78d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c666` | FUN_0148c5fc | — | UNCONDITIONAL_CALL | Yes | Yes |
