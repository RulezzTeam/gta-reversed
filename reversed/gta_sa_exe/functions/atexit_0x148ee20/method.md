# Function: `_atexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ee20` |
| **Signature** | `int _atexit(_func_4879 * param_1)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _atexit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _func_4879 * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148ee20\n0x148ee31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ee20 | 0x148ee31 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _func_4879 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ed9e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atexit["_atexit"]
    FUN_0148de2d_caller["FUN_0148de2d"]
    FUN_0148de2d_caller --> _atexit
    __cinit_caller["__cinit"]
    __cinit_caller --> _atexit
    FUN_0149452c_caller["FUN_0149452c"]
    FUN_0149452c_caller --> _atexit
    __onexit_callee["__onexit"]
    _atexit -->|"call"| __onexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148de2d` | `—` | `0x148de2d` |
| `__cinit` | `—` | `0x148fa3c` |
| `FUN_0149452c` | `—` | `0x149452c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__onexit` | `—` | `0x148ed9e` | `0x148ee24` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148de69` | FUN_0148de2d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fa7c` | __cinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149453e` | FUN_0149452c | — | UNCONDITIONAL_CALL | Yes | Yes |
