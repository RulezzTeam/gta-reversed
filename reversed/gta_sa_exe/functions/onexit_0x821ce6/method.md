# Function: `__onexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821ce6` |
| **Signature** | `_onexit_t __onexit(_onexit_t _Func)` |
| **Return Type** | `typedef _onexit_t _onexit_t *` |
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
 __onexit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Func | typedef _onexit_t _onexit_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x821ce6\n0x821d17"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821ce6 | 0x821d17 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Func` | param | 1 |
| `p_Var1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Func | typedef _onexit_t _onexit_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823b2e, 8) |
| call_arg | callee: (ram, 0x821c3e, 8) |
| call_arg | callee: (ram, 0x821d18, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __onexit["__onexit"]
    _atexit_caller["_atexit"]
    _atexit_caller --> __onexit
    FUN_00823b2e_callee["FUN_00823b2e"]
    __onexit -->|"call"| FUN_00823b2e_callee
    __onexit_lk_callee["__onexit_lk"]
    __onexit -->|"call"| __onexit_lk_callee
    FUN_00821d18_callee["FUN_00821d18"]
    __onexit -->|"call"| FUN_00821d18_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_atexit` | `—` | `0x821d1e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823b2e` | `—` | `0x823b2e` | `0x821cf2` | No | No |  |
| `__onexit_lk` | `—` | `0x821c3e` | `0x821cfe` | No | No |  |
| `FUN_00821d18` | `—` | `0x821d18` | `0x821d0a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821d22` | _atexit | — | UNCONDITIONAL_CALL | Yes | Yes |
