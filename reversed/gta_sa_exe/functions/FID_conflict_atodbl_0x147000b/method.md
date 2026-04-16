# Function: `FID_conflict:__atodbl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147000b` |
| **Signature** | `int FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)` |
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
Library Function - Multiple Matches With Different Base Names
 __atodbl
 __atoflt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Result | _CRT_FLOAT * | stack[4] |
| 1 | _Str | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x147000b\n0x1470047"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147000b | 0x1470047 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IVar1` | local | 1 |
| `_Result` | param | 1 |
| `_Str` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Result | _CRT_FLOAT * |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1470892, 8) |
| call_arg | callee: (ram, 0x146ffdf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict___atodbl["FID_conflict:__atodbl"]
    __fassign_caller["__fassign"]
    __fassign_caller --> FID_conflict___atodbl
    FUN_01470892_callee["FUN_01470892"]
    FID_conflict___atodbl -->|"call"| FUN_01470892_callee
    FID_conflict___ld12tod_callee["FID_conflict:__ld12tod"]
    FID_conflict___atodbl -->|"call"| FID_conflict___ld12tod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fassign` | `—` | `0x146db31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01470892` | `—` | `0x1470892` | `0x147002a` | No | No |  |
| `FID_conflict:__ld12tod` | `—` | `0x146ffdf` | `0x1470036` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146db43` | __fassign | — | UNCONDITIONAL_CALL | Yes | Yes |
