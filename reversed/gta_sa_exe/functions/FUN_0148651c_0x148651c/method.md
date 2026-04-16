# Function: `FUN_0148651c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148651c` |
| **Signature** | `undefined FUN_0148651c(void)` |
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
    BB0["Block 0\n0x148651c\n0x1486553"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148651c | 0x1486553 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x14895ec, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148651c["FUN_0148651c"]
    FUN_0148603c_caller["FUN_0148603c"]
    FUN_0148603c_caller --> FUN_0148651c
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148651c -->|"call"| FUN_0148541c_callee
    FUN_014895ec_callee["FUN_014895ec"]
    FUN_0148651c -->|"call"| FUN_014895ec_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148651c -->|"call"| FUN_0148541c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148652b` | No | No |  |
| `FUN_014895ec` | `—` | `0x14895ec` | `0x148653a` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x1486548` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14861a3` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
