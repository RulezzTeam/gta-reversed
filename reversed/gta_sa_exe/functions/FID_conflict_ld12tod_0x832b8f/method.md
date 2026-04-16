# Function: `FID_conflict:__ld12tod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832b8f` |
| **Signature** | `INTRNCVT_STATUS FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)` |
| **Return Type** | `typedef INTRNCVT_STATUS enum_3272` |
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
 __ld12tod
 __ld12tof

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ifp | _LDBL12 * | stack[4] |
| 1 | _D | _CRT_DOUBLE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x832b8f\n0x832ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832b8f | 0x832ba4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IVar1` | local | 1 |
| `_D` | param | 1 |
| `_Ifp` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ifp | _LDBL12 * |
| parameter | _D | _CRT_DOUBLE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832a21, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict___ld12tod["FID_conflict:__ld12tod"]
    FUN_00832ca8_caller["FUN_00832ca8"]
    FUN_00832ca8_caller --> FID_conflict___ld12tod
    __ld12cvt_callee["__ld12cvt"]
    FID_conflict___ld12tod -->|"call"| __ld12cvt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00832ca8` | `—` | `0x832ca8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ld12cvt` | `—` | `0x832a21` | `0x832b9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832cd6` | FUN_00832ca8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e39d0` | — | FID_conflict:__ld12tod | — | DATA | Yes | Yes |
