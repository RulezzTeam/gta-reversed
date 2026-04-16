# Function: `__ld12told`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832ba5` |
| **Signature** | `INTRNCVT_STATUS __ld12told(_LDBL12 * _Ifp, _LDOUBLE * _Ld)` |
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
Library Function - Single Match
 __ld12told

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ifp | _LDBL12 * | stack[4] |
| 1 | _Ld | _LDOUBLE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x832ba5\n0x832bee"]
    BB1["Block 1\n0x832bf0\n0x832bf6"]
    BB2["Block 2\n0x832bfb\n0x832c00"]
    BB3["Block 3\n0x832c02\n0x832c02"]
    BB4["Block 4\n0x832c09\n0x832c20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832ba5 | 0x832bee | 0 | 2 |
| 1 | 0x832bf0 | 0x832bf6 | 1 | 1 |
| 2 | 0x832bfb | 0x832c00 | 2 | 2 |
| 3 | 0x832c02 | 0x832c02 | 1 | 1 |
| 4 | 0x832c09 | 0x832c20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `IStack_8` | local | 4 |
| `_Ifp` | param | 1 |
| `_Ld` | param | 1 |
| `iStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ifp | _LDBL12 * |
| parameter | _Ld | _LDOUBLE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8328f4, 8) |
| global_write | addr: (unique, 0x10000069, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ld12told["__ld12told"]
    FUN_00832c64_caller["FUN_00832c64"]
    FUN_00832c64_caller --> __ld12told
    FUN_00834b1c_caller["FUN_00834b1c"]
    FUN_00834b1c_caller --> __ld12told
    __RoundMan_callee["__RoundMan"]
    __ld12told -->|"call"| __RoundMan_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00832c64` | `—` | `0x832c64` |
| `FUN_00834b1c` | `—` | `0x834b1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__RoundMan` | `—` | `0x8328f4` | `0x832be5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832c93` | FUN_00832c64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834b4e` | FUN_00834b1c | — | UNCONDITIONAL_CALL | Yes | Yes |
