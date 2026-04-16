# Function: `FUN_004c7410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7410` |
| **Signature** | `undefined FUN_004c7410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7410\n0x4c741e"]
    BB1["Block 1\n0x4c7420\n0x4c7422"]
    BB2["Block 2\n0x4c7428\n0x4c7449"]
    BB3["Block 3\n0x4c744d\n0x4c7464"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7410 | 0x4c741e | 0 | 2 |
| 1 | 0x4c7420 | 0x4c7422 | 1 | 1 |
| 2 | 0x4c7428 | 0x4c7449 | 2 | 2 |
| 3 | 0x4c744d | 0x4c7464 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7410["FUN_004c7410"]
    FUN_004c9840_caller["FUN_004c9840"]
    FUN_004c9840_caller --> FUN_004c7410
    FUN_004c9890_caller["FUN_004c9890"]
    FUN_004c9890_caller --> FUN_004c7410
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_004c7410 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c7410 -->|"call"| FUN_007f05a0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_004c7410 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9840` | `—` | `0x4c9840` |
| `FUN_004c9890` | `—` | `0x4c9890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x4c742e` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c7434` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x4c745d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9844` | FUN_004c9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c989e` | FUN_004c9890 | — | UNCONDITIONAL_CALL | Yes | Yes |
