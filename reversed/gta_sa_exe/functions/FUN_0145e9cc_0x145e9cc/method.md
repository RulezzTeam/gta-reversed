# Function: `FUN_0145e9cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e9cc` |
| **Signature** | `undefined FUN_0145e9cc(void)` |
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
    BB0["Block 0\n0x145e9cc\n0x145ea27"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e9cc | 0x145ea27 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ea2c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14608bc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e9cc["FUN_0145e9cc"]
    FUN_0145e8ec_caller["FUN_0145e8ec"]
    FUN_0145e8ec_caller --> FUN_0145e9cc
    FUN_0145ea2c_callee["FUN_0145ea2c"]
    FUN_0145e9cc -->|"call"| FUN_0145ea2c_callee
    FUN_014608bc_callee["FUN_014608bc"]
    FUN_0145e9cc -->|"call"| FUN_014608bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e8ec` | `—` | `0x145e8ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ea2c` | `—` | `0x145ea2c` | `0x145e9eb` | No | No |  |
| `FUN_014608bc` | `—` | `0x14608bc` | `0x145ea05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e91e` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
