# Function: `FUN_00834b1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834b1c` |
| **Signature** | `undefined FUN_00834b1c(void)` |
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
    BB0["Block 0\n0x834b1c\n0x834b59"]
    BB1["Block 1\n0x834b5b\n0x834b5b"]
    BB2["Block 2\n0x834b5e\n0x834b6d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834b1c | 0x834b59 | 0 | 2 |
| 1 | 0x834b5b | 0x834b5b | 1 | 1 |
| 2 | 0x834b5e | 0x834b6d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | _LDOUBLE * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8346e2, 8) |
| call_arg | callee: (ram, 0x832ba5, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00834b1c["FUN_00834b1c"]
    FUN_008346e2_callee["FUN_008346e2"]
    FUN_00834b1c -->|"call"| FUN_008346e2_callee
    __ld12told_callee["__ld12told"]
    FUN_00834b1c -->|"call"| __ld12told_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` | `0x834b40` | No | No |  |
| `__ld12told` | `—` | `0x832ba5` | `0x834b4e` | No | No |  |
