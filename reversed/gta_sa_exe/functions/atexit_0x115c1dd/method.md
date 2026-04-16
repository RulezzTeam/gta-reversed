# Function: `_atexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c1dd` |
| **Signature** | `int _atexit(_func_4879 * param_1)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x115c1dd\n0x115c1ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c1dd | 0x115c1ee | 0 | 0 |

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
| call_arg | callee: (ram, 0x115c15b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atexit["_atexit"]
    FUN_012fa600_caller["FUN_012fa600"]
    FUN_012fa600_caller --> _atexit
    _dynamic_initializer_for__STATIC_CREATOR___caller["`dynamic_initializer_for_'STATIC_CREATOR''"]
    _dynamic_initializer_for__STATIC_CREATOR___caller --> _atexit
    FUN_012fa620_caller["FUN_012fa620"]
    FUN_012fa620_caller --> _atexit
    FUN_012f9c40_caller["FUN_012f9c40"]
    FUN_012f9c40_caller --> _atexit
    __onexit_callee["__onexit"]
    _atexit -->|"call"| __onexit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012fa600` | `—` | `0x12fa600` |
| ``dynamic_initializer_for_'STATIC_CREATOR''` | `—` | `0x12f9c60` |
| `FUN_012fa620` | `—` | `0x12fa620` |
| `FUN_012f9c40` | `—` | `0x12f9c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__onexit` | `—` | `0x115c15b` | `0x115c1e1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12f9c52` | FUN_012f9c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12f9c72` | `dynamic_initializer_for_'STATIC_CREATOR'' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12fa612` | FUN_012fa600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12fa632` | FUN_012fa620 | — | UNCONDITIONAL_CALL | Yes | Yes |
