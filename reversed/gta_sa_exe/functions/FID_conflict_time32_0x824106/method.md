# Function: `FID_conflict:__time32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824106` |
| **Signature** | `__time32_t FID_conflict:__time32(__time32_t * _Time)` |
| **Return Type** | `typedef __time32_t long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 __time32
 _time

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | __time32_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x824106\n0x824139"]
    BB1["Block 1\n0x82413b\n0x82413b"]
    BB2["Block 2\n0x82413d\n0x82413e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824106 | 0x824139 | 0 | 2 |
| 1 | 0x82413b | 0x82413b | 1 | 1 |
| 2 | 0x82413d | 0x82413e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Stack_c` | local | 1 |
| `_Time` | param | 1 |
| `_Var1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | __time32_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858200, 8) |
| call_arg | callee: (ram, 0x823050, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict___time32["FID_conflict:__time32"]
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FID_conflict___time32
    None_callee[""]
    FID_conflict___time32 -->|"call"| None_callee
    __aulldiv_callee["__aulldiv"]
    FID_conflict___time32 -->|"call"| __aulldiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007037c0` | `—` | `0x7037c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858200` | `—` | `0x858200` | `0x82410f` | No | No |  |
| `__aulldiv` | `—` | `0x823050` | `0x82412f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7037ed` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70383c` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
