# Function: `FUN_01460cec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460cec` |
| **Signature** | `undefined FUN_01460cec(void)` |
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
    BB0["Block 0\n0x1460cec\n0x1460dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460cec | 0x1460dac | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 6 |
| `pvStack_10` | local | 6 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145ea2c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x146088c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14623ec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146263c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146980c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01460cec["FUN_01460cec"]
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> FUN_01460cec
    FUN_0145ea2c_callee["FUN_0145ea2c"]
    FUN_01460cec -->|"call"| FUN_0145ea2c_callee
    _vector_constructor_iterator__callee["`vector_constructor_iterator'"]
    FUN_01460cec -->|"call"| _vector_constructor_iterator__callee
    FUN_014623ec_callee["FUN_014623ec"]
    FUN_01460cec -->|"call"| FUN_014623ec_callee
    FUN_0146263c_callee["FUN_0146263c"]
    FUN_01460cec -->|"call"| FUN_0146263c_callee
    _strncpy_callee["_strncpy"]
    FUN_01460cec -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014608bc` | `—` | `0x14608bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145ea2c` | `—` | `0x145ea2c` | `0x1460d0b` | No | No |  |
| ``vector_constructor_iterator'` | `—` | `0x146088c` | `0x1460d30` | No | No |  |
| `FUN_014623ec` | `—` | `0x14623ec` | `0x1460d62` | No | No |  |
| `FUN_0146263c` | `—` | `0x146263c` | `0x1460d74` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x1460d8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146090f` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
