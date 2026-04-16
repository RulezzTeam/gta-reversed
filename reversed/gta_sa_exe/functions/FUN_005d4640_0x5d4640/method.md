# Function: `FUN_005d4640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4640` |
| **Signature** | `undefined FUN_005d4640(void)` |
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
    BB0["Block 0\n0x5d4640\n0x5d46de"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4640 | 0x5d46de | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d44b0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4640["FUN_005d4640"]
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005d4640 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4640 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d4640 -->|"call"| FUN_005d1300_callee
    FUN_005d44b0_callee["FUN_005d44b0"]
    FUN_005d4640 -->|"call"| FUN_005d44b0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_005d4640 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x5d4671` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4688` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d4697` | No | No |  |
| `FUN_005d44b0` | `—` | `0x5d44b0` | `0x5d46a4` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x5d46c2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c10c` | — | — | DATA | No | Yes |
| `0x86c184` | — | — | DATA | No | Yes |
| `0x86c264` | — | — | DATA | No | Yes |
| `0x86c3bc` | — | — | DATA | No | Yes |
| `0x5d46f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
