# Function: `FUN_005d5730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5730` |
| **Signature** | `undefined FUN_005d5730(void)` |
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
    BB0["Block 0\n0x5d5730\n0x5d57d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5730 | 0x5d57d6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_19c` | local | 6 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x5d43d0, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5730["FUN_005d5730"]
    FUN_005d57e0_caller["FUN_005d57e0"]
    FUN_005d57e0_caller --> FUN_005d5730
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005d5730 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_005d43d0_callee["FUN_005d43d0"]
    FUN_005d5730 -->|"call"| FUN_005d43d0_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5730 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5730 -->|"call"| FUN_005d1270_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_005d5730 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d57e0` | `—` | `0x5d57e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5d5769` | No | No |  |
| `FUN_005d43d0` | `—` | `0x5d43d0` | `0x5d577e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d578a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5799` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5d57ba` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5833` | FUN_005d57e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86c108` | — | — | DATA | No | Yes |
| `0x86c180` | — | — | DATA | No | Yes |
| `0x86c260` | — | — | DATA | No | Yes |
| `0x86c3b8` | — | — | DATA | No | Yes |
