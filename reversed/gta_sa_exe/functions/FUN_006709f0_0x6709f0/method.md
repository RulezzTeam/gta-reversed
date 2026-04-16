# Function: `FUN_006709f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6709f0` |
| **Signature** | `undefined FUN_006709f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6709f0\n0x670a21"]
    BB1["Block 1\n0x670a23\n0x670a3b"]
    BB2["Block 2\n0x670a3e\n0x670a5d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6709f0 | 0x670a21 | 0 | 2 |
| 1 | 0x670a23 | 0x670a3b | 1 | 1 |
| 2 | 0x670a3e | 0x670a5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x41b820, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006709f0["FUN_006709f0"]
    FUN_00672bb0_caller["FUN_00672bb0"]
    FUN_00672bb0_caller --> FUN_006709f0
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_006709f0 -->|"call"| _eh_vector_destructor_iterator__callee
    thunk_FUN_0156a220_callee["thunk_FUN_0156a220"]
    FUN_006709f0 -->|"call"| thunk_FUN_0156a220_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006709f0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672bb0` | `—` | `0x672bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x670a30` | No | No |  |
| `thunk_FUN_0156a220` | `—` | `0x41b820` | `0x670a36` | No | Yes | FUN_0156a220 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x670a48` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x672bb3` | FUN_00672bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
